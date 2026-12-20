/*
  TRASHBOT V3 - independent servo speed control
  Arduino Uno + L293D Motor Shield V1
  Compatible with the existing TrashBot and BULBOT Android controllers.
  Bluetooth control: C,left,right,servo1,servo2\n
  Speed config: S,ser1_interval_ms,ser2_interval_ms\n

  M1 = left motor, M2 = right motor
  SER1 = D10, SER2 = D9
  Bluetooth TXD -> D0 (RX), VCC -> 5V, GND -> GND
  Disconnect Bluetooth TXD before uploading and reconnect after upload.
  RXD of Bluetooth is left disconnected. Use a common ground.
  Optional: set USE_HARDWARE_SERIAL to 0 for original TXD -> D2 wiring.
  Hardware serial is recommended to avoid SoftwareSerial-induced servo jitter.
*/

#include <AFMotor.h>
#include <Servo.h>
#include <stdlib.h>
#include <string.h>

#define USE_HARDWARE_SERIAL 1
#if USE_HARDWARE_SERIAL
  #define BT Serial
#else
  #include <SoftwareSerial.h>
  SoftwareSerial BT(2, 13);
#endif

AF_DCMotor leftMotor(1, MOTOR12_1KHZ);
AF_DCMotor rightMotor(2, MOTOR12_1KHZ);
Servo servo1, servo2;

const int LEFT_MAX = 255;
const int RIGHT_MAX = 225;

const int S1_MIN = 10, S1_MAX = 145;
const int S2_MIN = 50, S2_MAX = 170;
const int S1_DEFAULT = 130, S2_DEFAULT = 90;

const unsigned long TIMEOUT_MS = 650;
const unsigned long DEFAULT_STEP_MS = 20;
const int STEP_MS_MIN = 10, STEP_MS_MAX = 100;
unsigned long servoStep1 = DEFAULT_STEP_MS, servoStep2 = DEFAULT_STEP_MS;

int currentL = 0, currentR = 0;
int angle1 = S1_DEFAULT, angle2 = S2_DEFAULT;
int target1 = S1_DEFAULT, target2 = S2_DEFAULT;
unsigned long lastControl = 0, lastServo1 = 0, lastServo2 = 0;
bool haveControl = false;

char rx[48];
uint8_t rxLen = 0;
bool overflow = false;

void driveOne(AF_DCMotor &motor, int command, int maxSpeed) {
  if (command == 0) {
    motor.setSpeed(0);
    motor.run(RELEASE);
    return;
  }
  motor.setSpeed(abs(command) * (long)maxSpeed / 255);
  motor.run(command > 0 ? FORWARD : BACKWARD);
}

void drive(int l, int r) {
  if (l != currentL) {
    driveOne(leftMotor, l, LEFT_MAX);
    currentL = l;
  }
  if (r != currentR) {
    driveOne(rightMotor, r, RIGHT_MAX);
    currentR = r;
  }
}

bool readInt(const char *s, int &out) {
  if (!s || !*s) return false;
  char *end;
  long v = strtol(s, &end, 10);
  if (*end || v < -255 || v > 255) return false;
  out = (int)v;
  return true;
}

void parseFrame(char *s) {
  if (strncmp(s, "S,", 2) == 0) {
    char *p = s + 2;
    char *comma = strchr(p, ',');
    if (!comma) return;
    *comma = '\0';
    int v1, v2;
    if (!readInt(p, v1) || !readInt(comma + 1, v2)) return;
    if (v1 < STEP_MS_MIN || v1 > STEP_MS_MAX ||
        v2 < STEP_MS_MIN || v2 > STEP_MS_MAX) return;
    servoStep1 = (unsigned long)v1;
    servoStep2 = (unsigned long)v2;
    // A setting packet is not a control heartbeat. Never restart the watchdog.
    return;
  }
  if (strncmp(s, "C,", 2) != 0) return;
  char *p = s + 2;
  int v[4];
  for (uint8_t i = 0; i < 4; i++) {
    char *comma = strchr(p, ',');
    if (i < 3) {
      if (!comma) return;
      *comma = '\0';
    } else if (comma) return;
    if (!readInt(p, v[i])) return;
    if (i < 3) p = comma + 1;
  }
  if (v[2] < 0 || v[2] > 180 ||
      v[3] < 0 || v[3] > 180) return;

  target1 = constrain(v[2], S1_MIN, S1_MAX);
  target2 = constrain(v[3], S2_MIN, S2_MAX);

  drive(v[0], v[1]);
  lastControl = millis();
  haveControl = true;
}

void receiveCommands() {
  while (BT.available()) {
    char c = BT.read();
    if (c == '\n') {
      if (!overflow && rxLen) {
        rx[rxLen] = '\0';
        parseFrame(rx);
      }
      rxLen = 0;
      overflow = false;
    } else if (c != '\r' && !overflow) {
      if (rxLen < sizeof(rx) - 1) rx[rxLen++] = c;
      else overflow = true;
    }
  }
}

void updateServos(unsigned long now) {
  if (angle1 != target1 && now - lastServo1 >= servoStep1) {
    lastServo1 = now;
    angle1 += (target1 > angle1 ? 1 : -1);
    servo1.write(angle1);
  }

  if (angle2 != target2 && now - lastServo2 >= servoStep2) {
    lastServo2 = now;
    angle2 += (target2 > angle2 ? 1 : -1);
    servo2.write(angle2);
  }
}

void setup() {
  BT.begin(9600);

  leftMotor.setSpeed(0);
  rightMotor.setSpeed(0);
  leftMotor.run(RELEASE);
  rightMotor.run(RELEASE);

  servo1.write(S1_DEFAULT);
  servo2.write(S2_DEFAULT);
  servo1.attach(10);
  servo2.attach(9);

}

void loop() {
  receiveCommands();
  unsigned long now = millis();

  if (haveControl && now - lastControl >= TIMEOUT_MS) {
    drive(0, 0);
    target1 = angle1;
    target2 = angle2;
    haveControl = false;
  }

  updateServos(now);
}

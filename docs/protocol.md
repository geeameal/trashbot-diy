# BLE serial command reference

The JDY-16 module uses the FFE0 service and FFE1 characteristic; its UART sends bytes to the Uno at 9600 baud. V3 expects newline-terminated ASCII:

- `C,left,right,servo1,servo2\n` — left and right motor commands from −255 to 255; arm angle 10–145° and bucket angle 50–170°. Angles default to 130 and 90 respectively. Send a valid frame about every 100 ms when controlling the robot.
- `S,ser1_interval_ms,ser2_interval_ms\n` — 10–100 ms per commanded degree (approximately 10–100°/s). This does not reset the drive watchdog.

The V3 firmware releases both motor outputs and stops changing servo targets after a 650 ms control timeout. Servos remain energized; use a physical power switch. Keep wheels lifted, bucket unloaded, and test slowly before driving. See [wiring and calibration](build-guide.md).

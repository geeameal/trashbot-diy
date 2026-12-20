# TrashBot build guide

**Design:** Jay Amiel Ajoc's dual-servo SMARS trash-loader prototype. This guide describes the photographed build and includes recommendations for reliable power and testing. It assumes the motor shield is the L293D V1 style that uses the AFMotor library, not a V2 shield.

<img src="images/prototype.webp" alt="Completed TrashBot" width="400">

## 1. Prepare materials

Use the [bill of materials](bill-of-materials.md) and obtain the [base and original shovel model files](../models/README.md). The exact straight-extension STL is not yet released publicly; making an identical mechanical build requires that part or a compatible independently designed replacement. The actual prototype uses two N20 geared DC motors, one MG90S metal-gear lift servo, one SG90 bucket servo, and a 2S rechargeable battery. The exact N20 voltage/gear ratio, stall current, battery capacity and battery connector were not supplied, so check them before purchase or wiring.

## 2. Print the mechanical parts

Download from the original model pages, and refer to the prototype part list below. The base uses six STL types and the modified attachment uses four. Print two driven wheels, two free wheels, 14 individual track links for each side (28 total), one chassis and the four attachment components. Retain the standard connector as required; print the original 9 V holder only if suitable for your battery. See [printing and file details](../models/README.md) for all names, quantities, dimensions and starting slicer settings.

The pictured prototype uses a straight combined connector and servo-holder extension, not a right-angle part. The exact modified STL is not yet publicly distributed. Do not rescale the entire mechanism to address a servo tolerance issue; test fit first.

## 3. Assemble the tracked chassis

1. With power disconnected, place the two N20 geared motors in the body, with output shafts facing the respective sides. Fit one master/drive wheel onto each matching shaft. Verify that the receiving profile fits without forcing it.
2. Install a slave/free wheel on each remaining axle. Check that the free wheels turn smoothly without rubbing.
3. Form a loop of 14 interlocking mechanical track links for each side. Check every hinge moves freely. Fit the track over the two wheels without excessive tension. If it binds, check dimensions and clean up print artifacts; do not power a jammed drivetrain.
4. Slide the Uno into the original chassis retention grooves. Put the L293D shield onto the Uno's headers, aligned correctly; check for shorts or bent pins. Secure the JDY-16 with an insulated mount, preserving antenna clearance and keeping the underside away from exposed contacts.
5. Secure the battery using a compatible retention method. Keep wiring and the pack away from the wheels and track links.

<img src="images/side-profile.webp" alt="Side profile of assembled wheel, track and arm system" width="400">

## 4. Assemble the loader attachment

The shovel has two independent axes. The MG90S is mounted at the chassis-side joint and raises/lowers the whole extension. The SG90 is at the bucket-side joint and rotates the shovel independently. The added straight extension combines a connector and servo holder to provide the second joint.

| Part | Function |
|---|---|
| `servo_case.stl` | Servo mounting structure of the attachment |
| `servo_connector.stl` | Original joint connector |
| `servo_extension_straight.stl` | Straight extension with added servo case and connector interface |
| `shovel.stl` | Bucket that scoops and dumps |

Dry-fit these four parts in the assembled arrangement shown in the photos. Use the compatible horn and retaining screw on each powered side; ensure the opposite/free support, if engaged by the printed part, rotates freely. Do not lock a passive pivot or use a horn as a structural bearing beyond its capability.

Before fixing either horn, power and command the bare/unloaded servos to their calibration defaults (130° for the MG90S and 90° for the SG90) using V3 firmware. Switch off, install the horns so the arm/bucket match the travel position, and check the fit. Servos and print tolerances vary; adjust orientation or recalibrate limits instead of forcing a servo beyond its mechanical range. Route the servo leads with slack through the entire motion range and secure them away from the tracks.

<img src="images/side-raised.webp" alt="Raised straight extension and bucket hinge" width="400">
<img src="images/front.webp" alt="Front view showing the lift servo below the bucket" width="400">

## 5. Wire the electronics

[Open the full-resolution wiring diagram](wiring.svg).

![Functional wiring diagram for the Uno, L293D, JDY-16, motors, servos and 2S battery](wiring.png)

### Signals and connections

| Device / pin | Connect to |
|---|---|
| Left N20 motor, two leads | Shield M1 |
| Right N20 motor, two leads | Shield M2 |
| MG90S signal | SER1 / Arduino D10 |
| SG90 signal | SER2 / Arduino D9 |
| Servo red positive leads | Regulated 5 V servo supply (shield 5 V port in original-style wiring; separate supply recommended if jitter occurs) |
| Servo brown/black ground leads | Common GND |
| JDY-16 VCC | Uno/shield regulated 5 V; this breakout is marked 3.6–6 V |
| JDY-16 GND | Uno/shield GND |
| JDY-16 TXD | Arduino D0 (RX) for the recommended V3 configuration |
| JDY-16 RXD, PWRC, STAT | Leave disconnected for this receive-only controller |
| 2S battery | Compatible Uno/shield motor input, not the regulated 5 V rail |

The phone sends BLE commands to the JDY-16; the module **transmits** UART bytes to the Uno. Consequently the module's TXD, not RXD, connects to the Uno's receive input. No Uno-to-Bluetooth link is needed for this app. A legacy setup can use D2 only if the V3 configuration is changed to software serial. Do not connect both D0 and D2. Hardware UART is preferred to reduce servo jitter.

<img src="images/electronics.webp" alt="Top photo of the actual V1 shield and JDY-16 module" width="400">

### Power

The builder confirmed a 2S rechargeable battery powering the Uno and shield. The exact battery termination was not specified. The diagram illustrates **one compatible single-supply topology** for a V1 board, rather than claiming to reproduce an inspected battery connection: a correctly rated battery at EXT_PWR, shield PWR jumper fitted to feed the Uno supply, or the alternative single-input Uno DC jack arrangement. Check the exact board revision, polarity, battery chemistry/maximum fully charged voltage and the motor rating. Verify the N20 stall current against the L293D driver rating (up to 600 mA per motor continuous under appropriate conditions; short peak rating is not a continuous limit). Do not apply a raw 2S supply to the regulated 5 V pins. A battery switch, fuse and appropriate battery protection are recommended.

The original-style shield servo ports share the Uno's regulated 5 V supply. A loaded MG90S and SG90 can draw substantial current; the onboard regulator may sag or overheat. **Recommended reliability upgrade:** a dedicated regulated 5 V supply from the battery, sized to the two servos' combined peak current. Disconnect both servo positive leads from the Uno/shield 5 V rail and connect them only to the separate regulator output; join its ground to the Uno/shield ground; keep the signals on D10 and D9. Using a breakout or extension harness avoids cutting PCB traces. Do not parallel the regulator's positive output with the Uno's 5 V rail.

For separate Uno and motor power supplies, remove the shield PWR jumper before applying power. Do not assume a clone's labels or jumper match the V1 circuit; verify with a meter and reference documentation. Disconnect the battery before connecting USB for uploading. Use a charger rated for your specific battery pack, and never operate with a damaged, swollen or shorted pack.

References: [V1 motor power and jumper guide](https://learn.adafruit.com/adafruit-motor-shield/power-requirements), [V1 servo power guide](https://learn.adafruit.com/adafruit-motor-shield/using-rc-servos).

## 6. Flash Arduino firmware

1. Install Arduino IDE and the legacy [Adafruit Motor Shield V1 library](https://github.com/adafruit/Adafruit-Motor-Shield-library) (`AFMotor.h`), plus the Arduino Servo library.
2. Open [TRASHBOT_V3.ino](../firmware/TRASHBOT_V3/TRASHBOT_V3.ino), select Arduino Uno and the correct serial port. Default `USE_HARDWARE_SERIAL = 1` expects D0/RX.
3. Switch battery power off and disconnect JDY-16 TXD from D0 before USB programming. For an initial upload, disconnect the motor/servo power and keep the arm unloaded. Upload the sketch.
4. Disconnect USB, reconnect JDY-16 TXD to D0, then reconnect the robot's verified power arrangement. V3 initializes motor outputs stopped, servo targets at 130°/90°, and receives UART at 9600 baud.
5. Check the motor directions during testing. If a track runs backward for forward command, switch the power off and swap the two leads on that output. V3 uses left PWM maximum 255 and right maximum 225 as the current trim; adjust these values only if necessary after testing your own motors.

## 7. Install and connect the Android controller

1. See [Android controller availability](../android/README.md) for the downloadable APK and installation instructions. Android may ask you to permit installation from the source. An APK signed differently from an existing installation may need the older app uninstalled first.
2. Start TrashBot in landscape. Grant the Nearby Devices/Bluetooth permissions (older Android requires location permission for device discovery, and may require Location enabled for scanning).
3. Tap Connect and select **JDY-16**. The joystick on the left drives M1/M2; two sliders on the right control SER1 and SER2 independently. Set a low motor speed and low servo rate in Settings while calibrating.
4. The app's motor-speed setting limits output. V3 firmware interprets the separate servo-rate commands. Older firmware versions may ignore the rate setting.

The BLE serial service uses FFE0/FFE1 and UART 9600 baud for the tested module configuration. The app sends periodic newline-terminated commands; the V3 watchdog releases both drive motors and freezes target changes after 650 ms without a valid drive/control frame. The servos remain energized to hold position. This is not a substitute for a physical power switch or supervision.

## 8. Calibrate and operate the bucket

These are the builder's calibrated **commanded servo angles**, not mechanical angles measured from horizontal. Confirm the geometry of new prints and horns before using the full range. Keep wheels raised during the first unloaded test, and do not place fingers between moving parts.

| Phase | SER1 — MG90S | SER2 — SG90 | Procedure |
|---|---:|---:|---|
| 1. Travel / default | 130° | 90° | Keep bucket elevated so it does not drag |
| 2. Prepare pickup | 10° | 170° | Move SER2 first, wait, then move SER1 |
| 3. Carry | 145° | 90° | Move SER2 first to retain the object, wait, then lift SER1 |
| 4. Dump | 100° | 50° | Stop driving; position arm, then slowly tilt bucket |
| 5. Return to pickup | 10° | 170° | Move SER2 first, wait, then move SER1 |

The app currently uses manual sliders, not an automatic five-step routine. With the bucket empty, stop immediately if a servo buzzes, stalls, hits the chassis or binds. Use lightweight objects only, gradually verifying the torque and stability; no rated payload has been measured. Never operate on a ledge or near people, pets, fingers or obstacles.

## 9. Troubleshooting and commissioning

- **Servo jerks even when sliders are idle:** use hardware UART D0 rather than timing-sensitive software serial; check servo connector fit, mechanical binding, regulator sag, shared ground and cable routing. Test each unloaded servo separately. A dedicated regulated supply is recommended. Do not detach the lift servo in a loaded position just to eliminate jitter.
- **Connects but robot does not respond:** check TXD→D0, a shared ground, firmware UART setting, BLE service/characteristic and 9600 baud. For legacy wiring use D2 with the matching sketch configuration.
- **Drive motors move in opposite directions:** swap the affected motor's leads with power off.
- **Uno resets or Bluetooth disconnects when servos move:** check battery, current limits, motor stalls, regulated servo supply and wiring. Stop testing if anything overheats.
- **Track jumps, binds or stalls:** check 14-link loop fit, wheel alignment and hinge freedom.
- **Communication loss:** test joystick release and the stop button on a stand, then test disconnecting BLE while driving slowly on the stand. Verify both tracks stop.

Commissioning checklist: battery polarity/rating verified; tracks rotate freely; each servo moves alone without collision; default pose correct; all five phases work unloaded; safe stop and loss-of-link behavior verified; light test object retrieved and dumped successfully. The current photos document the assembled prototype; they do not independently verify the latest V3 firmware or every proposed power upgrade.

## 10. Credits and sharing

[Original SMARS](https://www.thingiverse.com/thing:2662828) by Kevin Thomas; [original shovel module](https://www.thingiverse.com/thing:4238338); TrashBot's two-servo extension, controller integration and prototype by Jay Amiel Ajoc. See [original model links and license caveats](../models/README.md) before redistributing files or producing kits commercially.

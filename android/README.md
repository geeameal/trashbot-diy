# TrashBot DIY Android controller

[Download TrashBot-DIY-v1.0.apk](TrashBot-DIY-v1.0.apk)

Version 1.0 · Android 6.0+ · Bluetooth Low Energy · landscape controller.

Use the joystick to drive both tracks, and the two sliders to lift the arm and tilt the bucket. Settings offers motor-speed limiting, independent commanded servo rates, and Dark / Light / System themes. Use the [Arduino V3 firmware](../firmware/TRASHBOT_V3/TRASHBOT_V3.ino) for adjustable servo rates.

## Install

1. Download the APK above directly from this repository; use the Download raw file button if needed.
2. Open the APK on an Android phone. Android may require permitting installation from the specific download source; follow the device's security prompt only if you trust the file and its origin.
3. Open **TrashBot DIY**, grant Nearby Devices permissions (older Android may ask for Location while scanning), then select JDY-16.
4. For the first test, lift both tracks off the ground, unload the bucket and lower the speed settings. Confirm direction, servo limits, and stop behavior.

This edition is a standalone free-to-download controller with its own application ID, `com.geeameal.trashbot.diy`. The APK is a signed development build, not distributed through Google Play. A future build signed with a different key may require uninstalling this version before installing the update. The compilation, signature, and archive were verified; physical robot regression testing of this exact APK is still required.

## Verify

SHA-256:

```text
34c454666ecd6d23b545b0726bc26148193f12767ec4f5a27d12fa995af562f7  TrashBot-DIY-v1.0.apk
```

See [wiring, calibration and operation](../docs/build-guide.md). The motor watchdog is a software safeguard; use a physical power switch and supervise the robot.

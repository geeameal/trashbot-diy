# TrashBot — Bluetooth-controlled SMARS trash loader

A compact, 3D-printed tracked robot that can drive, scoop up small lightweight objects, lift them and dump them. Built by Jay Amiel Ajoc on the modular SMARS platform, with a modified two-servo straight-arm shovel and a companion Android BLE controller.

<p align="center"><img src="docs/images/prototype.webp" alt="Finished white SMARS TrashBot with raised shovel" width="460"></p>

## Build your own

| Resource | What it contains |
|---|---|
| [Complete build guide](docs/build-guide.md) | Parts list, assembly, wiring, firmware installation, calibration and testing |
| [Bill of materials](docs/bill-of-materials.md) | Electronics, printed parts and supporting hardware |
| [Wiring diagram](docs/wiring.svg) | L293D shield, two N20 motors, MG90S, SG90, JDY-16 and 2S battery |
| [SMARS base STL ZIP](models/SMARS_Base.zip) | Six chassis, wheel, track and connector file types |
| [Dual-servo bulldozer STL ZIP](models/SMARS_Bulldozer.zip) | Four printed attachment parts, including the modified straight extension |
| [Model provenance and printing notes](models/README.md) | Quantities, file names, source credits and usage restrictions |
| [Prototype photo gallery](docs/photos.md) | Five photographs of the completed robot |
| [BLE serial protocol](docs/protocol.md) | Command format for custom controllers |
| [Arduino firmware V3](firmware/TRASHBOT_V3/TRASHBOT_V3.ino) | Recommended hardware UART and adjustable servo rates |
| [TrashBot DIY Android APK](android/TrashBot-DIY-v1.0.apk) | v1.0 download; [installation instructions](android/README.md) |

## What it uses

- Arduino Uno and L293D Motor Shield V1
- Left N20 geared DC motor (M1), right N20 geared DC motor (M2)
- MG90S metal-gear lift servo (SER1 / D10); SG90 bucket-tilt servo (SER2 / D9)
- JDY-16 Bluetooth Low Energy serial breakout
- 2S rechargeable battery, nominal 7.4–7.6 V (battery and motor ratings must be checked)
- SMARS chassis and 28 printed track links (14 per side)
- Android phone: joystick, independent servo sliders, motor speed, servo speed and theme settings

## Getting started

1. Read the [build guide](docs/build-guide.md) and verify your components.
2. Download the two STL ZIPs above and print the parts using the [model list](models/README.md).
3. Assemble and test the electronics with the [wiring diagram](docs/wiring.svg).
4. Upload V3 firmware, install the controller APK and connect to JDY-16.
5. Calibrate the two joints without a payload. Test the pickup and dumping sequence slowly.

This is a manually controlled educational prototype, not an autonomous waste collection machine. The photos show the actual built robot; the battery wiring diagram is a functional reference, not a traced inspection of the exact battery connector. The newer app/firmware combination still needs physical regression testing.

## Credits and usage

SMARS is based on Kevin Thomas's [original modular robot](https://www.thingiverse.com/thing:2662828). The shovel is based on the [SMARS shovel attachment](https://www.thingiverse.com/thing:4238338), modified here to add an independently controlled straight second joint. See [model provenance](models/README.md) before redistributing or selling printed parts. The model archives include attribution and license notices. The base and the upstream forklift-derived adaptation are shared under CC BY-NC-SA 4.0 for non-commercial use; Bluino’s original contributions retain their applicable CC BY 4.0 terms. The Android APK is a separate free-to-download DIY edition. No commercial model-production permission is granted.

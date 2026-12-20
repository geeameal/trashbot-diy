# Bill of materials

Quantities describe the photographed TrashBot prototype unless marked recommended or optional. All ratings must match the specific purchased hardware.

## Electronics

| Qty | Item | Specification / purpose |
|---:|---|---|
| 1 | Arduino Uno | ATmega328P, 5 V logic |
| 1 | L293D motor shield | V1 / AFMotor-compatible shield, as pictured (not the I²C V2 shield) |
| 2 | N20 geared DC motors | One per track. Motor voltage, gearbox ratio and stall current were not specified; verify before purchasing |
| 1 | MG90S micro servo | Metal gear; lift joint, SER1 |
| 1 | SG90 micro servo | Bucket rotation, SER2 |
| 1 | JDY-16 BLE module | UART breakout marked VCC 3.6–6 V |
| 1 | 2S rechargeable battery | Nominal 7.4–7.6 V as confirmed by builder; capacity, chemistry, discharge rating and connector unspecified |
| 1 set | Battery switch, suitable fuse, insulated connector and wiring | Recommended; rated for the actual measured current |
| 1 set | Servo horns and retaining/mounting screws | Supplied with servos, as required by attachment |
| 1 set | Jumper wires / connectors | For BLE power, ground, and TXD |
| 1 | USB cable | To upload the Uno firmware |
| 1 | Android phone | BLE support, Android 6+ |
| 1 | Appropriate battery charger | Match the battery chemistry and cell count; use protection/charging appropriate to the pack |
| 1 | 5 V regulated buck/BEC | Recommended if servos jitter; size for both servos' combined peak demand (a genuine 3 A unit is a starting point, not a measured requirement) |

## Printed pieces

| File | Qty | Purpose |
|---|---:|---|
| `chassis_-SL.stl` | 1 | Main SMARS body |
| `connector_a.stl` | 1 | Standard SMARS modular connector, if required by the base/module fit |
| `master_wheel.stl` | 2 | Driven sprockets |
| `slave_wheel_SL.stl` | 2 | Free-running sprockets |
| `mechanical_track.stl` | 28 | 14 separate links for each side |
| `holding_board__9V.stl` | 1 optional | Original battery retention board; check fit for the actual 2S pack |
| `servo_case.stl` | 1 | Attachment's servo holder |
| `servo_connector.stl` | 1 | Original servo-joint connector |
| `servo_extension_straight.stl` | 1 | Straight combined connector/servo case for the added joint |
| `shovel.stl` | 1 | Collection bucket |

Print at original scale (mm, 100%). Print extra track links if a link breaks during assembly. See [STL downloads, source links and print notes](../models/README.md). Optional hardware quantities depend on tolerance and the servo horns used.

## Tools and consumables

3D printer and filament (PLA/PETG), small screwdriver, flush cutters/deburring tool, multimeter, nonconductive mounting tape/fasteners, cable ties and a soldering iron if your N20 motors need wires attached. Keep wiring clear of the tracks and both servo joints.

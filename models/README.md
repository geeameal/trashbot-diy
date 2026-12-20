# 3D printing files

The following list identifies the STL files and measurements used on the photographed prototype. Obtain original models from the source pages. The exact modified straight extension has not yet been released publicly: the original attachment's redistribution/remix terms are not confirmed. This is a reference for the design, not a complete downloadable print kit.

## Base model — [original SMARS files](https://www.thingiverse.com/thing:2662828)

| STL | Qty | Bounding box (mm; file axes) |
|---|---:|---|
| `chassis_-SL.stl` | 1 | 78 × 70 × 33 |
| `connector_a.stl` | 1 if required | 46.16 × 18 × 10.5 |
| `master_wheel.stl` | 2 | 21.54 × 32.52 × 32.52 |
| `slave_wheel_SL.stl` | 2 | 21.04 × 32.52 × 32.52 |
| `mechanical_track.stl` | 28 | 16 × 17.35 × 6 |
| `holding_board__9V.stl` | 1 optional | 54 × 65.5 × 9.16 |

The assembled prototype uses **14 track links per side** (28 total). The original 9 V holder is optional because the actual robot has a 2S rechargeable pack; do not force an incompatible battery into it.

## Attachment — [original shovel files](https://www.thingiverse.com/thing:4238338)

| STL | Qty | Bounding box (mm; file axes) |
|---|---:|---|
| `servo_case.stl` | 1 | 34 × 38 × 14.3 |
| `servo_connector.stl` | 1 | 46.16 × 30 × 11.8 |
| `servo_extension_straight.stl` | 1 | 46.16 × 66.5 × 14.3 |
| `shovel.stl` | 1 | 68 × 55.5 × 39.91 |

The fourth part is the custom straight connector/servo-case extension (not yet publicly available for download). It provides the second powered joint. It is intended for an SG90-size microservo; microservo clone dimensions and horn geometry vary. Fit-check the actual MG90S and SG90 before assembly; do not assume all clones match perfectly.

## Slicer starting points

- Use the original dimensions: STL units are millimetres; 100% scale.
- For a 0.4 mm nozzle, start at 0.20 mm layers, 3 walls and about 20–30% infill. For the loaded arm and horns' mounting surroundings, use more walls and strengthen/adjust orientation as needed.
- Use slicer preview to orient the parts for good layer adhesion at the pivots and joints. Add support only where needed; keep bearing openings, pivot surfaces, track hinges and servo cavities clean.
- Print one wheel/track-link sample and the servo case first. Check that wheels fit motor shafts, links articulate, servo bodies seat and servo screws align. Adjust slicer tolerance rather than globally rescaling all parts.
- These are suggested settings, not a verified slicer profile. Actual print and fit depend on printer, filament, orientation and component variants.

## Source and license notices

- Base: [SMARS modular robot, Thingiverse 2662828](https://www.thingiverse.com/thing:2662828), Kevin Thomas (tristomietitoredeituit). A [model index](https://centro3d.com/modelo/smars-modular-robot) lists CC BY-NC-SA 4.0; [another index](https://3dgo.app/models/thingiverse/2662828) reports that the original designer offers separate commercial licenses. Confirm the original model's applicable license before sharing or selling.
- Shovel: [SMARS shovel, Thingiverse 4238338](https://www.thingiverse.com/thing:4238338). The original attachment was modified to incorporate the straight extension/second servo case. The original attachment's exact license and redistribution terms have not been confirmed.
- This public guide links to original model pages rather than redistributing unverified third-party STL archives or derivative geometry. The creators retain their respective rights. Verify the specific applicable terms before printing, sharing, remixing, or selling. Do not assume commercial production is permitted.

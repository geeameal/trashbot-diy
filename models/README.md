# 3D printing files

Download the two print archives used on the photographed prototype. Each includes an attribution and license notice. The STL geometry in the builder-supplied packages is unchanged; only the notices were added for public distribution. Both archives passed integrity checks.

## Base — [SMARS_Base.zip](SMARS_Base.zip) · [original model](https://www.thingiverse.com/thing:2662828)

| STL | Qty | Bounding box (mm; file axes) |
|---|---:|---|
| `chassis_-SL.stl` | 1 | 78 × 70 × 33 |
| `connector_a.stl` | 1 if required | 46.16 × 18 × 10.5 |
| `master_wheel.stl` | 2 | 21.54 × 32.52 × 32.52 |
| `slave_wheel_SL.stl` | 2 | 21.04 × 32.52 × 32.52 |
| `mechanical_track.stl` | 28 | 16 × 17.35 × 6 |
| `holding_board__9V.stl` | 1 optional | 54 × 65.5 × 9.16 |

The assembled prototype uses **14 track links per side** (28 total). The original 9 V holder is optional because the actual robot has a 2S rechargeable pack; do not force an incompatible battery into it.

## Attachment — [SMARS_Bulldozer.zip](SMARS_Bulldozer.zip) · [original shovel](https://www.thingiverse.com/thing:4238338)

| STL | Qty | Bounding box (mm; file axes) |
|---|---:|---|
| `servo_case.stl` | 1 | 34 × 38 × 14.3 |
| `servo_connector.stl` | 1 | 46.16 × 30 × 11.8 |
| `servo_extension_straight.stl` | 1 | 46.16 × 66.5 × 14.3 |
| `shovel.stl` | 1 | 68 × 55.5 × 39.91 |

The fourth part is the custom straight connector/servo-case extension. It provides the second powered joint. It is intended for an SG90-size microservo; microservo clone dimensions and horn geometry vary. Fit-check the actual MG90S and SG90 before assembly; do not assume all clones match perfectly.

## Slicer starting points

- Use the original dimensions: STL units are millimetres; 100% scale.
- For a 0.4 mm nozzle, start at 0.20 mm layers, 3 walls and about 20–30% infill. For the loaded arm and horns' mounting surroundings, use more walls and strengthen/adjust orientation as needed.
- Use slicer preview to orient the parts for good layer adhesion at the pivots and joints. Add support only where needed; keep bearing openings, pivot surfaces, track hinges and servo cavities clean.
- Print one wheel/track-link sample and the servo case first. Check that wheels fit motor shafts, links articulate, servo bodies seat and servo screws align. Adjust slicer tolerance rather than globally rescaling all parts.
- These are suggested settings, not a verified slicer profile. Actual print and fit depend on printer, filament, orientation and component variants.

## Source and license notices

The original Thingiverse model license labels and the shovel's remix relationship were checked directly on December 20, 2026.

| Work | Creator | Source | License displayed |
|---|---|---|---|
| SMARS modular robot | Kevin Thomas (tristomietitoredeituit) | [Thingiverse 2662828](https://www.thingiverse.com/thing:2662828) | [CC BY-NC-SA 4.0](https://creativecommons.org/licenses/by-nc-sa/4.0/) |
| Forklift module for SMARS (upstream) | Kevin Thomas (tristomietitoredeituit) | [Thingiverse 3027255](https://www.thingiverse.com/thing:3027255) | [CC BY-NC-SA 4.0](https://creativecommons.org/licenses/by-nc-sa/4.0/) |
| SMARS - Shovel | bluino | [Thingiverse 4238338](https://www.thingiverse.com/thing:4238338) | [CC BY 4.0](https://creativecommons.org/licenses/by/4.0/) |
| Straight two-servo extension | Jay Amiel Ajoc / TrashBot DIY | This repository | [CC BY-NC-SA 4.0](https://creativecommons.org/licenses/by-nc-sa/4.0/) for the upstream-derived adaptation |

Bluino's shovel is marked as a remix of the CC BY-NC-SA forklift module. We preserve the upstream non-commercial and share-alike terms for the adaptation and the modified straight extension, while acknowledging the CC BY 4.0 terms for Bluino's own contributions where applicable. Neither archive implies that any author endorses TrashBot. Use the models for non-commercial purposes in accordance with the applicable licenses; obtain separate permission from the relevant rightsholder(s) before commercial production or selling printed kits. 

Attribution is provided both inside the ZIPs and in these standalone notices:
- [SMARS base attribution](SMARS_Base_ATTRIBUTION.txt)
- [Shovel and straight extension attribution](SMARS_Bulldozer_ATTRIBUTION.txt)

These model licenses apply to the model files, not the Android APK or unrelated project files.

## Archive checksums (SHA-256)

```text
df133447b102fa1f9a2ab74cab51a80ea5cc35fe58a96195ceeb658ac7fb1afe  SMARS_Base.zip
50718c96c65ee2c2e73c0939a0dd782b22a9ec02df826df956e1d706935b3186  SMARS_Bulldozer.zip
```

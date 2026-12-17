# YM2151 Shield

This is a YM2151 Shield hardware project for KiCad 10.

## Opening the Project

Open [`YM2151 Shield.kicad_pro`](./YM2151%20Shield.kicad_pro) in KiCad 10.

## Repository Structure

```text
.
├── YM2151 Shield.kicad_pro        # KiCad project
├── YM2151 Shield.kicad_sch        # Main schematic
├── file5BAEAB22.kicad_sch         # Hierarchical schematic sheet
├── YM2151 Shield.kicad_pcb        # PCB layout
├── fp-lib-table                   # Project footprint library table
├── sym-lib-table                  # Project symbol library table
├── firmware/
│   └── YM2151_Test/                # Arduino test sketch
├── libraries/
│   ├── symbols/                   # Project-specific symbols
│   ├── footprints/                # Project-specific footprints
│   └── 3dmodels/                  # Project-specific 3D models
└── manufacturing/
    └── gerbers/                   # Manufacturing outputs
```

## Firmware

[`firmware/YM2151_Test/`](./firmware/YM2151_Test/) contains a standalone Arduino
test sketch for the YM2151 Shield.

## Design Notes

- Digital ground (`GND`) and analog ground (`GNDA`) are kept separate.
- The two ground domains are connected at a single point through `NT1` (Net-Tie).
- Local library paths are relative to `${KIPRJMOD}`.
- `libraries/footprints/YM2151_Legacy.pretty` contains project-local footprints that preserve the pad geometry migrated from the earlier KiCad project.

## Validation Status

- ERC: 0 errors, 0 warnings
- PCB: 0 shorts, 0 unconnected items, 0 footprint errors
- Library-to-board footprint mismatches: 0
- The remaining DRC warnings relate only to silkscreen geometry.

## Manufacturing Data

The existing Gerber ZIP archive is stored in [`manufacturing/gerbers/`](./manufacturing/gerbers/). KiCad is also configured to use this directory when regenerating manufacturing outputs.

## License

Copyright (c) 2026 nanaka5437

Unless otherwise noted, the original hardware design, local libraries, and manufacturing data in this repository are provided under the [CERN Open Hardware Licence Version 2 - Weakly Reciprocal](./LICENSE) (`CERN-OHL-W-2.0`).

Third-party KiCad library elements and other third-party materials remain subject to their respective original licenses.

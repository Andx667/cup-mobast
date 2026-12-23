# Tools

Python 3.12 with `numpy` and `pillow`, and Arma 3 Tools for `ImageToPAA` (set `A3_TOOLS` if they aren't in the default folder of `flecktarn.py`).

| Script | What it does |
| --- | --- |
| `make_ciras.py [CAMO ...]` | CIRAS and CIRAS Classic: carrier, pouches, gear and German flag |
| `make_backpack.py [CAMO ...]` | Scout Pack and Kombat Pack textures |
| `make_cfp.py [CAMO ...]` | The items based on Community Factions Project: LBT6094 vests and Hydration Pack |
| `make_helmet.py [green] [CAMO ...]` | The Gefechtshelm on CUP's ACH |
| `flecktarn.py` | The three patterns with their colours, and the painting functions all of them use |
| `make_grids.py OUT_DIR` | Numbered test grids for reading a new model's UV layout in game |
| `capture/capture.py OUT_DIR` | Starts Arma 3 with the dev build and photographs every vest, front and back |
| `capture/build_icons.py OUT_DIR` | Turns those photos into two overview sheets. Always add `--sheets-only`, or it overwrites the inventory pictures with its own |
| `capture/capture.py OUT_DIR tools/capture/cmb_gallery.Stratis` | The outdoor pictures for `img/gallery_*.jpg` (needs BWMod, and Community Factions Project with CUP Vehicles for the last one) |
| `hemtt photoshoot` | The inventory pictures (`data/ui`). It only makes missing ones, so delete the outdated ones first. With `hemtt photoshoot cfp` also those based on CFP. Retake a picture that shows no camouflage: its texture loaded too late |
| `show_vests.sqf` | For the debug console: all vests of one carrier on soldiers |
| `config_style_checker.py`, `stringtable_validator.py` | The CI checks |

## After changing a texture

1. `python tools/make_ciras.py`, `make_backpack.py` or `make_cfp.py`. Without a name (`flecktarn`, `tropentarn`, `multitarn`) they make every camouflage. Set the variable `PREVIEW` to a folder to get PNGs as well
2. `hemtt dev`
3. `python tools/capture/capture.py OUT_DIR`, then `python tools/capture/build_icons.py OUT_DIR --sheets-only`, and look at `OUT_DIR/overview_front.png` and `overview_back.png`
4. Delete the `data/ui` pictures of the changed vests and run `hemtt photoshoot`

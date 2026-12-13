# Tools

Python 3.12 with `numpy` and `pillow`, and Arma 3 Tools for `ImageToPAA` (set `A3_TOOLS` if they aren't in the default folder of `flecktarn.py`).

| Script | What it does |
| --- | --- |
| `make_cpc.py [CAMO ...]` | CPC carrier texture |
| `make_jpc.py [CAMO ...]` | JPC carrier and pouches in Tropentarn and Multitarn (Flecktarn is CUP's) |
| `make_mk4.py [CAMO ...]` | Osprey Mk4 carrier and pouches, about 6 minutes per camouflage |
| `flecktarn.py` | The three patterns with their colours, and the painting functions all of them use |
| `make_grids.py OUT_DIR` | Numbered test grids for reading a new model's UV layout in game |
| `capture/capture.py OUT_DIR` | Starts Arma 3 with the dev build and photographs every vest, front and back |
| `capture/build_icons.py OUT_DIR` | Turns those photos into two overview sheets. Always add `--sheets-only`, or it overwrites the inventory pictures with its own |
| `capture/capture.py OUT_DIR tools/capture/cfv_gallery.Stratis` | The outdoor pictures for `img/gallery_*.jpg` (needs BWMod) |
| `hemtt photoshoot` | The inventory pictures (`data/ui`). It only makes missing ones, so delete the outdated ones first |
| `show_vests.sqf` | For the debug console: all vests of one carrier on soldiers |
| `config_style_checker.py`, `stringtable_validator.py` | The CI checks |

## After changing a texture

1. `python tools/make_cpc.py`, `make_jpc.py` or `make_mk4.py`. Without a name (`flecktarn`, `tropentarn`, `multitarn`) they make every camouflage. Set the variable `PREVIEW` to a folder to get PNGs as well
2. `hemtt dev`
3. `python tools/capture/capture.py OUT_DIR`, then `python tools/capture/build_icons.py OUT_DIR --sheets-only`, and look at `OUT_DIR/overview_front.png` and `overview_back.png`
4. Delete the `data/ui` pictures of the changed vests and run `hemtt photoshoot`

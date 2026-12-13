# cfv_ciras

4 versions of CUP's newer CIRAS (`CUP_V_B_Ciras_*`, from the US Army part) in three camouflages, one file each (`Flecktarn.hpp`, `Tropentarn.hpp`, `Multitarn.hpp`). Tropentarn and Multitarn inherit from the Flecktarn vests.

| Version | CUP vest | What it leaves out |
| --- | --- | --- |
| `full` | `Olive_USSF` | nothing |
| `patrol` | `Olive2` | front pouch, shears |
| `light` | `Olive3` | also medic pouch, sheath, flex cuffs, carabiner |
| `light_noptt` | `Olive4` | also push-to-talk units |

CUP's plain `Olive` has no slot for a texture, so `full` builds on `Olive_USSF`.

The textures `data/ciras_<camo>_co.paa` are our own, made by `tools/make_ciras.py`. The model has a single slot, so they contain the radio and other small gear too. The subdued German flag is painted twice: on the front pouch, and on the chest panel behind it for the versions without that pouch.

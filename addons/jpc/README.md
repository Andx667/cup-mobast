# cfv_jpc

11 role variants of CUP's JPC in three camouflages, one file each (`Flecktarn.hpp`, `Tropentarn.hpp`, `Multitarn.hpp`). In Flecktarn, carrier and pouches use the Flecktarn textures in CUP Units (CUP itself only puts them on `CUP_V_B_JPC_Fleck_Light`), the other gear CUP's ranger green.

Tropentarn and Multitarn inherit from the Flecktarn vests. Their carrier and pouches are our own textures, made by `tools/make_jpc.py`; CUP's own Tropentarn is too grey next to BWMod's uniform. The other gear is CUP's coyote or ranger green.

Each Flecktarn vest inherits from the ranger green one (`CUP_V_JPC_<role>_rngr`), so armour, weight and capacity always match CUP's.

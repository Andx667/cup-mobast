# cfv_cpc

12 role variants of CUP's CPC in three camouflages, one file each (`Flecktarn.hpp`, `Tropentarn.hpp`, `Multitarn.hpp`). The carrier textures `data/cpc_<camo>_co.paa` are our own, made by `tools/make_cpc.py`; pouches and gear use CUP's ranger green, or coyote for Tropentarn. Tropentarn and Multitarn inherit from the Flecktarn vests. Each of those inherits from CUP's ranger green one (`CUP_V_CPC_<role>_rngr`).

`hiddenSelections` of the Fast vest has six entries but only five textures, as in CUP: its model has no `Camo7`.

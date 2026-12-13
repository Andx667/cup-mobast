// Our own Flecktarn (tools/make_backpack.py) on CUP's Czech Scout Pack.
// Included by CfgVehicles.hpp, before the other camouflages: they inherit from this one.
    class CUP_B_ACRScout_m95;
    class GVAR(scout_flecktarn): CUP_B_ACRScout_m95 {
        VEST_COMMON(scout_flecktarn);
        hiddenSelectionsTextures[] = {QPATHTOF(data\scout_flecktarn_co.paa)};
    };

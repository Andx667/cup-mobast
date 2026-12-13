// Our own Flecktarn (tools/make_backpack.py) on CUP's Czech Scout Pack and its Kombat Pack with and without radio.
// Included by CfgVehicles.hpp, before the other camouflages: they inherit from this one.
    class CUP_B_ACRScout_m95;
    class GVAR(scout_flecktarn): CUP_B_ACRScout_m95 {
        VEST_COMMON(scout_flecktarn);
        hiddenSelectionsTextures[] = {QPATHTOF(data\scout_flecktarn_co.paa)};
    };

    class CUP_B_Kombat_Olive;
    class GVAR(kombat_flecktarn): CUP_B_Kombat_Olive {
        VEST_COMMON(kombat_flecktarn);
        hiddenSelectionsTextures[] = {QPATHTOF(data\kombat_flecktarn_co.paa)};
    };

    class CUP_B_Kombat_Radio_Olive;
    class GVAR(kombat_radio_flecktarn): CUP_B_Kombat_Radio_Olive {
        VEST_COMMON(kombat_radio_flecktarn);
        hiddenSelectionsTextures[] = {QPATHTOF(data\kombat_flecktarn_co.paa)};
    };

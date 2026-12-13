// Our own Flecktarn sheet (tools/make_ciras.py): carrier, pouches and gear share one texture.
// The versions differ only in which parts CUP hides.
// Included by CfgWeapons.hpp, before the other camouflages: they inherit from these vests.
    class CUP_V_B_Ciras_Olive_USSF;
    class GVAR(full_flecktarn): CUP_V_B_Ciras_Olive_USSF {
        VEST_COMMON(full_flecktarn);
        hiddenSelectionsTextures[] = {QPATHTOF(data\ciras_flecktarn_co.paa)};
    };

    class CUP_V_B_Ciras_Olive2;
    class GVAR(patrol_flecktarn): CUP_V_B_Ciras_Olive2 {
        VEST_COMMON(patrol_flecktarn);
        hiddenSelectionsTextures[] = {QPATHTOF(data\ciras_flecktarn_co.paa)};
    };

    class CUP_V_B_Ciras_Olive3;
    class GVAR(light_flecktarn): CUP_V_B_Ciras_Olive3 {
        VEST_COMMON(light_flecktarn);
        hiddenSelectionsTextures[] = {QPATHTOF(data\ciras_flecktarn_co.paa)};
    };

    class CUP_V_B_Ciras_Olive4;
    class GVAR(light_noptt_flecktarn): CUP_V_B_Ciras_Olive4 {
        VEST_COMMON(light_noptt_flecktarn);
        hiddenSelectionsTextures[] = {QPATHTOF(data\ciras_flecktarn_co.paa)};
    };

// Our own Flecktarn sheet (tools/make_ciras.py): carrier, pouches and gear share one texture.
// The versions differ only in which parts CUP hides.
// Included by CfgWeapons.hpp, before the other camouflages: they inherit from these vests.
    class CUP_V_B_CIRAS_Base;
    class CUP_V_B_Ciras_Olive_USSF: CUP_V_B_CIRAS_Base {
        class ItemInfo;
    };
    class GVAR(full_flecktarn): CUP_V_B_Ciras_Olive_USSF {
        VEST_COMMON(full_flecktarn);
        hiddenSelectionsTextures[] = {QPATHTOF(data\ciras_flecktarn_co.paa)};
        MOBAST_ITEMINFO(102,200);
    };

    class CUP_V_B_Ciras_Olive2: CUP_V_B_CIRAS_Base {
        class ItemInfo;
    };
    class GVAR(patrol_flecktarn): CUP_V_B_Ciras_Olive2 {
        VEST_COMMON(patrol_flecktarn);
        hiddenSelectionsTextures[] = {QPATHTOF(data\ciras_flecktarn_co.paa)};
        MOBAST_ITEMINFO(100,190);
    };

    class CUP_V_B_Ciras_Olive3: CUP_V_B_CIRAS_Base {
        class ItemInfo;
    };
    class GVAR(light_flecktarn): CUP_V_B_Ciras_Olive3 {
        VEST_COMMON(light_flecktarn);
        hiddenSelectionsTextures[] = {QPATHTOF(data\ciras_flecktarn_co.paa)};
        MOBAST_ITEMINFO(96,170);
    };

    class CUP_V_B_Ciras_Olive4: CUP_V_B_CIRAS_Base {
        class ItemInfo;
    };
    class GVAR(light_noptt_flecktarn): CUP_V_B_Ciras_Olive4 {
        VEST_COMMON(light_noptt_flecktarn);
        hiddenSelectionsTextures[] = {QPATHTOF(data\ciras_flecktarn_co.paa)};
        MOBAST_ITEMINFO(96,170);
    };

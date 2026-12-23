// CUP's ACH, the CUP helmet closest to the Bundeswehr's Gefechtshelm: same full cut, but without rails. Our own sheet (tools/make_helmet.py).
// Included by CfgWeapons.hpp, before the camouflages: they inherit from these helmets.
    class ItemCore;
    class CUP_H_USArmy_HelmetACH_OCP: ItemCore {
        class ItemInfo;
    };
    class GVAR(plain_green): CUP_H_USArmy_HelmetACH_OCP {
        VEST_COMMON(plain_green);
        hiddenSelectionsTextures[] = {QPATHTOF(data\ach_green_co.paa)};
        class ItemInfo: ItemInfo {
            hiddenSelectionsTextures[] = {QPATHTOF(data\ach_green_co.paa)};
        };
    };

    class CUP_H_USArmy_HelmetACH_Headset_OCP: ItemCore {
        class ItemInfo;
    };
    class GVAR(headset_green): CUP_H_USArmy_HelmetACH_Headset_OCP {
        VEST_COMMON(headset_green);
        hiddenSelectionsTextures[] = {QPATHTOF(data\ach_green_co.paa)};
        class ItemInfo: ItemInfo {
            hiddenSelectionsTextures[] = {QPATHTOF(data\ach_green_co.paa)};
        };
    };

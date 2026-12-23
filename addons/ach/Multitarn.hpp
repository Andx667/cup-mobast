// The same helmets in Multitarn. Included by CfgWeapons.hpp; each inherits from its Green version.
    class GVAR(plain_multitarn): GVAR(plain_green) {
        VEST_COMMON(plain_multitarn);
        hiddenSelectionsTextures[] = {QPATHTOF(data\ach_multitarn_co.paa)};
        class ItemInfo: ItemInfo {
            hiddenSelectionsTextures[] = {QPATHTOF(data\ach_multitarn_co.paa)};
        };
    };

    class GVAR(headset_multitarn): GVAR(headset_green) {
        VEST_COMMON(headset_multitarn);
        hiddenSelectionsTextures[] = {QPATHTOF(data\ach_multitarn_co.paa)};
        class ItemInfo: ItemInfo {
            hiddenSelectionsTextures[] = {QPATHTOF(data\ach_multitarn_co.paa)};
        };
    };

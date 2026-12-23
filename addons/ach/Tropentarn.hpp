// The same helmets in Tropentarn. Included by CfgWeapons.hpp; each inherits from its Green version.
    class GVAR(plain_tropentarn): GVAR(plain_green) {
        VEST_COMMON(plain_tropentarn);
        hiddenSelectionsTextures[] = {QPATHTOF(data\ach_tropentarn_co.paa)};
        class ItemInfo: ItemInfo {
            hiddenSelectionsTextures[] = {QPATHTOF(data\ach_tropentarn_co.paa)};
        };
    };

    class GVAR(headset_tropentarn): GVAR(headset_green) {
        VEST_COMMON(headset_tropentarn);
        hiddenSelectionsTextures[] = {QPATHTOF(data\ach_tropentarn_co.paa)};
        class ItemInfo: ItemInfo {
            hiddenSelectionsTextures[] = {QPATHTOF(data\ach_tropentarn_co.paa)};
        };
    };

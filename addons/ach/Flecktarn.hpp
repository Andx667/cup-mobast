// The same helmets in Flecktarn. Included by CfgWeapons.hpp; each inherits from its Green version.
    class GVAR(plain_flecktarn): GVAR(plain_green) {
        VEST_COMMON(plain_flecktarn);
        hiddenSelectionsTextures[] = {QPATHTOF(data\ach_flecktarn_co.paa)};
        class ItemInfo: ItemInfo {
            hiddenSelectionsTextures[] = {QPATHTOF(data\ach_flecktarn_co.paa)};
        };
    };

    class GVAR(headset_flecktarn): GVAR(headset_green) {
        VEST_COMMON(headset_flecktarn);
        hiddenSelectionsTextures[] = {QPATHTOF(data\ach_flecktarn_co.paa)};
        class ItemInfo: ItemInfo {
            hiddenSelectionsTextures[] = {QPATHTOF(data\ach_flecktarn_co.paa)};
        };
    };

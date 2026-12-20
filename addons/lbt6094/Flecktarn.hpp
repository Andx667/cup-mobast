// LBT6094 vests of the Community Factions Project with our own textures: Steingrau-Oliv carrier, cummerbund and everything attached to it in Flecktarn (tools/make_cfp.py).
// Included by CfgWeapons.hpp, before the other camouflages: they inherit from these vests.
    class Vest_Camo_Base;
    class CFP_LBT6094_MG_OGA_OD: Vest_Camo_Base {
        class ItemInfo;
    };
    class GVAR(machinegunner_flecktarn): CFP_LBT6094_MG_OGA_OD {
        VEST_COMMON(machinegunner_flecktarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\lbt6094_chestrig_flecktarn_co.paa),
            QPATHTOF(data\lbt6094_belt_flecktarn_co.paa),
            QPATHTOF(data\lbt6094_boxmag_flecktarn_co.paa),
            QPATHTOF(data\lbt6094_holster_co.paa),
            QPATHTOF(data\lbt6094_gear_flecktarn_co.paa),
            QPATHTOF(data\lbt6094_radio_flecktarn_co.paa),
            QPATHTOF(data\lbt6094_carrier_flecktarn_co.paa)
        };
        MOBAST_ITEMINFO(108,230);
    };

    class CFP_LBT6094_breacher_OGA_OD: Vest_Camo_Base {
        class ItemInfo;
    };
    class GVAR(breacher_flecktarn): CFP_LBT6094_breacher_OGA_OD {
        VEST_COMMON(breacher_flecktarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\lbt6094_chestrig_flecktarn_co.paa),
            QPATHTOF(data\lbt6094_belt_flecktarn_co.paa),
            QPATHTOF(data\lbt6094_holster_co.paa),
            QPATHTOF(data\lbt6094_holster_co.paa),
            QPATHTOF(data\lbt6094_gear_flecktarn_co.paa),
            QPATHTOF(data\lbt6094_radio_flecktarn_co.paa),
            QPATHTOF(data\lbt6094_carrier_flecktarn_co.paa),
            QPATHTOF(data\lbt6094_pouches_flecktarn_co.paa),
            QPATHTOF(data\lbt6094_buttpouch_flecktarn_co.paa)
        };
        MOBAST_ITEMINFO(122,300);
    };

    class CFP_LBT6094_operator_OGA_OD: Vest_Camo_Base {
        class ItemInfo;
    };
    class GVAR(rifleman_flecktarn): CFP_LBT6094_operator_OGA_OD {
        VEST_COMMON(rifleman_flecktarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\lbt6094_chestrig_flecktarn_co.paa),
            QPATHTOF(data\lbt6094_belt_flecktarn_co.paa),
            QPATHTOF(data\lbt6094_holster_co.paa),
            QPATHTOF(data\lbt6094_holster_co.paa),
            QPATHTOF(data\lbt6094_gear_flecktarn_co.paa),
            QPATHTOF(data\lbt6094_radio_flecktarn_co.paa),
            QPATHTOF(data\lbt6094_carrier_flecktarn_co.paa),
            QPATHTOF(data\lbt6094_pouches_flecktarn_co.paa),
            QPATHTOF(data\lbt6094_buttpouch_flecktarn_co.paa)
        };
        MOBAST_ITEMINFO(122,300);
    };

// The same vests with everything attached to them in Tropentarn: our own textures (tools/make_cfp.py).
// Included by CfgWeapons.hpp. Each inherits from its Flecktarn version.
    class GVAR(machinegunner_tropentarn): GVAR(machinegunner_flecktarn) {
        VEST_COMMON(machinegunner_tropentarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\lbt6094_chestrig_tropentarn_co.paa),
            QPATHTOF(data\lbt6094_belt_tropentarn_co.paa),
            QPATHTOF(data\lbt6094_boxmag_tropentarn_co.paa),
            QPATHTOF(data\lbt6094_holster_co.paa),
            QPATHTOF(data\lbt6094_gear_tropentarn_co.paa),
            QPATHTOF(data\lbt6094_radio_tropentarn_co.paa),
            QPATHTOF(data\lbt6094_carrier_tropentarn_co.paa)
        };
    };

    class GVAR(breacher_tropentarn): GVAR(breacher_flecktarn) {
        VEST_COMMON(breacher_tropentarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\lbt6094_chestrig_tropentarn_co.paa),
            QPATHTOF(data\lbt6094_belt_tropentarn_co.paa),
            QPATHTOF(data\lbt6094_holster_co.paa),
            QPATHTOF(data\lbt6094_holster_co.paa),
            QPATHTOF(data\lbt6094_gear_tropentarn_co.paa),
            QPATHTOF(data\lbt6094_radio_tropentarn_co.paa),
            QPATHTOF(data\lbt6094_carrier_tropentarn_co.paa),
            QPATHTOF(data\lbt6094_pouches_tropentarn_co.paa),
            QPATHTOF(data\lbt6094_buttpouch_tropentarn_co.paa)
        };
    };

    class GVAR(rifleman_tropentarn): GVAR(rifleman_flecktarn) {
        VEST_COMMON(rifleman_tropentarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\lbt6094_chestrig_tropentarn_co.paa),
            QPATHTOF(data\lbt6094_belt_tropentarn_co.paa),
            QPATHTOF(data\lbt6094_holster_co.paa),
            QPATHTOF(data\lbt6094_holster_co.paa),
            QPATHTOF(data\lbt6094_gear_tropentarn_co.paa),
            QPATHTOF(data\lbt6094_radio_tropentarn_co.paa),
            QPATHTOF(data\lbt6094_carrier_tropentarn_co.paa),
            QPATHTOF(data\lbt6094_pouches_tropentarn_co.paa),
            QPATHTOF(data\lbt6094_buttpouch_tropentarn_co.paa)
        };
    };

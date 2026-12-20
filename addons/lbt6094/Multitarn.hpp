// The same vests with everything attached to them in Multitarn: our own textures (tools/make_cfp.py).
// Included by CfgWeapons.hpp. Each inherits from its Flecktarn version.
    class GVAR(machinegunner_multitarn): GVAR(machinegunner_flecktarn) {
        VEST_COMMON(machinegunner_multitarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\lbt6094_chestrig_multitarn_co.paa),
            QPATHTOF(data\lbt6094_belt_multitarn_co.paa),
            QPATHTOF(data\lbt6094_boxmag_multitarn_co.paa),
            QPATHTOF(data\lbt6094_holster_co.paa),
            QPATHTOF(data\lbt6094_gear_multitarn_co.paa),
            QPATHTOF(data\lbt6094_radio_multitarn_co.paa),
            QPATHTOF(data\lbt6094_carrier_multitarn_co.paa)
        };
    };

    class GVAR(breacher_multitarn): GVAR(breacher_flecktarn) {
        VEST_COMMON(breacher_multitarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\lbt6094_chestrig_multitarn_co.paa),
            QPATHTOF(data\lbt6094_belt_multitarn_co.paa),
            QPATHTOF(data\lbt6094_holster_co.paa),
            QPATHTOF(data\lbt6094_holster_co.paa),
            QPATHTOF(data\lbt6094_gear_multitarn_co.paa),
            QPATHTOF(data\lbt6094_radio_multitarn_co.paa),
            QPATHTOF(data\lbt6094_carrier_multitarn_co.paa),
            QPATHTOF(data\lbt6094_pouches_multitarn_co.paa),
            QPATHTOF(data\lbt6094_buttpouch_multitarn_co.paa)
        };
    };

    class GVAR(rifleman_multitarn): GVAR(rifleman_flecktarn) {
        VEST_COMMON(rifleman_multitarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\lbt6094_chestrig_multitarn_co.paa),
            QPATHTOF(data\lbt6094_belt_multitarn_co.paa),
            QPATHTOF(data\lbt6094_holster_co.paa),
            QPATHTOF(data\lbt6094_holster_co.paa),
            QPATHTOF(data\lbt6094_gear_multitarn_co.paa),
            QPATHTOF(data\lbt6094_radio_multitarn_co.paa),
            QPATHTOF(data\lbt6094_carrier_multitarn_co.paa),
            QPATHTOF(data\lbt6094_pouches_multitarn_co.paa),
            QPATHTOF(data\lbt6094_buttpouch_multitarn_co.paa)
        };
    };

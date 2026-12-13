// The same vests in Multitarn: our own textures (tools/make_mk4.py), small gear in CUP's green.
// Included by CfgWeapons.hpp. Each inherits from its Flecktarn version, which sets the slots.
    class GVAR(rifleman_multitarn): GVAR(rifleman_flecktarn) {
        VEST_COMMON(rifleman_multitarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\mk4_carrier_multitarn_co.paa),
            QPATHTOF(data\mk4_pouches_multitarn_co.paa),
            CUP_BAF(CUP_vests\osprey_mk3\data\forcerecon_gear_w_co.paa)
        };
    };

    class GVAR(grenadier_multitarn): GVAR(grenadier_flecktarn) {
        VEST_COMMON(grenadier_multitarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\mk4_carrier_multitarn_co.paa),
            QPATHTOF(data\mk4_pouches_multitarn_co.paa),
            CUP_BAF(CUP_headgear\data\equip_w_co.paa)
        };
    };

    class GVAR(automaticrifleman_multitarn): GVAR(automaticrifleman_flecktarn) {
        VEST_COMMON(automaticrifleman_multitarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\mk4_carrier_multitarn_co.paa),
            QPATHTOF(data\mk4_pouches_multitarn_co.paa)
        };
    };

    class GVAR(scout_multitarn): GVAR(scout_flecktarn) {
        VEST_COMMON(scout_multitarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\mk4_carrier_multitarn_co.paa),
            CUP_BAF(CUP_vests\osprey_mk3\data\forcerecon_gear_w_co.paa),
            QPATHTOF(data\mk4_pouches_multitarn_co.paa),
            CUP_BAF(CUP_headgear\data\equip_w_co.paa),
            QPATHTOF(data\mk4_pouches_multitarn_co.paa)
        };
    };

    class GVAR(medic_multitarn): GVAR(medic_flecktarn) {
        VEST_COMMON(medic_multitarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\mk4_carrier_multitarn_co.paa),
            CUP_BAF(CUP_vests\osprey_mk3\data\forcerecon_gear_w_co.paa),
            QPATHTOF(data\mk4_pouches_multitarn_co.paa),
            CUP_BAF(CUP_headgear\data\equip_w_co.paa)
        };
    };

    class GVAR(engineer_multitarn): GVAR(engineer_flecktarn) {
        VEST_COMMON(engineer_multitarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\mk4_carrier_multitarn_co.paa),
            QPATHTOF(data\mk4_pouches_multitarn_co.paa),
            CUP_BAF(CUP_headgear\data\equip_w_co.paa),
            QPATHTOF(data\mk4_pouches_multitarn_co.paa)
        };
    };

    class GVAR(officer_multitarn): GVAR(officer_flecktarn) {
        VEST_COMMON(officer_multitarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\mk4_carrier_multitarn_co.paa),
            QPATHTOF(data\mk4_pouches_multitarn_co.paa),
            CUP_BAF(CUP_headgear\data\equip_w_co.paa),
            CUP_BAF(CUP_vests\osprey_mk3\data\forcerecon_gear_w_co.paa)
        };
    };

    class GVAR(crewman_multitarn): GVAR(crewman_flecktarn) {
        VEST_COMMON(crewman_multitarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\mk4_carrier_multitarn_co.paa),
            CUP_BAF(CUP_vests\osprey_mk3\data\forcerecon_gear_w_co.paa),
            QPATHTOF(data\mk4_pouches_multitarn_co.paa),
            CUP_BAF(CUP_headgear\data\equip_w_co.paa),
            QPATHTOF(data\mk4_pouches_multitarn_co.paa)
        };
    };

    class GVAR(empty_multitarn): GVAR(empty_flecktarn) {
        VEST_COMMON(empty_multitarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\mk4_carrier_multitarn_co.paa),
            QPATHTOF(data\mk4_pouches_multitarn_co.paa)
        };
    };

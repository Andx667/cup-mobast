// The same vests in Tropentarn: our own textures (tools/make_mk4.py), small gear in CUP's tan.
// Included by CfgWeapons.hpp. Each inherits from its Flecktarn version, which sets the slots.
    class GVAR(rifleman_tropentarn): GVAR(rifleman_flecktarn) {
        VEST_COMMON(rifleman_tropentarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\mk4_carrier_tropentarn_co.paa),
            QPATHTOF(data\mk4_pouches_tropentarn_co.paa),
            CUP_BAF(CUP_vests\osprey_mk3\data\forcerecon_gear_co.paa)
        };
    };

    class GVAR(grenadier_tropentarn): GVAR(grenadier_flecktarn) {
        VEST_COMMON(grenadier_tropentarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\mk4_carrier_tropentarn_co.paa),
            QPATHTOF(data\mk4_pouches_tropentarn_co.paa),
            CUP_BAF(CUP_headgear\data\equip_d_co.paa)
        };
    };

    class GVAR(automaticrifleman_tropentarn): GVAR(automaticrifleman_flecktarn) {
        VEST_COMMON(automaticrifleman_tropentarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\mk4_carrier_tropentarn_co.paa),
            QPATHTOF(data\mk4_pouches_tropentarn_co.paa)
        };
    };

    class GVAR(scout_tropentarn): GVAR(scout_flecktarn) {
        VEST_COMMON(scout_tropentarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\mk4_carrier_tropentarn_co.paa),
            CUP_BAF(CUP_vests\osprey_mk3\data\forcerecon_gear_co.paa),
            QPATHTOF(data\mk4_pouches_tropentarn_co.paa),
            CUP_BAF(CUP_headgear\data\equip_d_co.paa),
            QPATHTOF(data\mk4_pouches_tropentarn_co.paa)
        };
    };

    class GVAR(medic_tropentarn): GVAR(medic_flecktarn) {
        VEST_COMMON(medic_tropentarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\mk4_carrier_tropentarn_co.paa),
            CUP_BAF(CUP_vests\osprey_mk3\data\forcerecon_gear_co.paa),
            QPATHTOF(data\mk4_pouches_tropentarn_co.paa),
            CUP_BAF(CUP_headgear\data\equip_d_co.paa)
        };
    };

    class GVAR(engineer_tropentarn): GVAR(engineer_flecktarn) {
        VEST_COMMON(engineer_tropentarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\mk4_carrier_tropentarn_co.paa),
            QPATHTOF(data\mk4_pouches_tropentarn_co.paa),
            CUP_BAF(CUP_headgear\data\equip_d_co.paa),
            QPATHTOF(data\mk4_pouches_tropentarn_co.paa)
        };
    };

    class GVAR(officer_tropentarn): GVAR(officer_flecktarn) {
        VEST_COMMON(officer_tropentarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\mk4_carrier_tropentarn_co.paa),
            QPATHTOF(data\mk4_pouches_tropentarn_co.paa),
            CUP_BAF(CUP_headgear\data\equip_d_co.paa),
            CUP_BAF(CUP_vests\osprey_mk3\data\forcerecon_gear_co.paa)
        };
    };

    class GVAR(crewman_tropentarn): GVAR(crewman_flecktarn) {
        VEST_COMMON(crewman_tropentarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\mk4_carrier_tropentarn_co.paa),
            CUP_BAF(CUP_vests\osprey_mk3\data\forcerecon_gear_co.paa),
            QPATHTOF(data\mk4_pouches_tropentarn_co.paa),
            CUP_BAF(CUP_headgear\data\equip_d_co.paa),
            QPATHTOF(data\mk4_pouches_tropentarn_co.paa)
        };
    };

    class GVAR(empty_tropentarn): GVAR(empty_flecktarn) {
        VEST_COMMON(empty_tropentarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\mk4_carrier_tropentarn_co.paa),
            QPATHTOF(data\mk4_pouches_tropentarn_co.paa)
        };
    };

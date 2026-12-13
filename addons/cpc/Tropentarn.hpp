// The same vests in Tropentarn: our own textures (tools/make_cpc.py), pouches and gear in CUP's coyote.
// Included by CfgWeapons.hpp. Each inherits from its Flecktarn version, which sets the slots.
    class GVAR(tl_tropentarn): GVAR(tl_flecktarn) {
        VEST_COMMON(tl_tropentarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\cpc_tropentarn_co.paa),
            CUP_GEAR(pmag_co.paa),
            CUP_GEAR(grenade_coy.paa),
            CUP_GEAR(radio_coy.paa),
            CUP_GEAR(pouch_coy.paa),
            CUP_GEAR(gear_coy.paa),
            CUP_GEAR(taco_co.paa),
            ""
        };
    };

    class GVAR(tl_belt_tropentarn): GVAR(tl_belt_flecktarn) {
        VEST_COMMON(tl_belt_tropentarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\cpc_tropentarn_co.paa),
            CUP_GEAR(pmag_co.paa),
            CUP_GEAR(grenade_coy.paa),
            CUP_GEAR(radio_coy.paa),
            CUP_GEAR(pouch_coy.paa),
            CUP_GEAR(gear_coy.paa),
            CUP_GEAR(taco_co.paa),
            CUP_GEAR(belt_co.paa),
            ""
        };
    };

    class GVAR(communications_tropentarn): GVAR(communications_flecktarn) {
        VEST_COMMON(communications_tropentarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\cpc_tropentarn_co.paa),
            CUP_GEAR(pmag_co.paa),
            CUP_GEAR(pmag_co.paa),
            CUP_GEAR(radio_coy.paa),
            CUP_GEAR(pouch_coy.paa),
            CUP_GEAR(gear_coy.paa),
            CUP_GEAR(m203_co.paa),
            ""
        };
    };

    class GVAR(communications_belt_tropentarn): GVAR(communications_belt_flecktarn) {
        VEST_COMMON(communications_belt_tropentarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\cpc_tropentarn_co.paa),
            CUP_GEAR(pmag_co.paa),
            CUP_GEAR(pmag_co.paa),
            CUP_GEAR(radio_coy.paa),
            CUP_GEAR(pouch_coy.paa),
            CUP_GEAR(gear_coy.paa),
            CUP_GEAR(m203_co.paa),
            CUP_GEAR(belt_co.paa),
            ""
        };
    };

    class GVAR(medical_tropentarn): GVAR(medical_flecktarn) {
        VEST_COMMON(medical_tropentarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\cpc_tropentarn_co.paa),
            CUP_GEAR(pmag_co.paa),
            CUP_GEAR(pmag_co.paa),
            CUP_GEAR(shears_co.paa),
            CUP_GEAR(pouch_coy.paa),
            CUP_GEAR(gear_coy.paa),
            ""
        };
    };

    class GVAR(medical_belt_tropentarn): GVAR(medical_belt_flecktarn) {
        VEST_COMMON(medical_belt_tropentarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\cpc_tropentarn_co.paa),
            CUP_GEAR(pmag_co.paa),
            CUP_GEAR(pmag_co.paa),
            CUP_GEAR(shears_co.paa),
            CUP_GEAR(pouch_coy.paa),
            CUP_GEAR(gear_coy.paa),
            CUP_GEAR(belt_co.paa),
            ""
        };
    };

    class GVAR(weapons_tropentarn): GVAR(weapons_flecktarn) {
        VEST_COMMON(weapons_tropentarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\cpc_tropentarn_co.paa),
            CUP_GEAR(pmag_co.paa),
            CUP_GEAR(pmag_co.paa),
            CUP_GEAR(taco_co.paa),
            CUP_GEAR(grenade_coy.paa),
            CUP_GEAR(gear_coy.paa),
            CUP_GEAR(m203_co.paa),
            ""
        };
    };

    class GVAR(weapons_belt_tropentarn): GVAR(weapons_belt_flecktarn) {
        VEST_COMMON(weapons_belt_tropentarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\cpc_tropentarn_co.paa),
            CUP_GEAR(pmag_co.paa),
            CUP_GEAR(pmag_co.paa),
            CUP_GEAR(taco_co.paa),
            CUP_GEAR(grenade_coy.paa),
            CUP_GEAR(gear_coy.paa),
            CUP_GEAR(m203_co.paa),
            CUP_GEAR(belt_co.paa),
            ""
        };
    };

    class GVAR(fast_tropentarn): GVAR(fast_flecktarn) {
        VEST_COMMON(fast_tropentarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\cpc_tropentarn_co.paa),
            CUP_GEAR(pmag_co.paa),
            CUP_GEAR(pmag_co.paa),
            CUP_GEAR(taco_co.paa),
            CUP_GEAR(pmag_co.paa),
            "", // Camo7, which this model does not have
            ""
        };
    };

    class GVAR(fast_belt_tropentarn): GVAR(fast_belt_flecktarn) {
        VEST_COMMON(fast_belt_tropentarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\cpc_tropentarn_co.paa),
            CUP_GEAR(pmag_co.paa),
            CUP_GEAR(pmag_co.paa),
            CUP_GEAR(taco_co.paa),
            CUP_GEAR(gear_coy.paa),
            CUP_GEAR(pouch_coy.paa),
            CUP_GEAR(belt_co.paa),
            ""
        };
    };

    class GVAR(light_tropentarn): GVAR(light_flecktarn) {
        VEST_COMMON(light_tropentarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\cpc_tropentarn_co.paa),
            ""
        };
    };

    class GVAR(light_belt_tropentarn): GVAR(light_belt_flecktarn) {
        VEST_COMMON(light_belt_tropentarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\cpc_tropentarn_co.paa),
            CUP_GEAR(pouch_coy.paa),
            CUP_GEAR(gear_coy.paa),
            CUP_GEAR(belt_co.paa),
            ""
        };
    };

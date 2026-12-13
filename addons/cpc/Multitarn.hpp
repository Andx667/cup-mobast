// The same vests in Multitarn: our own textures (tools/make_cpc.py), pouches and gear in CUP's ranger green.
// Included by CfgWeapons.hpp. Each inherits from its Flecktarn version, which sets the slots.
    class GVAR(tl_multitarn): GVAR(tl_flecktarn) {
        VEST_COMMON(tl_multitarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\cpc_multitarn_co.paa),
            CUP_GEAR(pmag_co.paa),
            CUP_GEAR(grenade_co.paa),
            CUP_GEAR(radio_co.paa),
            CUP_GEAR(pouch_co.paa),
            CUP_GEAR(gear_co.paa),
            CUP_GEAR(taco_od.paa),
            ""
        };
    };

    class GVAR(tl_belt_multitarn): GVAR(tl_belt_flecktarn) {
        VEST_COMMON(tl_belt_multitarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\cpc_multitarn_co.paa),
            CUP_GEAR(pmag_co.paa),
            CUP_GEAR(grenade_co.paa),
            CUP_GEAR(radio_co.paa),
            CUP_GEAR(pouch_co.paa),
            CUP_GEAR(gear_co.paa),
            CUP_GEAR(taco_od.paa),
            CUP_GEAR(beltod_co.paa),
            ""
        };
    };

    class GVAR(communications_multitarn): GVAR(communications_flecktarn) {
        VEST_COMMON(communications_multitarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\cpc_multitarn_co.paa),
            CUP_GEAR(pmag_co.paa),
            CUP_GEAR(pmag_co.paa),
            CUP_GEAR(radio_co.paa),
            CUP_GEAR(pouch_co.paa),
            CUP_GEAR(gear_co.paa),
            CUP_GEAR(m203_od.paa),
            ""
        };
    };

    class GVAR(communications_belt_multitarn): GVAR(communications_belt_flecktarn) {
        VEST_COMMON(communications_belt_multitarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\cpc_multitarn_co.paa),
            CUP_GEAR(pmag_co.paa),
            CUP_GEAR(pmag_co.paa),
            CUP_GEAR(radio_co.paa),
            CUP_GEAR(pouch_co.paa),
            CUP_GEAR(gear_co.paa),
            CUP_GEAR(m203_od.paa),
            CUP_GEAR(beltod_co.paa),
            ""
        };
    };

    class GVAR(medical_multitarn): GVAR(medical_flecktarn) {
        VEST_COMMON(medical_multitarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\cpc_multitarn_co.paa),
            CUP_GEAR(pmag_co.paa),
            CUP_GEAR(pmag_co.paa),
            CUP_GEAR(shears_od.paa),
            CUP_GEAR(pouch_co.paa),
            CUP_GEAR(gear_co.paa),
            ""
        };
    };

    class GVAR(medical_belt_multitarn): GVAR(medical_belt_flecktarn) {
        VEST_COMMON(medical_belt_multitarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\cpc_multitarn_co.paa),
            CUP_GEAR(pmag_co.paa),
            CUP_GEAR(pmag_co.paa),
            CUP_GEAR(shears_od.paa),
            CUP_GEAR(pouch_co.paa),
            CUP_GEAR(gear_co.paa),
            CUP_GEAR(beltod_co.paa),
            ""
        };
    };

    class GVAR(weapons_multitarn): GVAR(weapons_flecktarn) {
        VEST_COMMON(weapons_multitarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\cpc_multitarn_co.paa),
            CUP_GEAR(pmag_co.paa),
            CUP_GEAR(pmag_co.paa),
            CUP_GEAR(taco_od.paa),
            CUP_GEAR(grenade_co.paa),
            CUP_GEAR(gear_co.paa),
            CUP_GEAR(m203_od.paa),
            ""
        };
    };

    class GVAR(weapons_belt_multitarn): GVAR(weapons_belt_flecktarn) {
        VEST_COMMON(weapons_belt_multitarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\cpc_multitarn_co.paa),
            CUP_GEAR(pmag_co.paa),
            CUP_GEAR(pmag_co.paa),
            CUP_GEAR(taco_od.paa),
            CUP_GEAR(grenade_co.paa),
            CUP_GEAR(gear_co.paa),
            CUP_GEAR(m203_od.paa),
            CUP_GEAR(beltod_co.paa),
            ""
        };
    };

    class GVAR(fast_multitarn): GVAR(fast_flecktarn) {
        VEST_COMMON(fast_multitarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\cpc_multitarn_co.paa),
            CUP_GEAR(pmag_co.paa),
            CUP_GEAR(pmag_co.paa),
            CUP_GEAR(taco_od.paa),
            CUP_GEAR(pmag_co.paa),
            "", // Camo7, which this model does not have
            ""
        };
    };

    class GVAR(fast_belt_multitarn): GVAR(fast_belt_flecktarn) {
        VEST_COMMON(fast_belt_multitarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\cpc_multitarn_co.paa),
            CUP_GEAR(pmag_co.paa),
            CUP_GEAR(pmag_co.paa),
            CUP_GEAR(taco_od.paa),
            CUP_GEAR(gear_co.paa),
            CUP_GEAR(pouch_co.paa),
            CUP_GEAR(beltod_co.paa),
            ""
        };
    };

    class GVAR(light_multitarn): GVAR(light_flecktarn) {
        VEST_COMMON(light_multitarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\cpc_multitarn_co.paa),
            ""
        };
    };

    class GVAR(light_belt_multitarn): GVAR(light_belt_flecktarn) {
        VEST_COMMON(light_belt_multitarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\cpc_multitarn_co.paa),
            CUP_GEAR(pouch_co.paa),
            CUP_GEAR(gear_co.paa),
            CUP_GEAR(beltod_co.paa),
            ""
        };
    };

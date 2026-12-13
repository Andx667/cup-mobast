// Our own Flecktarn carrier (tools/make_cpc.py), pouches and gear in CUP's ranger green.
// The last slot ("Camo2", emptied) is an "S4" patch that CUP's model shows on the ground but not when worn.
// Included by CfgWeapons.hpp, before the other camouflages: they inherit from these vests.
    class CUP_V_CPC_tl_rngr;
    class GVAR(tl): CUP_V_CPC_tl_rngr {
        VEST_COMMON(tl);
        descriptionShort = "$STR_A3_SP_AL_III";
        hiddenSelections[] += {"Camo2"};
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\cpc_flecktarn_co.paa),
            CUP_GEAR(pmag_co.paa),
            CUP_GEAR(grenade_co.paa),
            CUP_GEAR(radio_co.paa),
            CUP_GEAR(pouch_co.paa),
            CUP_GEAR(gear_co.paa),
            CUP_GEAR(taco_od.paa),
            ""
        };
    };

    class CUP_V_CPC_tlbelt_rngr;
    class GVAR(tl_belt): CUP_V_CPC_tlbelt_rngr {
        VEST_COMMON(tl_belt);
        descriptionShort = "$STR_A3_SP_AL_III";
        hiddenSelections[] += {"Camo2"};
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\cpc_flecktarn_co.paa),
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

    class CUP_V_CPC_communications_rngr;
    class GVAR(communications): CUP_V_CPC_communications_rngr {
        VEST_COMMON(communications);
        descriptionShort = "$STR_A3_SP_AL_III";
        hiddenSelections[] += {"Camo2"};
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\cpc_flecktarn_co.paa),
            CUP_GEAR(pmag_co.paa),
            CUP_GEAR(pmag_co.paa),
            CUP_GEAR(radio_co.paa),
            CUP_GEAR(pouch_co.paa),
            CUP_GEAR(gear_co.paa),
            CUP_GEAR(m203_od.paa),
            ""
        };
    };

    class CUP_V_CPC_communicationsbelt_rngr;
    class GVAR(communications_belt): CUP_V_CPC_communicationsbelt_rngr {
        VEST_COMMON(communications_belt);
        descriptionShort = "$STR_A3_SP_AL_III";
        hiddenSelections[] += {"Camo2"};
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\cpc_flecktarn_co.paa),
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

    class CUP_V_CPC_medical_rngr;
    class GVAR(medical): CUP_V_CPC_medical_rngr {
        VEST_COMMON(medical);
        descriptionShort = "$STR_A3_SP_AL_III";
        hiddenSelections[] += {"Camo2"};
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\cpc_flecktarn_co.paa),
            CUP_GEAR(pmag_co.paa),
            CUP_GEAR(pmag_co.paa),
            CUP_GEAR(shears_od.paa),
            CUP_GEAR(pouch_co.paa),
            CUP_GEAR(gear_co.paa),
            ""
        };
    };

    class CUP_V_CPC_medicalbelt_rngr;
    class GVAR(medical_belt): CUP_V_CPC_medicalbelt_rngr {
        VEST_COMMON(medical_belt);
        descriptionShort = "$STR_A3_SP_AL_III";
        hiddenSelections[] += {"Camo2"};
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\cpc_flecktarn_co.paa),
            CUP_GEAR(pmag_co.paa),
            CUP_GEAR(pmag_co.paa),
            CUP_GEAR(shears_od.paa),
            CUP_GEAR(pouch_co.paa),
            CUP_GEAR(gear_co.paa),
            CUP_GEAR(beltod_co.paa),
            ""
        };
    };

    class CUP_V_CPC_weapons_rngr;
    class GVAR(weapons): CUP_V_CPC_weapons_rngr {
        VEST_COMMON(weapons);
        descriptionShort = "$STR_A3_SP_AL_III";
        hiddenSelections[] += {"Camo2"};
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\cpc_flecktarn_co.paa),
            CUP_GEAR(pmag_co.paa),
            CUP_GEAR(pmag_co.paa),
            CUP_GEAR(taco_od.paa),
            CUP_GEAR(grenade_co.paa),
            CUP_GEAR(gear_co.paa),
            CUP_GEAR(m203_od.paa),
            ""
        };
    };

    class CUP_V_CPC_weaponsbelt_rngr;
    class GVAR(weapons_belt): CUP_V_CPC_weaponsbelt_rngr {
        VEST_COMMON(weapons_belt);
        descriptionShort = "$STR_A3_SP_AL_III";
        hiddenSelections[] += {"Camo2"};
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\cpc_flecktarn_co.paa),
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

    class CUP_V_CPC_Fast_rngr;
    class GVAR(fast): CUP_V_CPC_Fast_rngr {
        VEST_COMMON(fast);
        descriptionShort = "$STR_A3_SP_AL_III";
        hiddenSelections[] += {"Camo2"};
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\cpc_flecktarn_co.paa),
            CUP_GEAR(pmag_co.paa),
            CUP_GEAR(pmag_co.paa),
            CUP_GEAR(taco_od.paa),
            CUP_GEAR(pmag_co.paa),
            "", // Camo7, which this model does not have
            ""
        };
    };

    class CUP_V_CPC_Fastbelt_rngr;
    class GVAR(fast_belt): CUP_V_CPC_Fastbelt_rngr {
        VEST_COMMON(fast_belt);
        descriptionShort = "$STR_A3_SP_AL_III";
        hiddenSelections[] += {"Camo2"};
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\cpc_flecktarn_co.paa),
            CUP_GEAR(pmag_co.paa),
            CUP_GEAR(pmag_co.paa),
            CUP_GEAR(taco_od.paa),
            CUP_GEAR(gear_co.paa),
            CUP_GEAR(pouch_co.paa),
            CUP_GEAR(beltod_co.paa),
            ""
        };
    };

    class CUP_V_CPC_light_rngr;
    class GVAR(light): CUP_V_CPC_light_rngr {
        VEST_COMMON(light);
        descriptionShort = "$STR_A3_SP_AL_III";
        hiddenSelections[] += {"Camo2"};
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\cpc_flecktarn_co.paa),
            ""
        };
    };

    class CUP_V_CPC_lightbelt_rngr;
    class GVAR(light_belt): CUP_V_CPC_lightbelt_rngr {
        VEST_COMMON(light_belt);
        descriptionShort = "$STR_A3_SP_AL_III";
        hiddenSelections[] += {"Camo2"};
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\cpc_flecktarn_co.paa),
            CUP_GEAR(pouch_co.paa),
            CUP_GEAR(gear_co.paa),
            CUP_GEAR(beltod_co.paa),
            ""
        };
    };

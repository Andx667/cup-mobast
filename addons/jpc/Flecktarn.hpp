// CUP's own Flecktarn for carrier and pouches, the other gear in CUP's ranger green. No textures of our own.
// The last slot ("insignia", emptied) is a tan placard that CUP's model shows on the ground but not when worn.
// Included by CfgWeapons.hpp, before the other camouflages: they inherit from these vests.
    class CUP_V_JPC_tl_rngr;
    class GVAR(tl): CUP_V_JPC_tl_rngr {
        VEST_COMMON(tl);
        descriptionShort = "$STR_A3_SP_AL_III";
        hiddenSelections[] += {"insignia"};
        hiddenSelectionsTextures[] = {
            CUP_JPC(jpcmain_fleck_co.paa),
            CUP_JPC(jpcpouch_fleck_co.paa),
            CUP_GEAR(pmag_co.paa),
            CUP_GEAR(radio_co.paa),
            CUP_GEAR(pouch_co.paa),
            CUP_GEAR(gear_co.paa),
            CUP_GEAR(taco_od.paa),
            ""
        };
    };

    class CUP_V_JPC_tlbelt_rngr;
    class GVAR(tl_belt): CUP_V_JPC_tlbelt_rngr {
        VEST_COMMON(tl_belt);
        descriptionShort = "$STR_A3_SP_AL_III";
        hiddenSelections[] += {"insignia"};
        hiddenSelectionsTextures[] = {
            CUP_JPC(jpcmain_fleck_co.paa),
            CUP_JPC(jpcpouch_fleck_co.paa),
            CUP_GEAR(radio_co.paa),
            CUP_GEAR(pouch_co.paa),
            CUP_GEAR(gear_co.paa),
            CUP_GEAR(beltod_co.paa),
            ""
        };
    };

    class CUP_V_JPC_communications_rngr;
    class GVAR(communications): CUP_V_JPC_communications_rngr {
        VEST_COMMON(communications);
        descriptionShort = "$STR_A3_SP_AL_III";
        hiddenSelections[] += {"insignia"};
        hiddenSelectionsTextures[] = {
            CUP_JPC(jpcmain_fleck_co.paa),
            CUP_JPC(jpcpouch_fleck_co.paa),
            CUP_GEAR(pmag_co.paa),
            CUP_GEAR(radio_co.paa),
            CUP_GEAR(pouch_co.paa),
            CUP_GEAR(gear_co.paa),
            ""
        };
    };

    class CUP_V_JPC_communicationsbelt_rngr;
    class GVAR(communications_belt): CUP_V_JPC_communicationsbelt_rngr {
        VEST_COMMON(communications_belt);
        descriptionShort = "$STR_A3_SP_AL_III";
        hiddenSelections[] += {"insignia"};
        hiddenSelectionsTextures[] = {
            CUP_JPC(jpcmain_fleck_co.paa),
            CUP_JPC(jpcpouch_fleck_co.paa),
            CUP_GEAR(pmag_co.paa),
            CUP_GEAR(radio_co.paa),
            CUP_GEAR(pouch_co.paa),
            CUP_GEAR(gear_co.paa),
            CUP_GEAR(m203_od.paa),
            CUP_GEAR(beltod_co.paa),
            ""
        };
    };

    class CUP_V_JPC_medical_rngr;
    class GVAR(medical): CUP_V_JPC_medical_rngr {
        VEST_COMMON(medical);
        descriptionShort = "$STR_A3_SP_AL_III";
        hiddenSelections[] += {"insignia"};
        hiddenSelectionsTextures[] = {
            CUP_JPC(jpcmain_fleck_co.paa),
            CUP_JPC(jpcpouch_fleck_co.paa),
            CUP_GEAR(shears_od.paa),
            CUP_GEAR(pouch_co.paa),
            CUP_GEAR(gear_co.paa),
            ""
        };
    };

    class CUP_V_JPC_medicalbelt_rngr;
    class GVAR(medical_belt): CUP_V_JPC_medicalbelt_rngr {
        VEST_COMMON(medical_belt);
        descriptionShort = "$STR_A3_SP_AL_III";
        hiddenSelections[] += {"insignia"};
        hiddenSelectionsTextures[] = {
            CUP_JPC(jpcmain_fleck_co.paa),
            CUP_JPC(jpcpouch_fleck_co.paa),
            CUP_GEAR(pouch_co.paa),
            CUP_GEAR(gear_co.paa),
            CUP_GEAR(beltod_co.paa),
            ""
        };
    };

    class CUP_V_JPC_weapons_rngr;
    class GVAR(weapons): CUP_V_JPC_weapons_rngr {
        VEST_COMMON(weapons);
        descriptionShort = "$STR_A3_SP_AL_III";
        hiddenSelections[] += {"insignia"};
        hiddenSelectionsTextures[] = {
            CUP_JPC(jpcmain_fleck_co.paa),
            CUP_JPC(jpcpouch_fleck_co.paa),
            CUP_GEAR(pmag_co.paa),
            CUP_GEAR(taco_od.paa),
            CUP_GEAR(gear_co.paa),
            CUP_GEAR(beltod_co.paa),
            CUP_GEAR(m203_od.paa),
            ""
        };
    };

    class CUP_V_JPC_weaponsbelt_rngr;
    class GVAR(weapons_belt): CUP_V_JPC_weaponsbelt_rngr {
        VEST_COMMON(weapons_belt);
        descriptionShort = "$STR_A3_SP_AL_III";
        hiddenSelections[] += {"insignia"};
        hiddenSelectionsTextures[] = {
            CUP_JPC(jpcmain_fleck_co.paa),
            CUP_JPC(jpcpouch_fleck_co.paa),
            CUP_GEAR(pmag_co.paa),
            CUP_GEAR(taco_od.paa),
            CUP_GEAR(gear_co.paa),
            CUP_GEAR(m203_od.paa),
            CUP_GEAR(beltod_co.paa),
            ""
        };
    };

    class CUP_V_JPC_Fast_rngr;
    class GVAR(fast): CUP_V_JPC_Fast_rngr {
        VEST_COMMON(fast);
        descriptionShort = "$STR_A3_SP_AL_III";
        hiddenSelections[] += {"insignia"};
        hiddenSelectionsTextures[] = {
            CUP_JPC(jpcmain_fleck_co.paa),
            CUP_JPC(jpcpouch_fleck_co.paa),
            CUP_GEAR(taco_od.paa),
            CUP_GEAR(pmag_co.paa),
            ""
        };
    };

    class CUP_V_JPC_Fastbelt_rngr;
    class GVAR(fast_belt): CUP_V_JPC_Fastbelt_rngr {
        VEST_COMMON(fast_belt);
        descriptionShort = "$STR_A3_SP_AL_III";
        hiddenSelections[] += {"insignia"};
        hiddenSelectionsTextures[] = {
            CUP_JPC(jpcmain_fleck_co.paa),
            CUP_JPC(jpcpouch_fleck_co.paa),
            CUP_GEAR(pmag_co.paa),
            CUP_GEAR(taco_od.paa),
            CUP_GEAR(gear_co.paa),
            CUP_GEAR(pouch_co.paa),
            CUP_GEAR(beltod_co.paa),
            ""
        };
    };

    class CUP_V_JPC_lightbelt_rngr;
    class GVAR(light_belt): CUP_V_JPC_lightbelt_rngr {
        VEST_COMMON(light_belt);
        descriptionShort = "$STR_A3_SP_AL_III";
        hiddenSelections[] += {"insignia"};
        hiddenSelectionsTextures[] = {
            CUP_JPC(jpcmain_fleck_co.paa),
            CUP_JPC(jpcpouch_fleck_co.paa),
            CUP_GEAR(pouch_co.paa),
            CUP_GEAR(gear_co.paa),
            CUP_GEAR(beltod_co.paa),
            ""
        };
    };

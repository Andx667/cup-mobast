// CUP's own Flecktarn for carrier and pouches, the other gear in CUP's ranger green. No textures of our own.
// The last slot ("insignia", emptied) is a tan placard that CUP's model shows on the ground but not when worn.
// Included by CfgWeapons.hpp, before the other camouflages: they inherit from these vests.
    class CUP_V_JPC_tl_rngr;
    class GVAR(tl_flecktarn): CUP_V_JPC_tl_rngr {
        VEST_COMMON(tl_flecktarn);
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
    class GVAR(tl_belt_flecktarn): CUP_V_JPC_tlbelt_rngr {
        VEST_COMMON(tl_belt_flecktarn);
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
    class GVAR(communications_flecktarn): CUP_V_JPC_communications_rngr {
        VEST_COMMON(communications_flecktarn);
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
    class GVAR(communications_belt_flecktarn): CUP_V_JPC_communicationsbelt_rngr {
        VEST_COMMON(communications_belt_flecktarn);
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
    class GVAR(medical_flecktarn): CUP_V_JPC_medical_rngr {
        VEST_COMMON(medical_flecktarn);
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
    class GVAR(medical_belt_flecktarn): CUP_V_JPC_medicalbelt_rngr {
        VEST_COMMON(medical_belt_flecktarn);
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
    class GVAR(weapons_flecktarn): CUP_V_JPC_weapons_rngr {
        VEST_COMMON(weapons_flecktarn);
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
    class GVAR(weapons_belt_flecktarn): CUP_V_JPC_weaponsbelt_rngr {
        VEST_COMMON(weapons_belt_flecktarn);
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
    class GVAR(fast_flecktarn): CUP_V_JPC_Fast_rngr {
        VEST_COMMON(fast_flecktarn);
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
    class GVAR(fast_belt_flecktarn): CUP_V_JPC_Fastbelt_rngr {
        VEST_COMMON(fast_belt_flecktarn);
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
    class GVAR(light_belt_flecktarn): CUP_V_JPC_lightbelt_rngr {
        VEST_COMMON(light_belt_flecktarn);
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

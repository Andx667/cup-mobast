// Our own Flecktarn carrier and pouches (tools/make_mk4.py), small gear in CUP's green.
// Included by CfgWeapons.hpp, before the other camouflages: they inherit from these vests.
    class CUP_Vest_Camo_Base;
    class CUP_V_B_BAF_MTP_Osprey_Mk4_Rifleman: CUP_Vest_Camo_Base {
        class ItemInfo;
    };
    class GVAR(rifleman_flecktarn): CUP_V_B_BAF_MTP_Osprey_Mk4_Rifleman {
        VEST_COMMON(rifleman_flecktarn);
        hiddenSelections[] = {"camo1", "camo2", "camo12"}; // CUP leaves camo12 out, which would keep that gear tan
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\mk4_carrier_flecktarn_co.paa),
            QPATHTOF(data\mk4_pouches_flecktarn_co.paa),
            CUP_BAF(CUP_vests\osprey_mk3\data\forcerecon_gear_w_co.paa)
        };
        class ItemInfo: ItemInfo {
            hiddenSelections[] = {"camo1", "camo2", "camo12"};
        };
    };

    class CUP_V_B_BAF_MTP_Osprey_Mk4_Grenadier;
    class GVAR(grenadier_flecktarn): CUP_V_B_BAF_MTP_Osprey_Mk4_Grenadier {
        VEST_COMMON(grenadier_flecktarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\mk4_carrier_flecktarn_co.paa),
            QPATHTOF(data\mk4_pouches_flecktarn_co.paa),
            CUP_BAF(CUP_headgear\data\equip_w_co.paa)
        };
    };

    class CUP_V_B_BAF_MTP_Osprey_Mk4_AutomaticRifleman;
    class GVAR(automaticrifleman_flecktarn): CUP_V_B_BAF_MTP_Osprey_Mk4_AutomaticRifleman {
        VEST_COMMON(automaticrifleman_flecktarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\mk4_carrier_flecktarn_co.paa),
            QPATHTOF(data\mk4_pouches_flecktarn_co.paa)
        };
    };

    class CUP_V_B_BAF_MTP_Osprey_Mk4_Scout;
    class GVAR(scout_flecktarn): CUP_V_B_BAF_MTP_Osprey_Mk4_Scout {
        VEST_COMMON(scout_flecktarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\mk4_carrier_flecktarn_co.paa),
            CUP_BAF(CUP_vests\osprey_mk3\data\forcerecon_gear_w_co.paa),
            QPATHTOF(data\mk4_pouches_flecktarn_co.paa),
            CUP_BAF(CUP_headgear\data\equip_w_co.paa),
            QPATHTOF(data\mk4_pouches_flecktarn_co.paa)
        };
    };

    class CUP_V_B_BAF_MTP_Osprey_Mk4_Medic;
    class GVAR(medic_flecktarn): CUP_V_B_BAF_MTP_Osprey_Mk4_Medic {
        VEST_COMMON(medic_flecktarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\mk4_carrier_flecktarn_co.paa),
            CUP_BAF(CUP_vests\osprey_mk3\data\forcerecon_gear_w_co.paa),
            QPATHTOF(data\mk4_pouches_flecktarn_co.paa),
            CUP_BAF(CUP_headgear\data\equip_w_co.paa)
        };
    };

    class CUP_V_B_BAF_MTP_Osprey_Mk4_Engineer;
    class GVAR(engineer_flecktarn): CUP_V_B_BAF_MTP_Osprey_Mk4_Engineer {
        VEST_COMMON(engineer_flecktarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\mk4_carrier_flecktarn_co.paa),
            QPATHTOF(data\mk4_pouches_flecktarn_co.paa),
            CUP_BAF(CUP_headgear\data\equip_w_co.paa),
            QPATHTOF(data\mk4_pouches_flecktarn_co.paa)
        };
    };

    class CUP_V_B_BAF_MTP_Osprey_Mk4_Officer: CUP_Vest_Camo_Base {
        class ItemInfo;
    };
    class GVAR(officer_flecktarn): CUP_V_B_BAF_MTP_Osprey_Mk4_Officer {
        VEST_COMMON(officer_flecktarn);
        hiddenSelections[] = {"camo1", "camo2", "camo3", "camo12"}; // CUP leaves camo3 and camo12 out, which would keep that gear tan
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\mk4_carrier_flecktarn_co.paa),
            QPATHTOF(data\mk4_pouches_flecktarn_co.paa),
            CUP_BAF(CUP_headgear\data\equip_w_co.paa),
            CUP_BAF(CUP_vests\osprey_mk3\data\forcerecon_gear_w_co.paa)
        };
        class ItemInfo: ItemInfo {
            hiddenSelections[] = {"camo1", "camo2", "camo3", "camo12"};
        };
    };

    class CUP_V_B_BAF_MTP_Osprey_Mk4_Crewman;
    class GVAR(crewman_flecktarn): CUP_V_B_BAF_MTP_Osprey_Mk4_Crewman {
        VEST_COMMON(crewman_flecktarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\mk4_carrier_flecktarn_co.paa),
            CUP_BAF(CUP_vests\osprey_mk3\data\forcerecon_gear_w_co.paa),
            QPATHTOF(data\mk4_pouches_flecktarn_co.paa),
            CUP_BAF(CUP_headgear\data\equip_w_co.paa),
            QPATHTOF(data\mk4_pouches_flecktarn_co.paa)
        };
    };

    class CUP_V_B_BAF_MTP_Osprey_Mk4_Empty;
    class GVAR(empty_flecktarn): CUP_V_B_BAF_MTP_Osprey_Mk4_Empty {
        VEST_COMMON(empty_flecktarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\mk4_carrier_flecktarn_co.paa),
            QPATHTOF(data\mk4_pouches_flecktarn_co.paa)
        };
    };

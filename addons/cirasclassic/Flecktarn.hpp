// Our own Steingrau-Oliv carrier and Flecktarn pouches (tools/make_ciras.py).
// Included by CfgWeapons.hpp, before the other camouflages: they inherit from these vests.
    class CUP_V_PMC_CIRAS_Base;
    class CUP_V_PMC_CIRAS_OD_TL: CUP_V_PMC_CIRAS_Base {
        class ItemInfo;
    };
    class GVAR(tl_flecktarn): CUP_V_PMC_CIRAS_OD_TL {
        VEST_COMMON(tl_flecktarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\cirasclassic_carrier_co.paa),
            QPATHTOF(data\cirasclassic_pouches_flecktarn_co.paa),
            QPATHTOF(data\cirasclassic_accessories_flecktarn_co.paa)
        };
        class ItemInfo: ItemInfo {
            MOBAST_LOAD(100,190);
        };
    };

    class CUP_V_PMC_CIRAS_OD_Patrol: CUP_V_PMC_CIRAS_Base {
        class ItemInfo;
    };
    class GVAR(patrol_flecktarn): CUP_V_PMC_CIRAS_OD_Patrol {
        VEST_COMMON(patrol_flecktarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\cirasclassic_carrier_co.paa),
            QPATHTOF(data\cirasclassic_pouches_flecktarn_co.paa)
        };
        class ItemInfo: ItemInfo {
            MOBAST_LOAD(96,170);
        };
    };

    class CUP_V_PMC_CIRAS_OD_Grenadier: CUP_V_PMC_CIRAS_Base {
        class ItemInfo;
    };
    class GVAR(grenadier_flecktarn): CUP_V_PMC_CIRAS_OD_Grenadier {
        VEST_COMMON(grenadier_flecktarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\cirasclassic_carrier_co.paa),
            QPATHTOF(data\cirasclassic_pouches_flecktarn_co.paa),
            QPATHTOF(data\cirasclassic_accessories_flecktarn_co.paa)
        };
        class ItemInfo: ItemInfo {
            MOBAST_LOAD(98,180);
        };
    };

    class CUP_V_PMC_CIRAS_OD_Veh: CUP_V_PMC_CIRAS_Base {
        class ItemInfo;
    };
    class GVAR(crew_flecktarn): CUP_V_PMC_CIRAS_OD_Veh {
        VEST_COMMON(crew_flecktarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\cirasclassic_carrier_co.paa),
            QPATHTOF(data\cirasclassic_pouches_flecktarn_co.paa),
            QPATHTOF(data\cirasclassic_accessories_flecktarn_co.paa)
        };
        class ItemInfo: ItemInfo {
            MOBAST_LOAD(84,110);
        };
    };

    class CUP_V_PMC_CIRAS_OD_Empty: CUP_V_PMC_CIRAS_Base {
        class ItemInfo;
    };
    class GVAR(empty_flecktarn): CUP_V_PMC_CIRAS_OD_Empty {
        VEST_COMMON(empty_flecktarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\cirasclassic_carrier_co.paa),
            QPATHTOF(data\cirasclassic_pouches_flecktarn_co.paa)
        };
        class ItemInfo: ItemInfo {
            MOBAST_LOAD(70,40);
        };
    };

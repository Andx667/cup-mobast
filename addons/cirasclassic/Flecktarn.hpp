// Our own Steingrau-Oliv carrier and Flecktarn pouches (tools/make_ciras.py).
// Included by CfgWeapons.hpp, before the other camouflages: they inherit from these vests.
    class CUP_V_PMC_CIRAS_OD_TL;
    class GVAR(tl_flecktarn): CUP_V_PMC_CIRAS_OD_TL {
        VEST_COMMON(tl_flecktarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\cirasclassic_carrier_co.paa),
            QPATHTOF(data\cirasclassic_pouches_flecktarn_co.paa),
            QPATHTOF(data\cirasclassic_accessories_flecktarn_co.paa)
        };
    };

    class CUP_V_PMC_CIRAS_OD_Patrol;
    class GVAR(patrol_flecktarn): CUP_V_PMC_CIRAS_OD_Patrol {
        VEST_COMMON(patrol_flecktarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\cirasclassic_carrier_co.paa),
            QPATHTOF(data\cirasclassic_pouches_flecktarn_co.paa)
        };
    };

    class CUP_V_PMC_CIRAS_OD_Grenadier;
    class GVAR(grenadier_flecktarn): CUP_V_PMC_CIRAS_OD_Grenadier {
        VEST_COMMON(grenadier_flecktarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\cirasclassic_carrier_co.paa),
            QPATHTOF(data\cirasclassic_pouches_flecktarn_co.paa),
            QPATHTOF(data\cirasclassic_accessories_flecktarn_co.paa)
        };
    };

    class CUP_V_PMC_CIRAS_OD_Veh;
    class GVAR(crew_flecktarn): CUP_V_PMC_CIRAS_OD_Veh {
        VEST_COMMON(crew_flecktarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\cirasclassic_carrier_co.paa),
            QPATHTOF(data\cirasclassic_pouches_flecktarn_co.paa),
            QPATHTOF(data\cirasclassic_accessories_flecktarn_co.paa)
        };
    };

    class CUP_V_PMC_CIRAS_OD_Empty;
    class GVAR(empty_flecktarn): CUP_V_PMC_CIRAS_OD_Empty {
        VEST_COMMON(empty_flecktarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\cirasclassic_carrier_co.paa),
            QPATHTOF(data\cirasclassic_pouches_flecktarn_co.paa)
        };
    };

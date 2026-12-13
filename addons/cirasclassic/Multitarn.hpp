// The same vests with pouches in Multitarn: our own textures (tools/make_ciras.py).
// Included by CfgWeapons.hpp. Each inherits from its Flecktarn version.
    class GVAR(tl_multitarn): GVAR(tl_flecktarn) {
        VEST_COMMON(tl_multitarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\cirasclassic_carrier_co.paa),
            QPATHTOF(data\cirasclassic_pouches_multitarn_co.paa),
            QPATHTOF(data\cirasclassic_accessories_multitarn_co.paa)
        };
    };

    class GVAR(patrol_multitarn): GVAR(patrol_flecktarn) {
        VEST_COMMON(patrol_multitarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\cirasclassic_carrier_co.paa),
            QPATHTOF(data\cirasclassic_pouches_multitarn_co.paa)
        };
    };

    class GVAR(grenadier_multitarn): GVAR(grenadier_flecktarn) {
        VEST_COMMON(grenadier_multitarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\cirasclassic_carrier_co.paa),
            QPATHTOF(data\cirasclassic_pouches_multitarn_co.paa),
            QPATHTOF(data\cirasclassic_accessories_multitarn_co.paa)
        };
    };

    class GVAR(crew_multitarn): GVAR(crew_flecktarn) {
        VEST_COMMON(crew_multitarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\cirasclassic_carrier_co.paa),
            QPATHTOF(data\cirasclassic_pouches_multitarn_co.paa),
            QPATHTOF(data\cirasclassic_accessories_multitarn_co.paa)
        };
    };

    class GVAR(empty_multitarn): GVAR(empty_flecktarn) {
        VEST_COMMON(empty_multitarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\cirasclassic_carrier_co.paa),
            QPATHTOF(data\cirasclassic_pouches_multitarn_co.paa)
        };
    };

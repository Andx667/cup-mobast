// The same vests with pouches in Tropentarn: our own textures (tools/make_ciras.py).
// Included by CfgWeapons.hpp. Each inherits from its Flecktarn version.
    class GVAR(tl_tropentarn): GVAR(tl_flecktarn) {
        VEST_COMMON(tl_tropentarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\cirasclassic_carrier_co.paa),
            QPATHTOF(data\cirasclassic_pouches_tropentarn_co.paa),
            QPATHTOF(data\cirasclassic_accessories_tropentarn_co.paa)
        };
    };

    class GVAR(patrol_tropentarn): GVAR(patrol_flecktarn) {
        VEST_COMMON(patrol_tropentarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\cirasclassic_carrier_co.paa),
            QPATHTOF(data\cirasclassic_pouches_tropentarn_co.paa)
        };
    };

    class GVAR(grenadier_tropentarn): GVAR(grenadier_flecktarn) {
        VEST_COMMON(grenadier_tropentarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\cirasclassic_carrier_co.paa),
            QPATHTOF(data\cirasclassic_pouches_tropentarn_co.paa),
            QPATHTOF(data\cirasclassic_accessories_tropentarn_co.paa)
        };
    };

    class GVAR(crew_tropentarn): GVAR(crew_flecktarn) {
        VEST_COMMON(crew_tropentarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\cirasclassic_carrier_co.paa),
            QPATHTOF(data\cirasclassic_pouches_tropentarn_co.paa),
            QPATHTOF(data\cirasclassic_accessories_tropentarn_co.paa)
        };
    };

    class GVAR(empty_tropentarn): GVAR(empty_flecktarn) {
        VEST_COMMON(empty_tropentarn);
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\cirasclassic_carrier_co.paa),
            QPATHTOF(data\cirasclassic_pouches_tropentarn_co.paa)
        };
    };

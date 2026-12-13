// The same backpacks in Tropentarn: our own textures (tools/make_backpack.py).
// Included by CfgVehicles.hpp.
    class GVAR(scout_tropentarn): GVAR(scout_flecktarn) {
        VEST_COMMON(scout_tropentarn);
        hiddenSelectionsTextures[] = {QPATHTOF(data\scout_tropentarn_co.paa)};
    };

    class GVAR(kombat_tropentarn): GVAR(kombat_flecktarn) {
        VEST_COMMON(kombat_tropentarn);
        hiddenSelectionsTextures[] = {QPATHTOF(data\kombat_tropentarn_co.paa)};
    };

    class GVAR(kombat_radio_tropentarn): GVAR(kombat_radio_flecktarn) {
        VEST_COMMON(kombat_radio_tropentarn);
        hiddenSelectionsTextures[] = {QPATHTOF(data\kombat_tropentarn_co.paa)};
    };

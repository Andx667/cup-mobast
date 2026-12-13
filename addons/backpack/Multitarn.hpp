// The same backpacks in Multitarn: our own textures (tools/make_backpack.py).
// Included by CfgVehicles.hpp.
    class GVAR(scout_multitarn): GVAR(scout_flecktarn) {
        VEST_COMMON(scout_multitarn);
        hiddenSelectionsTextures[] = {QPATHTOF(data\scout_multitarn_co.paa)};
    };

    class GVAR(kombat_multitarn): GVAR(kombat_flecktarn) {
        VEST_COMMON(kombat_multitarn);
        hiddenSelectionsTextures[] = {QPATHTOF(data\kombat_multitarn_co.paa)};
    };

    class GVAR(kombat_radio_multitarn): GVAR(kombat_radio_flecktarn) {
        VEST_COMMON(kombat_radio_multitarn);
        hiddenSelectionsTextures[] = {QPATHTOF(data\kombat_multitarn_co.paa)};
    };

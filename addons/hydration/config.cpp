#include "script_component.hpp"

class CfgPatches {
    class ADDON {
        name = COMPONENT_NAME;
        author = AUTHOR;
        url = "https://github.com/Andx667/cup-mobast";
        requiredVersion = REQUIRED_VERSION;
        requiredAddons[] = {"cmb_main", "cfp_backpacks"};
        skipWhenMissingDependencies = 1; // Community Factions Project is optional
        units[] = {
            QGVAR(pack_flecktarn),
            QGVAR(pack_tropentarn),
            QGVAR(pack_multitarn)
        };
        weapons[] = {};
        VERSION_CONFIG;
    };
};

#include "CfgVehicles.hpp"

#include "script_component.hpp"

class CfgPatches {
    class ADDON {
        name = COMPONENT_NAME;
        author = AUTHOR;
        url = "https://github.com/Andx667/cup-flecktarn-vests";
        requiredVersion = REQUIRED_VERSION;
        requiredAddons[] = {"cfv_main", "CUP_Weapons_Backpacks"};
        units[] = {
            QGVAR(scout_flecktarn),
            QGVAR(scout_tropentarn),
            QGVAR(scout_multitarn)
        };
        weapons[] = {};
        VERSION_CONFIG;
    };
};

#include "CfgVehicles.hpp"

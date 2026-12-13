#include "script_component.hpp"

class CfgPatches {
    class ADDON {
        name = COMPONENT_NAME;
        author = AUTHOR;
        url = "https://github.com/Andx667/cup-mobast";
        requiredVersion = REQUIRED_VERSION;
        requiredAddons[] = {"cmb_main", "CFP_Vests_Config"};
        skipWhenMissingDependencies = 1; // Community Factions Project is optional
        units[] = {};
        weapons[] = {
            QGVAR(machinegunner_flecktarn),
            QGVAR(breacher_flecktarn),
            QGVAR(rifleman_flecktarn)
        };
        VERSION_CONFIG;
    };
};

#include "CfgWeapons.hpp"

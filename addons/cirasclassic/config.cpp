#include "script_component.hpp"

class CfgPatches {
    class ADDON {
        name = COMPONENT_NAME;
        author = AUTHOR;
        url = "https://github.com/Andx667/cup-flecktarn-vests";
        requiredVersion = REQUIRED_VERSION;
        requiredAddons[] = {"cfv_main", "CUP_Creatures_Military_PMC"};
        units[] = {};
        weapons[] = {
            QGVAR(tl_flecktarn),
            QGVAR(patrol_flecktarn),
            QGVAR(grenadier_flecktarn),
            QGVAR(crew_flecktarn),
            QGVAR(empty_flecktarn),
            QGVAR(tl_tropentarn),
            QGVAR(patrol_tropentarn),
            QGVAR(grenadier_tropentarn),
            QGVAR(crew_tropentarn),
            QGVAR(empty_tropentarn),
            QGVAR(tl_multitarn),
            QGVAR(patrol_multitarn),
            QGVAR(grenadier_multitarn),
            QGVAR(crew_multitarn),
            QGVAR(empty_multitarn)
        };
        VERSION_CONFIG;
    };
};

#include "CfgWeapons.hpp"

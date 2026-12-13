#include "script_component.hpp"

class CfgPatches {
    class ADDON {
        name = COMPONENT_NAME;
        author = AUTHOR;
        url = "https://github.com/Andx667/cup-flecktarn-vests";
        requiredVersion = REQUIRED_VERSION;
        requiredAddons[] = {"cfv_main", "CUP_Creatures_Military_USArmy"};
        units[] = {};
        weapons[] = {
            QGVAR(full_flecktarn),
            QGVAR(patrol_flecktarn),
            QGVAR(light_flecktarn),
            QGVAR(light_noptt_flecktarn),
            QGVAR(full_tropentarn),
            QGVAR(patrol_tropentarn),
            QGVAR(light_tropentarn),
            QGVAR(light_noptt_tropentarn),
            QGVAR(full_multitarn),
            QGVAR(patrol_multitarn),
            QGVAR(light_multitarn),
            QGVAR(light_noptt_multitarn)
        };
        VERSION_CONFIG;
    };
};

#include "CfgWeapons.hpp"

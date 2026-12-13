#include "script_component.hpp"

class CfgPatches {
    class ADDON {
        name = COMPONENT_NAME;
        author = AUTHOR;
        url = "https://github.com/Andx667/cup-flecktarn-vests";
        requiredVersion = REQUIRED_VERSION;
        requiredAddons[] = {"cfv_main", "CUP_Creatures_Military_BAF"};
        units[] = {};
        weapons[] = {
            QGVAR(rifleman_flecktarn),
            QGVAR(grenadier_flecktarn),
            QGVAR(automaticrifleman_flecktarn),
            QGVAR(scout_flecktarn),
            QGVAR(medic_flecktarn),
            QGVAR(engineer_flecktarn),
            QGVAR(officer_flecktarn),
            QGVAR(crewman_flecktarn),
            QGVAR(empty_flecktarn),
            QGVAR(rifleman_tropentarn),
            QGVAR(grenadier_tropentarn),
            QGVAR(automaticrifleman_tropentarn),
            QGVAR(scout_tropentarn),
            QGVAR(medic_tropentarn),
            QGVAR(engineer_tropentarn),
            QGVAR(officer_tropentarn),
            QGVAR(crewman_tropentarn),
            QGVAR(empty_tropentarn),
            QGVAR(rifleman_multitarn),
            QGVAR(grenadier_multitarn),
            QGVAR(automaticrifleman_multitarn),
            QGVAR(scout_multitarn),
            QGVAR(medic_multitarn),
            QGVAR(engineer_multitarn),
            QGVAR(officer_multitarn),
            QGVAR(crewman_multitarn),
            QGVAR(empty_multitarn)
        };
        VERSION_CONFIG;
    };
};

#include "CfgWeapons.hpp"

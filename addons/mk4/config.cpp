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
            QGVAR(rifleman),
            QGVAR(grenadier),
            QGVAR(automaticrifleman),
            QGVAR(scout),
            QGVAR(medic),
            QGVAR(engineer),
            QGVAR(officer),
            QGVAR(crewman),
            QGVAR(empty)
        };
        VERSION_CONFIG;
    };
};

#include "CfgWeapons.hpp"

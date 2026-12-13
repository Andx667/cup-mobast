#include "script_component.hpp"

class CfgPatches {
    class ADDON {
        name = COMPONENT_NAME;
        author = AUTHOR;
        url = "https://github.com/Andx667/cup-flecktarn-vests";
        requiredVersion = REQUIRED_VERSION;
        requiredAddons[] = {"cfv_main", "CUP_Creatures_Military_Germany", "CUP_Creatures_Military_USMC"};
        units[] = {};
        weapons[] = {
            QGVAR(tl),
            QGVAR(tl_belt),
            QGVAR(communications),
            QGVAR(communications_belt),
            QGVAR(medical),
            QGVAR(medical_belt),
            QGVAR(weapons),
            QGVAR(weapons_belt),
            QGVAR(fast),
            QGVAR(fast_belt),
            QGVAR(light_belt)
        };
        VERSION_CONFIG;
    };
};

#include "CfgWeapons.hpp"

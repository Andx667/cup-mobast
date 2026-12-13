#include "script_component.hpp"

class CfgPatches {
    class ADDON {
        name = COMPONENT_NAME;
        author = AUTHOR;
        url = "https://github.com/Andx667/cup-flecktarn-vests";
        requiredVersion = REQUIRED_VERSION;
        requiredAddons[] = {"cfv_main", "CUP_Creatures_Military_USMC"};
        units[] = {};
        weapons[] = {
            QGVAR(tl_flecktarn),
            QGVAR(tl_belt_flecktarn),
            QGVAR(communications_flecktarn),
            QGVAR(communications_belt_flecktarn),
            QGVAR(medical_flecktarn),
            QGVAR(medical_belt_flecktarn),
            QGVAR(weapons_flecktarn),
            QGVAR(weapons_belt_flecktarn),
            QGVAR(fast_flecktarn),
            QGVAR(fast_belt_flecktarn),
            QGVAR(light_flecktarn),
            QGVAR(light_belt_flecktarn),
            QGVAR(tl_tropentarn),
            QGVAR(tl_belt_tropentarn),
            QGVAR(communications_tropentarn),
            QGVAR(communications_belt_tropentarn),
            QGVAR(medical_tropentarn),
            QGVAR(medical_belt_tropentarn),
            QGVAR(weapons_tropentarn),
            QGVAR(weapons_belt_tropentarn),
            QGVAR(fast_tropentarn),
            QGVAR(fast_belt_tropentarn),
            QGVAR(light_tropentarn),
            QGVAR(light_belt_tropentarn),
            QGVAR(tl_multitarn),
            QGVAR(tl_belt_multitarn),
            QGVAR(communications_multitarn),
            QGVAR(communications_belt_multitarn),
            QGVAR(medical_multitarn),
            QGVAR(medical_belt_multitarn),
            QGVAR(weapons_multitarn),
            QGVAR(weapons_belt_multitarn),
            QGVAR(fast_multitarn),
            QGVAR(fast_belt_multitarn),
            QGVAR(light_multitarn),
            QGVAR(light_belt_multitarn)
        };
        VERSION_CONFIG;
    };
};

#include "CfgWeapons.hpp"

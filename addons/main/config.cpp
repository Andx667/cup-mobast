#include "script_component.hpp"

class CfgPatches {
    class ADDON {
        name = COMPONENT_NAME;
        author = AUTHOR;
        url = "https://github.com/Andx667/cup-mobast";
        requiredVersion = REQUIRED_VERSION;
        requiredAddons[] = {"CUP_Creatures_People_Core"};
        units[] = {};
        weapons[] = {};
        VERSION_CONFIG;
    };
};

// The vests' dlc entry points here, so the arsenal shows this mod's icon instead of CUP's
class CfgMods {
    class PREFIX {
        dir = "@cmb";
        name = QUOTE(MOD_NAME);
        author = AUTHOR;
        picture = "\z\cmb\addons\main\data\icon_ca.paa";
        logo = "\z\cmb\addons\main\data\icon_ca.paa";
        logoOver = "\z\cmb\addons\main\data\icon_ca.paa";
        logoSmall = "\z\cmb\addons\main\data\icon_ca.paa";
        hidePicture = 1;
        hideName = 1;
        actionName = "GitHub";
        action = "https://github.com/Andx667/cup-mobast";
        description = "The Bundeswehr's MOBAST vest system, recreated with CUP's CIRAS, and a fictional CPC, in Flecktarn, Tropentarn and Multitarn.";
    };
};

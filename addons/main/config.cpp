#include "script_component.hpp"

class CfgPatches {
    class ADDON {
        name = COMPONENT_NAME;
        author = AUTHOR;
        url = "https://github.com/Andx667/cup-flecktarn-vests";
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
        dir = "@cfv";
        name = QUOTE(MOD_NAME);
        author = AUTHOR;
        picture = "\z\cfv\addons\main\data\icon_ca.paa";
        logo = "\z\cfv\addons\main\data\icon_ca.paa";
        logoOver = "\z\cfv\addons\main\data\icon_ca.paa";
        logoSmall = "\z\cfv\addons\main\data\icon_ca.paa";
        hidePicture = 1;
        hideName = 1;
        actionName = "GitHub";
        action = "https://github.com/Andx667/cup-flecktarn-vests";
        description = "CUP's JPC, CPC and Osprey Mk4 plate carriers in Flecktarn, Tropentarn and Multitarn.";
    };
};

// The same vests in Multitarn: our own texture (tools/make_ciras.py).
// Included by CfgWeapons.hpp. Each inherits from its Flecktarn version.
    class GVAR(full_multitarn): GVAR(full_flecktarn) {
        VEST_COMMON(full_multitarn);
        hiddenSelectionsTextures[] = {QPATHTOF(data\ciras_multitarn_co.paa)};
    };

    class GVAR(patrol_multitarn): GVAR(patrol_flecktarn) {
        VEST_COMMON(patrol_multitarn);
        hiddenSelectionsTextures[] = {QPATHTOF(data\ciras_multitarn_co.paa)};
    };

    class GVAR(light_multitarn): GVAR(light_flecktarn) {
        VEST_COMMON(light_multitarn);
        hiddenSelectionsTextures[] = {QPATHTOF(data\ciras_multitarn_co.paa)};
    };

    class GVAR(light_noptt_multitarn): GVAR(light_noptt_flecktarn) {
        VEST_COMMON(light_noptt_multitarn);
        hiddenSelectionsTextures[] = {QPATHTOF(data\ciras_multitarn_co.paa)};
    };

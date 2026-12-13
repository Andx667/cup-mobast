// The same vests in Tropentarn: our own texture (tools/make_ciras.py).
// Included by CfgWeapons.hpp. Each inherits from its Flecktarn version.
    class GVAR(full_tropentarn): GVAR(full_flecktarn) {
        VEST_COMMON(full_tropentarn);
        hiddenSelectionsTextures[] = {QPATHTOF(data\ciras_tropentarn_co.paa)};
    };

    class GVAR(patrol_tropentarn): GVAR(patrol_flecktarn) {
        VEST_COMMON(patrol_tropentarn);
        hiddenSelectionsTextures[] = {QPATHTOF(data\ciras_tropentarn_co.paa)};
    };

    class GVAR(light_tropentarn): GVAR(light_flecktarn) {
        VEST_COMMON(light_tropentarn);
        hiddenSelectionsTextures[] = {QPATHTOF(data\ciras_tropentarn_co.paa)};
    };

    class GVAR(light_noptt_tropentarn): GVAR(light_noptt_flecktarn) {
        VEST_COMMON(light_noptt_tropentarn);
        hiddenSelectionsTextures[] = {QPATHTOF(data\ciras_tropentarn_co.paa)};
    };

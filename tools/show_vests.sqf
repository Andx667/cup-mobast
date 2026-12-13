// Debug console (in preview, local exec): every vest of one carrier on a soldier, near row facing you, far row facing away.
// Set the carrier here: "jpc", "cpc" or "mk4". Run again to reset. Wears BWMod's Flecktarn uniform if BWMod is loaded.
private _carrier = "jpc";

{ deleteVehicle _x } forEach (missionNamespace getVariable ["cfv_units", []]);
cfv_units = [];
private _prefix = format ["cfv_%1_", _carrier];
private _vests = "getNumber (_x >> 'scope') == 2" configClasses (configFile >> "CfgWeapons") apply { configName _x } select { _x find _prefix == 0 };
private _dir = getDir player;
{
    private _vest = _x;
    private _side = (_forEachIndex - (count _vests - 1) / 2) * 1.5;
    {
        _x params ["_dist", "_turn"];
        private _unit = createAgent ["C_man_1", player getPos [1, _dir], [], 0, "CAN_COLLIDE"];
        _unit disableAI "ALL";
        _unit setPosATL (player modelToWorld [_side, _dist, 0]);
        _unit setDir (_dir + _turn);
        if (isClass (configFile >> "CfgWeapons" >> "BWA3_Uniform_Fleck")) then { _unit forceAddUniform "BWA3_Uniform_Fleck" };
        _unit addVest _vest;
        cfv_units pushBack _unit;
    } forEach [[6, 180], [9, 0]];
} forEach _vests;
hint format ["%1: %2 of %3 vests applied", _carrier, { vest _x != "" } count cfv_units, count cfv_units];

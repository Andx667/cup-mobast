// Pictures for the README and the Workshop page: soldiers in BWMod's uniforms wearing the vests.
// Run with: python tools/capture/capture.py OUT_DIR tools/capture/cfv_gallery.Stratis
waitUntil { time > 1 && !isNull findDisplay 46 };
enableEnvironment false;
showHUD false;
showCinemaBorder false;
player allowDamage false;
player enableSimulation false;
hideObject player;
0 setFog 0;

// The sun behind the camera, no plants within 10 m, level ground, and the spot with the most trees in the background
(getLighting select 2) params ["_sunX", "_sunY"];
private _dir = _sunX atan2 _sunY; // the way the light travels, so also the way the camera looks
private _spot = [3000, 3000, 0];
private _best = -1;
for "_i" from 0 to 4000 do {
    private _pos = [1500 + (_i random 4500), 1500 + ((_i + 5000) random 5000), 0];
    if (!surfaceIsWater _pos && { (surfaceNormal _pos) select 2 > 0.995 }
        && { nearestTerrainObjects [_pos, [], 10, false] isEqualTo [] } && { !isOnRoad _pos }) then {
        private _behind = _pos getPos [38, _dir];
        private _trees = count nearestTerrainObjects [_behind, ["TREE", "SMALL TREE"], 24, false] - abs (getTerrainHeightASL _behind - getTerrainHeightASL _pos);
        if (_trees > _best) then { _best = _trees; _spot = _pos };
    };
};
diag_log text format ["CFV_SPOT %1 dir %2 trees %3", _spot, _dir, _best];

private _cam = "camera" camCreate _spot;
_cam cameraEffect ["internal", "back"];
_cam camSetFov 0.3;
_cam camCommit 0;
setApertureNew [110, 110, 110, 1];

{
    _x params ["_name", "_vests"];
    private _units = [];
    {
        private _side = (_forEachIndex - (count _vests - 1) / 2) * 0.95;
        private _depth = [0, 0.5] select (_forEachIndex % 2);
        private _pos = _spot getPos [_side, _dir + 90] getPos [_depth, _dir];
        private _unit = createAgent ["B_Soldier_F", _pos, [], 0, "CAN_COLLIDE"];
        _unit disableAI "ALL";
        removeAllWeapons _unit;
        removeGoggles _unit;
        removeBackpack _unit;
        _unit unlinkItem "NVGoggles";
        private _camo = switch (true) do {
            case ("_tropentarn" in _x): { "Tropen" };
            case ("_multitarn" in _x): { "Multi" };
            default { "Fleck" };
        };
        _unit forceAddUniform ("BWA3_Uniform_" + _camo);
        _unit addHeadgear ("BWA3_OpsCore_FastMT_" + _camo);
        _unit addVest _x;
        _unit setPosATL [_pos select 0, _pos select 1, 0];
        _unit setDir (_dir + 180 - _side * 8);
        _unit switchMove "AmovPercMstpSnonWnonDnon";
        _units pushBack _unit;
    } forEach _vests;
    {
        _x params ["_suffix", "_distance", "_height"];
        private _camPos = _spot getPos [_distance, _dir + 180];
        _cam setPosATL [_camPos select 0, _camPos select 1, _height];
        _cam setDir _dir;
        _cam camSetFocus [-1, -1];
        _cam camSetTarget (ATLToASL (_spot vectorAdd [0, 0, 1.2]) call { ASLToAGL _this });
        _cam camCommit 0;
        uiSleep 4;
        screenshot format ["gallery_%1%2.png", _name, _suffix];
        uiSleep 0.5;
    } forEach [["", 5.4, 1.45]];
    { deleteVehicle _x } forEach _units;
} forEach [
    ["jpc", ["cfv_jpc_medical_belt_flecktarn", "cfv_jpc_tl_flecktarn", "cfv_jpc_light_belt_flecktarn", "cfv_jpc_weapons_flecktarn", "cfv_jpc_communications_belt_flecktarn"]],
    ["cpc", ["cfv_cpc_medical_belt_flecktarn", "cfv_cpc_tl_flecktarn", "cfv_cpc_light_flecktarn", "cfv_cpc_weapons_flecktarn", "cfv_cpc_communications_belt_flecktarn"]],
    ["mk4", ["cfv_mk4_medic_flecktarn", "cfv_mk4_scout_flecktarn", "cfv_mk4_rifleman_flecktarn", "cfv_mk4_grenadier_flecktarn", "cfv_mk4_officer_flecktarn"]],
    ["overview", ["cfv_jpc_tl_flecktarn", "cfv_cpc_light_flecktarn", "cfv_mk4_automaticrifleman_flecktarn"]],
    ["tropentarn", ["cfv_jpc_light_belt_tropentarn", "cfv_cpc_light_tropentarn", "cfv_mk4_automaticrifleman_tropentarn", "cfv_jpc_tl_tropentarn", "cfv_mk4_grenadier_tropentarn"]],
    ["multitarn", ["cfv_jpc_light_belt_multitarn", "cfv_cpc_light_multitarn", "cfv_mk4_automaticrifleman_multitarn", "cfv_jpc_tl_multitarn", "cfv_mk4_grenadier_multitarn"]]
];

diag_log text "CFV_DONE";
uiSleep 1;
endMission "END1";

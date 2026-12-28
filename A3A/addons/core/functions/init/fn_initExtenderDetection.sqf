#include "..\..\script_component.hpp"
FIX_LINE_NUMBERS()
/* ----------------------------------------------------------------------------
Function: A3A_fnc_initExtenderDetection

Description:
    Try to find mods depending on A3U (extenders) and validate their compatibility

Parameters:

Optional:

Example:

Returns:
    Nothing

Environment:
    Server, Unscheduled

Author:
    UnseenKill/gor3Splatter
---------------------------------------------------------------------------- */
TRACE_1(QFUNCMAIN(initExtenderDetection),_this);

private _ignore = [
    QUOTE(DOUBLES(PREFIX,bazaar)),
    QUOTE(DOUBLES(PREFIX,config_fixes)),
    QUOTE(DOUBLES(PREFIX,core)),
    QUOTE(DOUBLES(PREFIX,events)),
    QUOTE(DOUBLES(PREFIX,garage)),
    QUOTE(DOUBLES(PREFIX,gui)),
    QUOTE(DOUBLES(PREFIX,hals)),
    QUOTE(DOUBLES(PREFIX,jeroen_arsenal)),
    QUOTE(DOUBLES(PREFIX,logistics)),
    QUOTE(DOUBLES(PREFIX,main_menu)),
    QUOTE(DOUBLES(PREFIX,maps)),
    QUOTE(DOUBLES(PREFIX,patcom)),
    QUOTE(DOUBLES(PREFIX,scrt)),
    QUOTE(DOUBLES(PREFIX,ultimate)),
    QUOTE(DOUBLES(PREFIX,zeus))
] apply { toLowerANSI _x };

private _validation = missionNamespace getVariable["A3A_core_func_validateExtenderCompat", { false }];
private _extenders = QUOTE(
    (getArray(_x >> 'requiredAddons') apply { toLowerANSI _x } arrayIntersect _ignore) isNotEqualTo []
) configClasses(configFile >> "CfgPatches") select {
    // Ignore our own cross-dependencies
    private _addon = toLowerANSI configName _x;
    _ignore findIf { _addon find _x isEqualTo 0 } isEqualTo -1;
} apply {
    [_x] call _validation;
};

_extenders = _extenders apply {
    [
        _x get "author",
        _x get "name",
        _x get "extender",
        _x
    ]
};

_extenders sort true;
_extenders = _extenders apply { _x select -1 };

_extenders = [_extenders] call FUNCMAIN(validateExtenderInfo);

GVAR(extendersLoaded) = _extenders;
GVAR(extendersLoadedInvalid) = GVAR(extendersLoaded) select {
    (_x get "compatStatus" isNotEqualTo EXTENDER_STATUS_GOOD)
};

INFO("Extender detection completed.");

if (GVAR(extendersLoaded) isEqualTo []) then {
    INFO("No extenders loaded/found.");
} else {
    INFO_2("Found %1 extenders. %2 of which have compatibility issues.",count GVAR(extendersLoaded),count GVAR(extendersLoadedInvalid));
    {
        if (_x get "compatStatus" isEqualTo EXTENDER_STATUS_GOOD) then {
            INFO_5("#%1: %2 [title: %3, author: %4, version: %5]",_forEachIndex,_x,_x get "name",_x get "author",_x get "version");
        } else {
            INFO_6("#%1: %2 [title: %3, author: %4, version: %5] (incompatible: %6)",_forEachIndex,_x,_x get "name",_x get "author",_x get "version",_x get "compatReason");
        };
    } forEach GVAR(extendersLoaded);
};

nil;

#include "..\..\script_component.hpp"
/* ----------------------------------------------------------------------------
Function: A3A_fnc_validateExtenderInfo

Description:
    Validates the information provided by extenders, find conflicts

Parameters:
    0: _extenders - collected extender information <ARRAY>

Optional:

Returns:
    New list of validated extender information <ARRAY>

Environment:
    Server, Unscheduled

Author:
    UnseenKill/gor3Splatter
---------------------------------------------------------------------------- */
TRACE_1(QFUNCMAIN(validateExtenderInfo),_this);

if !assert(params[
    ["_extenders", nil, [[]]]
]) exitWith {[]};

private _extendedData = createHashMapFromArray(_extenders apply {
    [_x get "extender", _x];
});
private _overriddenFunctions = createHashMap;

// Check function overrides; also, reconvert hashmap to array for result
_extendedData apply {
    private _extenderName = _x;
    private _extender = _y;

    // Already know something's wonky
    if !(_extender get "compatStatus" in [EXTENDER_STATUS_GOOD, EXTENDER_STATUS_MIGHT_BE_COMPATIBLE]) then {
        continueWith _extender;
    };

    // Check overrides for full extenders, only
    if (_extender get "extenderType" isNotEqualTo "full") then {
        continueWith _extender;
    };

    private _overrides = _extender get "extenderOverrides" apply { trim _x };

    (_overrides - [""]) apply {
        private _functionName = toLowerANSI _x;
        private _overridingExtenders = _overriddenFunctions getOrDefault[_functionName, [], true];
        _overridingExtenders pushBackUnique _extenderName;
        _overriddenFunctions set[_functionName, _overridingExtenders];

        // Conflict detected for this function
        if (count _overridingExtenders > 1) then {
            WARNING_3("extender ""%1"" overrides function ""%2""; but so do extenders ""%3""",_extenderName,_functionName,_overridingExtenders - [_extenderName]);
            _overridingExtenders apply {
                _extendedData get _x set["compatStatus", EXTENDER_STATUS_CONFLICT];
                _extendedData get _x set["compatReason", format["Conflicts with extenders: %1", (_overridingExtenders - [_x]) joinString ", "]];
            };
        };
    };

    _extender;
};

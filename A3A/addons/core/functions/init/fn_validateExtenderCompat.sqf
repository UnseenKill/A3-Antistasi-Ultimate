#include "..\..\script_component.hpp"
FIX_LINE_NUMBERS()
/* ----------------------------------------------------------------------------
Function: A3A_fnc_validateExtenderCompat

Description:
    Validates the compatibility of the extender with the current version

Parameters:
    0: _config - some mod's CfgPatches entry <CONFIG>

Optional:

Example:

Returns:
    <HASHMAP> containing the compatibility status of the extender

Environment:
    Server, Unscheduled

Author:
    UnseenKill/gor3Splatter
---------------------------------------------------------------------------- */
TRACE_1(QFUNCMAIN(validateExtenderCompat),_this);

if !assert(params[
    ["_config", nil, [configNull]]
]) exitWith {};

#define AUGMENT_PROPERTY(type,name,defaultValue) (call { \
    private _name = QUOTE(name); \
    if (_name find "A3A_" == 0) then { \
        _name = _name select [4]; \
    }; \
    switch true do { \
        case (is##type(_config >> QUOTE(name))): { \
            _extender set[_name, get##type(_config >> QUOTE(name))]; \
        }; \
        case (!isNil "_addonRootConfig" && { is##type(_addonRootConfig >> QUOTE(name)) }): { \
            _extender set[_name, get##type(_addonRootConfig >> QUOTE(name))]; \
        }; \
        default { \
            _extender set[_name, defaultValue]; \
        }; \
    }; \
})

private _ourVersion = parseNumber([VERSION_AR_FULL] select[0, 2] joinString ".");
private _extender = createHashMapFromArray[
    ["compatDeclared", 0],
    ["compatReason", "compatible"],
    ["compatStatus", EXTENDER_STATUS_GOOD], // 0=all good, 1=incompatible, 2=might be compatible
    ["extender", configName _config]
];

private _addonRootConfig = if !(isText(_config >> "addonRootClass")) then {
    nil;
} else {
    configFile >> "CfgPatches" >> getText(_config >> "addonRootClass");
};

AUGMENT_PROPERTY(Text,author,"Unknown");
AUGMENT_PROPERTY(Text,name,configName _config);
AUGMENT_PROPERTY(Number,version,0);
AUGMENT_PROPERTY(Array,A3A_extenderCompatibility,configNull);
AUGMENT_PROPERTY(Text,A3A_extenderType,"");
AUGMENT_PROPERTY(Array,A3A_extenderOverrides,nil);

try {
    switch (_extender get "extenderType") do {
        case "full": {
            if (isNil { _extender get "extenderOverrides" }) then {
                throw ["full extenders must have overrides specified", EXTENDER_STATUS_INCOMPATIBLE];
            };
        };
        case "configOnly";
        case "template": {
            if !(isNil { _extender get "extenderOverrides" }) then {
                throw ["template/configOnly extenders must not have overrides specified", EXTENDER_STATUS_INCOMPATIBLE];
            };
        };
        default {
            throw ["extenderType is wrong/not specified; must be one of ""configOnly"",""full"",""template""", EXTENDER_STATUS_INCOMPATIBLE];
        };
    };

    if !(_extender get "extenderCompatibility" isEqualType []) then {
        throw ["missing extenderCompatibility information or it's not an array", EXTENDER_STATUS_INCOMPATIBLE];
    };

    private _compatVersion = _extender get "extenderCompatibility";

    if !assert(_compatVersion params[
        ["_major", nil, [0]],
        ["_minor", nil, [0]]
    ]) then {
        throw ["extenderCompatibility needs to be an array with two integer elements", EXTENDER_STATUS_INCOMPATIBLE];
    };

    _compatVersion = parseNumber format["%1.%2", _major, _minor];
    _extender set["compatDeclared", _compatVersion];

    if (_major > MAJOR) then {
        throw ["can't declare compatibility for a higher major version", EXTENDER_STATUS_INCOMPATIBLE];
    };

    if (_minor > MINOR) then {
        throw ["can't declare compatibility for a higher minor version", EXTENDER_STATUS_INCOMPATIBLE];
    };

    if (MINOR > 0 && _minor isEqualTo 0 && { _extender get "extenderType" isEqualTo "full" }) then {
        throw ["only declared compatibility for major versions", EXTENDER_STATUS_MIGHT_BE_COMPATIBLE];
    };

    if (_compatVersion < _ourVersion) then {
        throw ["compatibility version is lower than our version", EXTENDER_STATUS_INCOMPATIBLE];
    };
} catch {
    _exception params["_reason","_status"];
    _extender set["compatReason", _reason];
    _extender set["compatStatus", _status];
};

_extender;

#include "..\..\script_component.hpp"
/* ----------------------------------------------------------------------------
Function: A3A_fnc_breakLogLine

Description:
    Breaks up a log line into smaller segments if it exceeds a character limit

Parameters:
    0: _logLine - the log line to be broken up <STRING>

Optional:
    1: _maxLength - the maximum length of each segment <SCALAR>

Example:
    (begin example)
    ["This is a very long log line that needs to be broken up into smaller segments"] call A3A_fnc_breakLogLine;
    ["This is a very long log line that needs to be broken up into smaller segments", 20] call A3A_fnc_breakLogLine;
    (end example)

Returns:
    <ARRAY> - an array of log line segments

Environment:
    Client/Server, Unscheduled

Author:
    UnseenKill/gor3Splatter
---------------------------------------------------------------------------- */
if !assert(params[
    ["_logLine", nil, [""]]
]) exitWith {[]};

private _maxLength = param[1, 1020, [0]];
private _lines = [];
private _prefix = "";

while { count _logLine >= _maxLength } do {
    private _cut = _logLine find[" ", _maxLength - 40];
    if (_cut == -1) then { _cut = _logLine find[",", _maxLength - 40] };
    if (_cut == -1) then { _cut = _maxLength };

    _lines pushBack(_prefix + (_logLine select[0, _cut]));
    _logLine = _logLine select[_cut + 1];
    _prefix = ">>> ";
};

_lines pushBack(_prefix + _logLine);
_lines;

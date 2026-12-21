/*
Maintainer: Caleb Serafin, Håkon Rydland
    Converts systemTime or systemTimeUTC array into Sortable date/time pattern (long time, descending order, without AM/PM).
    EG: [2009,15,6,13,45,30,420] -> "2009-15-06 13:45:30:420"
    https://docs.microsoft.com/en-us/dotnet/standard/base-types/standard-date-and-time-format-strings#table-of-format-specifiers

Arguments:
    <SCALAR> Year
    <SCALAR> Month
    <SCALAR> Day
    <SCALAR> Hour
    <SCALAR> Minute
    <SCALAR> Second
    <SCALAR> Millisecond

Return Value:
    <STRING> Formatted systemTime

Scope: Any, Global Arguments
Environment:Any
Public: Yes

Example:
    [2009,15,6,13,45,30,420] call A3A_fnc_systemTime_format_S;  // "2009-15-06 13:45:30:420"
    systemTimeUTC call A3A_fnc_systemTime_format_S;
*/
private _utc = _this apply { if (_x < 10) then { "0" + str _x } else { str _x } };
format["%1 %2", _utc select[0, 3] joinString "-", _utc select[3, 4] joinString ":"];

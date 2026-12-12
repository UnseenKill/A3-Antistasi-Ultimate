#ifndef A3A_SCRIPT_MACROS_LOGGING_HPP
#define A3A_SCRIPT_MACROS_LOGGING_HPP
/*
    Author: [Håkon]
    Description:
        SQF log macros, includes server log macros.

    ~~~~ General

        Types: Error, Info, Debug, Trace
        To log to the server prefix Server to it.
        Error client logs logs to the server in addition to client

    ~~~~ Logging Arguments

        To log arguments add _n to the end, n being amount of arguments
        maximum arguments: 8

        Syntax:
            {Type}_{N arguments}({Format}, {Arg1}...);

        Example:
            Info_2("%1 did something with %2", player, _car);

    ~~~~ Log output format

        Log output: "{Time UTC} | {Prefix} | {Log level} | File: {filename} | {Message}"
        To server: "{Time UTC} | {Prefix} | {Log level} | File: {filename} | {Message} | Client {Player} [clientOwner]"

    ~~~~ Logging requirements
        ________________________________________________________
        | Logging Type    | Log Level | Only in A3 Debug mode   |
        | Error           | 1         | false                   |
        | Info            | 2         | false                   |
        | Debug           | 3         | false                   |
        | Trace           | 3         | true                    |
        | Verbose         | 4         | false                   |
        |_________________|___________|_________________________|

    ~~~~ Warning

        Array defines and strings will have there commas striped in macro calls.
        i.e. this Info("Don't, wait until i get there to hang him"); becomes "Don't wait until i get there to hang him"
        and Info(["some","elements"]); would fail to log

    Scope: Any
    Environment: Any
    Public: Yes

    License: MIT License
*/
#define _LOG_prefix "Antistasi"
#define _LOG_newLineIndicator ">>> "
#define _LOG_newLine (endl + _LOG_newLineIndicator)

//line limit handler
#define _LOG_breakUpLogLine(LOG_LINE) ([LOG_LINE] call FUNCMAIN(breakLogLine))

//Log standard format
#define _LOG_STANDARD_FORMAT(LEVEL, MESSAGE) ( (systemTimeUTC call A3A_fnc_systemTime_format_S) + " | " + _LOG_prefix + " | "+ LEVEL \
+ " | File: " + ( if (isNil "_fnc_scriptName") then {__FILE_NAME__} else {_fnc_scriptName} ) \
+ " | " + MESSAGE + ( if (!isNil "_fnc_scriptNameParent" && {_fnc_scriptNameParent isNotEqualTo _fnc_scriptName}) then { " | Called By: " + _fnc_scriptNameParent} else {""} ) )
#define _LOG_STANDARD_FORMAT_FILELINE(LEVEL,MESSAGE,LOGFILE,LOGLINE) format['%1 | %2 | %3 | File: %4:%5 | %6', \
    systemTimeUTC call A3A_fnc_systemTime_format_S, _LOG_prefix, LEVEL, LOGFILE, LOGLINE, MESSAGE]

#define _LOG_Message(LEVEL,MESSAGE) private _LOG_logLine = _LOG_STANDARD_FORMAT(LEVEL,MESSAGE); {diag_log text _x} forEach _LOG_breakUpLogLine(_LOG_logLine);
#define _LOG_Message_FileLine(LEVEL,MESSAGE,LOGFILE,LOGLINE) if (2 < RETDEF(LogLevel,4)) then { \
    private _LOG_logLine = _LOG_STANDARD_FORMAT_FILELINE(LEVEL,MESSAGE,LOGFILE,LOGLINE); \
    {diag_log text _x} forEach _LOG_breakUpLogLine(_LOG_logLine); \
}
#define _LOG_ServerMessage(LEVEL,MESSAGE) \
if (isServer) then { _LOG_Message(LEVEL,MESSAGE) } else { \
private _LOG_LogLine = _LOG_STANDARD_FORMAT(LEVEL,MESSAGE) + format [" | Client: %1 [%2]", player, clientOwner]; \
_LOG_breakUpLogLine(_LOG_logLine) remoteExec ["A3A_fnc_localLog", 2]; \
};

// Redefine CBA's logging macros to use line break up and send errors to server
#undef LOG_SYS_FORMAT
#define LOG_SYS_FORMAT(LEVEL,MESSAGE) format[ \
    '[%1] (%2) %3: %4 | Antistasi | %3 | File: %5 | %6', \
    toUpper 'PREFIX', 'COMPONENT', LEVEL, \
    systemTimeUTC call A3A_fnc_systemTime_format_S, \
    if (isNil "_fnc_scriptNameParent" || { _fnc_scriptNameParent isEqualTo _fnc_scriptName }) then[{ \
        RETDEF(_fnc_scriptName,__FILE_NAME__); \
    }, { \
        format["%1 (called by %2)", RETDEF(_fnc_scriptName,__FILE_NAME__), _fnc_scriptNameParent]; \
    }], \
    MESSAGE \
]

#undef LOG_SYS
#ifdef DEBUG_SYNCHRONOUS
    #define LOG_SYS(LEVEL,MESSAGE) call { \
        private _a3u_log_lines = [LOG_SYS_FORMAT(LEVEL,MESSAGE)] call FUNCMAIN(breakLogLine); \
        _a3u_log_lines apply { diag_log text _x }; \
        if (!isServer && (LEVEL) in ["ERROR","WARNING"]) then { _a3u_log_lines remoteExecCall["A3A_fnc_localLog", 2] }; \
    }
#else
    #define LOG_SYS(LEVEL,MESSAGE) call { \
        private _a3u_log_lines = [LOG_SYS_FORMAT(LEVEL,MESSAGE)] call FUNCMAIN(breakLogLine); \
        _a3u_log_lines apply { _x call CBA_fnc_log }; \
        if (!isServer && (LEVEL) in ["ERROR","WARNING"]) then { _a3u_log_lines remoteExecCall["CBA_fnc_log", 2] }; \
    }
#endif

#undef INFO
#define INFO(MESSAGE) if (EGVAR(core,LogLevel) >= 2) then { LOG_SYS('INFO',MESSAGE) }

#define DEBUG(MESSAGE) if (EGVAR(core,LogLevel) >= 3) then { LOG_SYS('DEBUG',MESSAGE) }
#define DEBUG_1(MESSAGE,A) DEBUG(format[ARR_2(MESSAGE,A)])
#define DEBUG_2(MESSAGE,A,B) DEBUG(format[ARR_3(MESSAGE,A,B)])
#define DEBUG_3(MESSAGE,A,B,C) DEBUG(format[ARR_4(MESSAGE,A,B,C)])
#define DEBUG_4(MESSAGE,A,B,C,D) DEBUG(format[ARR_5(MESSAGE,A,B,C,D)])
#define DEBUG_5(MESSAGE,A,B,C,D,E) DEBUG(format[ARR_6(MESSAGE,A,B,C,D,E)])
#define DEBUG_6(MESSAGE,A,B,C,D,E,F) DEBUG(format[ARR_7(MESSAGE,A,B,C,D,E,F)])
#define DEBUG_7(MESSAGE,A,B,C,D,E,F,G) DEBUG(format[ARR_8(MESSAGE,A,B,C,D,E,F,G)])
#define DEBUG_8(MESSAGE,A,B,C,D,E,F,G,H) DEBUG(format[ARR_8(MESSAGE,A,B,C,D,E,F,ARR_2(G,H))])
// </CBA>

#define Error(Message) ERROR(Message)
#define Error_1(Message,A) ERROR_1(Message,A)
#define Error_2(Message,A,B) ERROR_2(Message,A,B)
#define Error_3(Message,A,B,C) ERROR_3(Message,A,B,C)
#define Error_4(Message,A,B,C,D) ERROR_4(Message,A,B,C,D)
#define Error_5(Message,A,B,C,D,E) ERROR_5(Message,A,B,C,D,E)
#define Error_6(Message,A,B,C,D,E,F) ERROR_6(Message,A,B,C,D,E,F)
#define Error_7(Message,A,B,C,D,E,F,G) ERROR_7(Message,A,B,C,D,E,F,G)
#define Error_8(Message,A,B,C,D,E,F,G,H) ERROR_8(Message,A,B,C,D,E,F,G,H)

#define Warning(Message) WARNING(Message)
#define Warning_1(Message,A) WARNING_1(Message,A)
#define Warning_2(Message,A,B) WARNING_2(Message,A,B)
#define Warning_3(Message,A,B,C) WARNING_3(Message,A,B,C)
#define Warning_4(Message,A,B,C,D) WARNING_4(Message,A,B,C,D)
#define Warning_5(Message,A,B,C,D,E) WARNING_5(Message,A,B,C,D,E)
#define Warning_6(Message,A,B,C,D,E,F) WARNING_6(Message,A,B,C,D,E,F)
#define Warning_7(Message,A,B,C,D,E,F,G) WARNING_7(Message,A,B,C,D,E,F,G)
#define Warning_8(Message,A,B,C,D,E,F,G,H) WARNING_8(Message,A,B,C,D,E,F,G,H)

#define Info(Message) INFO(Message)
// This fucking piece of GARBAGE
#ifndef NO_GARAGE_EXCEPTION
    #define Info_1(Message,A) INFO_1(Message,A);
#else
    #define Info_1(Message,A) INFO_1(Message,A)
#endif
#define Info_2(Message,A,B) INFO_2(Message,A,B)
#define Info_3(Message,A,B,C) INFO_3(Message,A,B,C)
#define Info_4(Message,A,B,C,D) INFO_4(Message,A,B,C,D)
#define Info_5(Message,A,B,C,D,E) INFO_5(Message,A,B,C,D,E)
#define Info_6(Message,A,B,C,D,E,F) INFO_6(Message,A,B,C,D,E,F)
#define Info_7(Message,A,B,C,D,E,F,G) INFO_7(Message,A,B,C,D,E,F,G)
#define Info_8(Message,A,B,C,D,E,F,G,H) INFO_8(Message,A,B,C,D,E,F,G,H)

#define Debug(Message) DEBUG(Message)
#define Debug_1(Message,A) DEBUG_1(Message,A)
#define Debug_2(Message,A,B) DEBUG_2(Message,A,B)
#define Debug_3(Message,A,B,C) DEBUG_3(Message,A,B,C)
#define Debug_4(Message,A,B,C,D) DEBUG_4(Message,A,B,C,D)
#define Debug_5(Message,A,B,C,D,E) DEBUG_5(Message,A,B,C,D,E)
#define Debug_6(Message,A,B,C,D,E,F) DEBUG_6(Message,A,B,C,D,E,F)
#define Debug_7(Message,A,B,C,D,E,F,G) DEBUG_7(Message,A,B,C,D,E,F,G)
#define Debug_8(Message,A,B,C,D,E,F,G,H) DEBUG_8(Message,A,B,C,D,E,F,G,H)

#define Verbose(Message) LOG(Message)
#define Verbose_1(Message,A) LOG_1(Message,A)
#define Verbose_2(Message,A,B) LOG_2(Message,A,B)
#define Verbose_3(Message,A,B,C) LOG_3(Message,A,B,C)
#define Verbose_4(Message,A,B,C,D) LOG_4(Message,A,B,C,D)
#define Verbose_5(Message,A,B,C,D,E) LOG_5(Message,A,B,C,D,E)
#define Verbose_6(Message,A,B,C,D,E,F) LOG_6(Message,A,B,C,D,E,F)
#define Verbose_7(Message,A,B,C,D,E,F,G) LOG_7(Message,A,B,C,D,E,F,G)
#define Verbose_8(Message,A,B,C,D,E,F,G,H) LOG_8(Message,A,B,C,D,E,F,G,H)

#ifdef __A3_DEBUG__
    // Special case for our retarded addon
    #define Trace(MESSAGE) LOG(MESSAGE)
    // CBA macros follow
    #define Trace_1(MESSAGE,A) TRACE_1(MESSAGE,A)
    #define Trace_2(MESSAGE,A,B) TRACE_2(MESSAGE,A,B)
    #define Trace_3(MESSAGE,A,B,C) TRACE_3(MESSAGE,A,B,C)
    #define Trace_4(MESSAGE,A,B,C,D) TRACE_4(MESSAGE,A,B,C,D)
    #define Trace_5(MESSAGE,A,B,C,D,E) TRACE_5(MESSAGE,A,B,C,D,E)
    #define Trace_6(MESSAGE,A,B,C,D,E,F) TRACE_6(MESSAGE,A,B,C,D,E,F)
    #define Trace_7(MESSAGE,A,B,C,D,E,F,G) TRACE_7(MESSAGE,A,B,C,D,E,F,G)
    #define Trace_8(MESSAGE,A,B,C,D,E,F,G,H) TRACE_8(MESSAGE,A,B,C,D,E,F,G,H)
#else
    #define Trace(Message)
    #define Trace_1(Message,A)
    #define Trace_2(Message,A,B)
    #define Trace_3(Message,A,B,C)
    #define Trace_4(Message,A,B,C,D)
    #define Trace_5(Message,A,B,C,D,E)
    #define Trace_6(Message,A,B,C,D,E,F)
    #define Trace_7(Message,A,B,C,D,E,F,G)
    #define Trace_8(Message,A,B,C,D,E,F,G,H)
#endif // __A3_DEBUG__
#endif // A3A_SCRIPT_MACROS_LOGGING_HPP

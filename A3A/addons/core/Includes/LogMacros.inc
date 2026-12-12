#ifndef A3A_LOGMACROS_INC
#define A3A_LOGMACROS_INC
    #include "script_macros_logging.hpp"

    // Retained macros for backwards compatibility

    #define ServerError(Message) if (0 < RETDEF(LogLevel,4)) then { _LOG_ServerMessage("Error",Message) }
    #define ServerError_1(Message, A) if (0 < RETDEF(LogLevel,4)) then { private _msg = format [Message,A]; _LOG_ServerMessage("Error",_msg) }
    #define ServerError_2(Message, A,B) if (0 < RETDEF(LogLevel,4)) then { private _msg = format [Message,A,B]; _LOG_ServerMessage("Error",_msg) }
    #define ServerError_3(Message, A,B,C) if (0 < RETDEF(LogLevel,4)) then { private _msg = format [Message,A,B,C]; _LOG_ServerMessage("Error",_msg) }
    #define ServerError_4(Message, A,B,C,D) if (0 < RETDEF(LogLevel,4)) then { private _msg = format [Message,A,B,C,D]; _LOG_ServerMessage("Error",_msg) }
    #define ServerError_5(Message, A,B,C,D,E) if (0 < RETDEF(LogLevel,4)) then { private _msg = format [Message,A,B,C,D,E]; _LOG_ServerMessage("Error",_msg) }
    #define ServerError_6(Message, A,B,C,D,E,F) if (0 < RETDEF(LogLevel,4)) then { private _msg = format [Message,A,B,C,D,E,F]; _LOG_ServerMessage("Error",_msg) }
    #define ServerError_7(Message, A,B,C,D,E,F,G) if (0 < RETDEF(LogLevel,4)) then { private _msg = format [Message,A,B,C,D,E,F,G]; _LOG_ServerMessage("Error",_msg) }
    #define ServerError_8(Message, A,B,C,D,E,F,G,H) if (0 < RETDEF(LogLevel,4)) then { private _msg = format [Message,A,B,C,D,E,F,G,H]; _LOG_ServerMessage("Error",_msg) }
    #define ErrorArray(Message, Array) if (0 < RETDEF(LogLevel,4)) then { private _msg = (Message + " [" + _LOG_newLine + (Array joinString _LOG_newLine) + _LOG_newLine + "]"); _LOG_Message("Error",_msg); _LOG_ServerMessage("Error",_msg) }
    #define ServerErrorArray(Message, Array) if (0 < RETDEF(LogLevel,4)) then { _LOG_ServerMessage("Error", (Message + " [" + _LOG_newLine + (Array joinString _LOG_newLine) + _LOG_newLine + "]")) }
    #define ErrorArrayFormat(Message, Frmat, Array) if (0 < RETDEF(LogLevel,4)) then { private _msg = (Message + " [" + _LOG_newLine + (Array apply {format ([Frmat] + _x)} joinString _LOG_newLine) + _LOG_newLine + "]"); _LOG_Message("Error",_msg); _LOG_ServerMessage("Error",_msg) }
    #define ServerErrorArrayFormat(Message, Frmat, Array) if (0 < RETDEF(LogLevel,4)) then { _LOG_ServerMessage("Error", (Message + " [" + _LOG_newLine + (Array apply {format ([Frmat] + _x)} joinString _LOG_newLine) + _LOG_newLine + "]")) }

    #define ServerWarning(Message) if (0 < RETDEF(LogLevel,4)) then { _LOG_ServerMessage("Warning",Message) }
    #define ServerWarning_1(Message, A) if (0 < RETDEF(LogLevel,4)) then { private _msg = format [Message,A]; _LOG_ServerMessage("Warning",_msg) }
    #define ServerWarning_2(Message, A,B) if (0 < RETDEF(LogLevel,4)) then { private _msg = format [Message,A,B]; _LOG_ServerMessage("Warning",_msg) }
    #define ServerWarning_3(Message, A,B,C) if (0 < RETDEF(LogLevel,4)) then { private _msg = format [Message,A,B,C]; _LOG_ServerMessage("Warning",_msg) }
    #define ServerWarning_4(Message, A,B,C,D) if (0 < RETDEF(LogLevel,4)) then { private _msg = format [Message,A,B,C,D]; _LOG_ServerMessage("Warning",_msg) }
    #define ServerWarning_5(Message, A,B,C,D,E) if (0 < RETDEF(LogLevel,4)) then { private _msg = format [Message,A,B,C,D,E]; _LOG_ServerMessage("Warning",_msg) }
    #define ServerWarning_6(Message, A,B,C,D,E,F) if (0 < RETDEF(LogLevel,4)) then { private _msg = format [Message,A,B,C,D,E,F]; _LOG_ServerMessage("Warning",_msg) }
    #define ServerWarning_7(Message, A,B,C,D,E,F,G) if (0 < RETDEF(LogLevel,4)) then { private _msg = format [Message,A,B,C,D,E,F,G]; _LOG_ServerMessage("Warning",_msg) }
    #define ServerWarning_8(Message, A,B,C,D,E,F,G,H) if (0 < RETDEF(LogLevel,4)) then { private _msg = format [Message,A,B,C,D,E,F,G,H]; _LOG_ServerMessage("Warning",_msg) }
    #define WarningArray(Message, Array) if (0 < RETDEF(LogLevel,4)) then { private _msg = (Message + " [" + _LOG_newLine + (Array joinString _LOG_newLine) + _LOG_newLine + "]"); _LOG_Message("Warning",_msg); _LOG_ServerMessage("Warning",_msg) }
    #define ServerWarningArray(Message, Array) if (0 < RETDEF(LogLevel,4)) then { _LOG_ServerMessage("Warning", (Message + " [" + _LOG_newLine + (Array joinString _LOG_newLine) + _LOG_newLine + "]")) }
    #define WarningArrayFormat(Message, Frmat, Array) if (0 < RETDEF(LogLevel,4)) then { private _msg = (Message + " [" + _LOG_newLine + (Array apply {format ([Frmat] + _x)} joinString _LOG_newLine) + _LOG_newLine + "]"); _LOG_Message("Warning",_msg); _LOG_ServerMessage("Warning",_msg) }
    #define ServerWarningArrayFormat(Message, Frmat, Array) if (0 < RETDEF(LogLevel,4)) then { _LOG_ServerMessage("Warning", (Message + " [" + _LOG_newLine + (Array apply {format ([Frmat] + _x)} joinString _LOG_newLine) + _LOG_newLine + "]")) }

    #define ServerInfo(Message) if (1 < RETDEF(LogLevel,4)) then { _LOG_ServerMessage("Info",format [Message]) }
    #define ServerInfo_1(Message,A) if (1 < RETDEF(LogLevel,4)) then { private _msg = format [Message,A]; _LOG_ServerMessage("Info",_msg) }
    #define ServerInfo_2(Message,A,B) if (1 < RETDEF(LogLevel,4)) then { private _msg = format [Message,A,B]; _LOG_ServerMessage("Info",_msg) }
    #define ServerInfo_3(Message,A,B,C) if (1 < RETDEF(LogLevel,4)) then { private _msg = format [Message,A,B,C]; _LOG_ServerMessage("Info",_msg) }
    #define ServerInfo_4(Message,A,B,C,D) if (1 < RETDEF(LogLevel,4)) then { private _msg = format [Message,A,B,C,D]; _LOG_ServerMessage("Info",_msg) }
    #define ServerInfo_5(Message,A,B,C,D,E) if (1 < RETDEF(LogLevel,4)) then { private _msg = format [Message,A,B,C,D,E]; _LOG_ServerMessage("Info",_msg) }
    #define ServerInfo_6(Message, A,B,C,D,E,F) if (1 < RETDEF(LogLevel,4)) then { private _msg = format [Message,A,B,C,D,E,F]; _LOG_ServerMessage("Info",_msg) }
    #define ServerInfo_7(Message, A,B,C,D,E,F,G) if (1 < RETDEF(LogLevel,4)) then { private _msg = format [Message,A,B,C,D,E,F,G]; _LOG_ServerMessage("Info",_msg) }
    #define ServerInfo_8(Message, A,B,C,D,E,F,G,H) if (1 < RETDEF(LogLevel,4)) then { private _msg = format [Message,A,B,C,D,E,F,G,H]; _LOG_ServerMessage("Info",_msg) }
    #define InfoArray(Message,Array) if (1 < RETDEF(LogLevel,4)) then { _LOG_Message("Info",(Message + " [" + _LOG_newLine + (Array joinString _LOG_newLine) + _LOG_newLine + "]")) }
    #define ServerInfoArray(Message, Array) if (1 < RETDEF(LogLevel,4)) then { _LOG_ServerMessage("Info", (Message + " [" + _LOG_newLine + (Array joinString _LOG_newLine) + _LOG_newLine + "]")) }
    #define InfoArrayFormat(Message, Frmat, Array) if (1 < RETDEF(LogLevel,4)) then { _LOG_Message("Info", (Message + " [" + _LOG_newLine + (Array apply {format ([Frmat] + _x)} joinString _LOG_newLine) + _LOG_newLine + "]")) }
    #define ServerInfoArrayFormat(Message, Frmat, Array) if (1 < RETDEF(LogLevel,4)) then { _LOG_ServerMessage("Info", (Message + " [" + _LOG_newLine + (Array apply {format ([Frmat] + _x)} joinString _LOG_newLine) + _LOG_newLine + "]")) }

    #define ServerDebug(Message) if (2 < RETDEF(LogLevel,4)) then { _LOG_ServerMessage("Debug",format [Message]) }
    #define ServerDebug_1(Message,A) if (2 < RETDEF(LogLevel,4)) then { private _msg = format [Message,A]; _LOG_ServerMessage("Debug",_msg) }
    #define ServerDebug_2(Message,A,B) if (2 < RETDEF(LogLevel,4)) then { private _msg = format [Message,A,B]; _LOG_ServerMessage("Debug",_msg) }
    #define ServerDebug_3(Message,A,B,C) if (2 < RETDEF(LogLevel,4)) then { private _msg = format [Message,A,B,C]; _LOG_ServerMessage("Debug",_msg) }
    #define ServerDebug_4(Message,A,B,C,D) if (2 < RETDEF(LogLevel,4)) then { private _msg = format [Message,A,B,C,D]; _LOG_ServerMessage("Debug",_msg) }
    #define ServerDebug_5(Message,A,B,C,D,E) if (2 < RETDEF(LogLevel,4)) then { private _msg = format [Message,A,B,C,D,E]; _LOG_ServerMessage("Debug",_msg) }
    #define ServerDebug_6(Message, A,B,C,D,E,F) if (2 < RETDEF(LogLevel,4)) then { private _msg = format [Message,A,B,C,D,E,F]; _LOG_ServerMessage("Debug",_msg) }
    #define ServerDebug_7(Message, A,B,C,D,E,F,G) if (2 < RETDEF(LogLevel,4)) then { private _msg = format [Message,A,B,C,D,E,F,G]; _LOG_ServerMessage("Debug",_msg) }
    #define ServerDebug_8(Message, A,B,C,D,E,F,G,H) if (2 < RETDEF(LogLevel,4)) then { private _msg = format [Message,A,B,C,D,E,F,G,H]; _LOG_ServerMessage("Debug",_msg) }
    #define DebugArray(Message,Array) if (2 < RETDEF(LogLevel,4)) then { _LOG_Message("Debug",(Message + " [" + _LOG_newLine + (Array joinString _LOG_newLine) + _LOG_newLine + "]")) }
    #define ServerDebugArray(Message, Array) if (2 < RETDEF(LogLevel,4)) then { _LOG_ServerMessage("Debug", (Message + " [" + _LOG_newLine + (Array joinString _LOG_newLine) + _LOG_newLine + "]")) }
    #define DebugArrayFormat(Message, Frmat, Array) if (2 < RETDEF(LogLevel,4)) then { _LOG_Message("Debug", (Message + " [" + _LOG_newLine + (Array apply {format ([Frmat] + _x)} joinString _LOG_newLine) + _LOG_newLine + "]")) }
    #define ServerDebugArrayFormat(Message, Frmat, Array) if (2 < RETDEF(LogLevel,4)) then { _LOG_ServerMessage("Debug", (Message + " [" + _LOG_newLine + (Array apply {format ([Frmat] + _x)} joinString _LOG_newLine) + _LOG_newLine + "]")) }

    #define ServerVerbose(Message) if (3 < RETDEF(LogLevel,4)) then { _LOG_ServerMessage("Verbose", format [Message]) }
    #define ServerVerbose_1(Message, A) if (3 < RETDEF(LogLevel,4)) then { private _msg = format [Message,A]; _LOG_ServerMessage("Verbose",_msg) }
    #define ServerVerbose_2(Message, A,B) if (3 < RETDEF(LogLevel,4)) then { private _msg = format [Message,A,B]; _LOG_ServerMessage("Verbose",_msg) }
    #define ServerVerbose_3(Message, A,B,C) if (3 < RETDEF(LogLevel,4)) then { private _msg = format [Message,A,B,C]; _LOG_ServerMessage("Verbose",_msg) }
    #define ServerVerbose_4(Message, A,B,C,D) if (3 < RETDEF(LogLevel,4)) then { private _msg = format [Message,A,B,C,D]; _LOG_ServerMessage("Verbose",_msg) }
    #define ServerVerbose_5(Message, A,B,C,D,E) if (3 < RETDEF(LogLevel,4)) then { private _msg = format [Message,A,B,C,D,E]; _LOG_ServerMessage("Verbose",_msg) }
    #define ServerVerbose_6(Message, A,B,C,D,E,F) if (3 < RETDEF(LogLevel,4)) then { private _msg = format [Message,A,B,C,D,E,F]; _LOG_ServerMessage("Verbose",_msg) }
    #define ServerVerbose_7(Message, A,B,C,D,E,F,G) if (3 < RETDEF(LogLevel,4)) then { private _msg = format [Message,A,B,C,D,E,F,G]; _LOG_ServerMessage("Verbose",_msg) }
    #define ServerVerbose_8(Message, A,B,C,D,E,F,G,H) if (3 < RETDEF(LogLevel,4)) then { private _msg = format [Message,A,B,C,D,E,F,G,H]; _LOG_ServerMessage("Verbose",_msg) }
    #define VerboseArray(Message,Array) if (3 < RETDEF(LogLevel,4)) then { _LOG_Message("Verbose",(Message + " [" + _LOG_newLine + (Array joinString _LOG_newLine) + _LOG_newLine + "]")) }
    #define ServerVerboseArray(Message, Array) if (3 < RETDEF(LogLevel,4)) then { _LOG_ServerMessage("Verbose", (Message + " [" + _LOG_newLine + (Array joinString _LOG_newLine) + _LOG_newLine + "]")) }
    #define VerboseArrayFormat(Message, Frmat, Array) if (3 < RETDEF(LogLevel,4)) then { _LOG_Message("Verbose", (Message + " [" + _LOG_newLine + (Array apply {format ([Frmat] + _x)} joinString _LOG_newLine) + _LOG_newLine + "]")) }
    #define ServerVerboseArrayFormat(Message, Frmat, Array) if (3 < RETDEF(LogLevel,4)) then { _LOG_ServerMessage("Verbose", (Message + " [" + _LOG_newLine + (Array apply {format ([Frmat] + _x)} joinString _LOG_newLine) + _LOG_newLine + "]")) }

    #ifdef __A3_DEBUG__
        #define ServerTrace_1(MESSAGE,A) if (2 < RETDEF(LogLevel,4)) then { _LOG_ServerMessage("Trace",PFORMAT_1(MESSAGE,A)) }
        #define ServerTrace_2(MESSAGE,A,B) if (2 < RETDEF(LogLevel,4)) then { _LOG_ServerMessage("Trace",PFORMAT_2(MESSAGE,A,B)) }
        #define ServerTrace_3(MESSAGE,A,B,C) if (2 < RETDEF(LogLevel,4)) then { _LOG_ServerMessage("Trace",PFORMAT_3(MESSAGE,A,B,C)) }
        #define ServerTrace_4(MESSAGE,A,B,C,D) if (2 < RETDEF(LogLevel,4)) then { _LOG_ServerMessage("Trace",PFORMAT_4(MESSAGE,A,B,C,D)) }
        #define ServerTrace_5(MESSAGE,A,B,C,D,E) if (2 < RETDEF(LogLevel,4)) then { _LOG_ServerMessage("Trace",PFORMAT_5(MESSAGE,A,B,C,D,E)) }
        #define ServerTrace_6(MESSAGE,A,B,C,D,E,F) if (2 < RETDEF(LogLevel,4)) then { _LOG_ServerMessage("Trace",PFORMAT_6(MESSAGE,A,B,C,D,E,F)) }
        #define ServerTrace_7(MESSAGE,A,B,C,D,E,F,G) if (2 < RETDEF(LogLevel,4)) then { _LOG_ServerMessage("Trace",PFORMAT_7(MESSAGE,A,B,C,D,E,F,G)) }
        #define ServerTrace_8(MESSAGE,A,B,C,D,E,F,G,H) if (2 < RETDEF(LogLevel,4)) then { _LOG_ServerMessage("Trace",PFORMAT_8(MESSAGE,A,B,C,D,E,F,G,H)) }
        #define TraceArray(Message,Array) if (2 < RETDEF(LogLevel,4)) then { _LOG_Message("Trace", (Message + " [" + _LOG_newLine + (Array joinString _LOG_newLine) + _LOG_newLine + "]")) }
        #define ServerTraceArray(Message,Array) if (2 < RETDEF(LogLevel,4)) then { _LOG_ServerMessage("Trace", (Message + " [" + _LOG_newLine + (Array joinString _LOG_newLine) + _LOG_newLine + "]")) }
        #define TraceArrayFormat(Message,Frmat,Array) if (2 < RETDEF(LogLevel,4)) then { _LOG_Message("Trace", (Message + " [" + _LOG_newLine + (Array apply {format ([Frmat] + _x)} joinString _LOG_newLine) + _LOG_newLine + "]")) }
        #define ServerTraceArrayFormat(Message,Frmat,Array) if (2 < RETDEF(LogLevel,4)) then { _LOG_ServerMessage("Trace", (Message + " [" + _LOG_newLine + (Array apply {format ([Frmat] + _x)} joinString _LOG_newLine) + _LOG_newLine + "]")) }
    #else
        #define ServerTrace_1(Message,A)
        #define ServerTrace_2(Message,A,B)
        #define ServerTrace_3(Message,A,B,C)
        #define ServerTrace_4(Message,A,B,C,D)
        #define ServerTrace_5(Message,A,B,C,D,E)
        #define ServerTrace_6(Message,A,B,C,D,E,F)
        #define ServerTrace_7(Message,A,B,C,D,E,F,G)
        #define ServerTrace_8(Message,A,B,C,D,E,F,G,H)
        #define TraceArray(Message, Array)
        #define ServerTraceArray(Message, Array)
        #define TraceArrayFormat(Message, Frmat, Array)
        #define ServerTraceArrayFormat(Message, Frmat, Array)
    #endif // __A3_DEBUG__
#endif // A3A_LOGMACROS_INC

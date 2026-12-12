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

    #define InfoArray(Message,Array) if (1 < RETDEF(LogLevel,4)) then { _LOG_Message("Info",(Message + " [" + _LOG_newLine + (Array joinString _LOG_newLine) + _LOG_newLine + "]")) }
    #define ServerInfoArray(Message, Array) if (1 < RETDEF(LogLevel,4)) then { _LOG_ServerMessage("Info", (Message + " [" + _LOG_newLine + (Array joinString _LOG_newLine) + _LOG_newLine + "]")) }
    #define InfoArrayFormat(Message, Frmat, Array) if (1 < RETDEF(LogLevel,4)) then { _LOG_Message("Info", (Message + " [" + _LOG_newLine + (Array apply {format ([Frmat] + _x)} joinString _LOG_newLine) + _LOG_newLine + "]")) }
    #define ServerInfoArrayFormat(Message, Frmat, Array) if (1 < RETDEF(LogLevel,4)) then { _LOG_ServerMessage("Info", (Message + " [" + _LOG_newLine + (Array apply {format ([Frmat] + _x)} joinString _LOG_newLine) + _LOG_newLine + "]")) }

    #define DebugArray(Message,Array) if (2 < RETDEF(LogLevel,4)) then { _LOG_Message("Debug",(Message + " [" + _LOG_newLine + (Array joinString _LOG_newLine) + _LOG_newLine + "]")) }
    #define ServerDebugArray(Message, Array) if (2 < RETDEF(LogLevel,4)) then { _LOG_ServerMessage("Debug", (Message + " [" + _LOG_newLine + (Array joinString _LOG_newLine) + _LOG_newLine + "]")) }
    #define DebugArrayFormat(Message, Frmat, Array) if (2 < RETDEF(LogLevel,4)) then { _LOG_Message("Debug", (Message + " [" + _LOG_newLine + (Array apply {format ([Frmat] + _x)} joinString _LOG_newLine) + _LOG_newLine + "]")) }
    #define ServerDebugArrayFormat(Message, Frmat, Array) if (2 < RETDEF(LogLevel,4)) then { _LOG_ServerMessage("Debug", (Message + " [" + _LOG_newLine + (Array apply {format ([Frmat] + _x)} joinString _LOG_newLine) + _LOG_newLine + "]")) }

    #define VerboseArray(Message,Array) if (3 < RETDEF(LogLevel,4)) then { _LOG_Message("Verbose",(Message + " [" + _LOG_newLine + (Array joinString _LOG_newLine) + _LOG_newLine + "]")) }
    #define ServerVerboseArray(Message, Array) if (3 < RETDEF(LogLevel,4)) then { _LOG_ServerMessage("Verbose", (Message + " [" + _LOG_newLine + (Array joinString _LOG_newLine) + _LOG_newLine + "]")) }
    #define VerboseArrayFormat(Message, Frmat, Array) if (3 < RETDEF(LogLevel,4)) then { _LOG_Message("Verbose", (Message + " [" + _LOG_newLine + (Array apply {format ([Frmat] + _x)} joinString _LOG_newLine) + _LOG_newLine + "]")) }
    #define ServerVerboseArrayFormat(Message, Frmat, Array) if (3 < RETDEF(LogLevel,4)) then { _LOG_ServerMessage("Verbose", (Message + " [" + _LOG_newLine + (Array apply {format ([Frmat] + _x)} joinString _LOG_newLine) + _LOG_newLine + "]")) }

    #ifdef __A3_DEBUG__
        #define TraceArray(Message,Array) if (2 < RETDEF(LogLevel,4)) then { _LOG_Message("Trace", (Message + " [" + _LOG_newLine + (Array joinString _LOG_newLine) + _LOG_newLine + "]")) }
        #define ServerTraceArray(Message,Array) if (2 < RETDEF(LogLevel,4)) then { _LOG_ServerMessage("Trace", (Message + " [" + _LOG_newLine + (Array joinString _LOG_newLine) + _LOG_newLine + "]")) }
        #define TraceArrayFormat(Message,Frmat,Array) if (2 < RETDEF(LogLevel,4)) then { _LOG_Message("Trace", (Message + " [" + _LOG_newLine + (Array apply {format ([Frmat] + _x)} joinString _LOG_newLine) + _LOG_newLine + "]")) }
        #define ServerTraceArrayFormat(Message,Frmat,Array) if (2 < RETDEF(LogLevel,4)) then { _LOG_ServerMessage("Trace", (Message + " [" + _LOG_newLine + (Array apply {format ([Frmat] + _x)} joinString _LOG_newLine) + _LOG_newLine + "]")) }
    #else
        #define TraceArray(Message, Array)
        #define ServerTraceArray(Message, Array)
        #define TraceArrayFormat(Message, Frmat, Array)
        #define ServerTraceArrayFormat(Message, Frmat, Array)
    #endif // __A3_DEBUG__
#endif // A3A_LOGMACROS_INC

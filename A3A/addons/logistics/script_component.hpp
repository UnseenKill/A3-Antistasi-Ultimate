#define COMPONENT logistics
#define NO_GARAGE_EXCEPTION

#define DEBUG_MODE_NORMAL
// #define DEBUG_MODE_FULL
// #define DISABLE_COMPILE_CACHE

#ifdef DEBUG_ENABLED_LOGISTICS
    #undef DEBUG_MODE_NORMAL
    #define DEBUG_MODE_FULL
#endif

#include "\x\A3A\addons\core\Includes\script_mod.hpp"

//get and format model path to class friendly name for lookup
#define MODEL_OF_OBJ(OBJECT) ((getText (configOf OBJECT >> "model") splitString "\.") joinString "_")
#define MODEL_OF_CLASS(CLASS) ((getText (configFile >> "CfgVehicles" >> CLASS >> "model") splitString "\.") joinString "_")

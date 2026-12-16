#define COMPONENT config_fixes
#define NO_GARAGE_EXCEPTION

#define DEBUG_MODE_NORMAL
// #define DEBUG_MODE_FULL
// #define DISABLE_COMPILE_CACHE

#ifdef DEBUG_ENABLED_CONFIG_FIXES
    #undef DEBUG_MODE_NORMAL
    #define DEBUG_MODE_FULL
#endif

#include "\x\A3A\addons\core\Includes\script_mod.hpp"

#define SUBCOMPONENT dynamic_hover_menu
#define NO_GARAGE_EXCEPTION

#define DEBUG_MODE_NORMAL
// #define DEBUG_MODE_FULL
// #define DISABLE_COMPILE_CACHE

#ifdef DEBUG_ENABLED_ULTIMATE_DYNAMIC_HOVER_MENU
    #undef DEBUG_MODE_NORMAL
    #define DEBUG_MODE_FULL
#endif

#include "..\plugin.hpp"

#define FUNCTION_NAME_INSERT fn
#define SUBCOMPONENT tracklist_editor
#define NO_GARAGE_EXCEPTION

#define DEBUG_MODE_NORMAL
// #define DEBUG_MODE_FULL
// #define DISABLE_COMPILE_CACHE

#ifdef DEBUG_ENABLED_ULTIMATE_TRACKLIST_EDITOR
    #undef DEBUG_MODE_NORMAL
    #define DEBUG_MODE_FULL
#endif

#include "..\plugin.hpp"

// Remember last X tracks so they don't get played again immediately
#define REMEMBER_TRACKS 2

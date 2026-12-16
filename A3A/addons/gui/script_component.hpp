#ifndef A3A_GUI_SCRIPT_COMPONENT_HPP
#define A3A_GUI_SCRIPT_COMPONENT_HPP
#define COMPONENT gui
#define NO_GARAGE_EXCEPTION

#define DEBUG_MODE_NORMAL
// #define DEBUG_MODE_FULL
// #define DISABLE_COMPILE_CACHE

#ifdef DEBUG_ENABLED_GUI
    #undef DEBUG_MODE_NORMAL
    #define DEBUG_MODE_FULL
#endif

#include "\x\A3A\addons\core\Includes\script_mod.hpp"
#endif

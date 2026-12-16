#ifndef A3A_CORE_SCRIPT_COMPONENT_HPP
#define A3A_CORE_SCRIPT_COMPONENT_HPP
#define COMPONENT core
#define NO_GARAGE_EXCEPTION

#define DEBUG_MODE_NORMAL
// #define DEBUG_MODE_FULL
// #define DISABLE_COMPILE_CACHE

#ifdef DEBUG_ENABLED_CORE
    #undef DEBUG_MODE_NORMAL
    #define DEBUG_MODE_FULL
#endif

#include "Includes\script_mod.hpp"
#endif

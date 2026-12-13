#include "\x\cba\addons\main\script_macros_common.hpp"

// Textures that stay in CUP Units: this mod points to them and ships no copies
#define CUP_JPC(file) QUOTE(\CUP\Creatures\People\Military\CUP_Creatures_People_Military_Germany\data\jpc\file)
#define CUP_GEAR(file) QUOTE(\CUP\Creatures\People\Military\CUP_Creatures_People_Military_USMC\data\cpc\file)
#define CUP_BAF(file) QUOTE(\CUP\Creatures\People\Military\CUP_Creatures_People_Military_BAF\file)

// What every vest sets. role: class name, stringtable key and icon name in one
#define VEST_COMMON(role) \
    author = AUTHOR; \
    dlc = QUOTE(PREFIX); \
    displayName = CSTRING(role); \
    picture = QPATHTOF(data\ui\DOUBLES(role,ca).paa)

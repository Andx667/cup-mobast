#include "\x\cba\addons\main\script_macros_common.hpp"

// Textures that stay in CUP Units: this mod points to them and ships no copies
#define CUP_GEAR(file) QUOTE(\CUP\Creatures\People\Military\CUP_Creatures_People_Military_USMC\data\cpc\file)

// What every vest sets. role: class name, stringtable key and icon name in one
#define VEST_COMMON(role) \
    author = AUTHOR; \
    dlc = QUOTE(PREFIX); \
    displayName = CSTRING(role); \
    picture = QPATHTOF(data\ui\DOUBLES(role,ca).paa)

// Weight and capacity of the MOBAST vests, both CIRAS models. Goes into ItemInfo.
// Counted from the pouches on the model. Capacity: 40 for the empty carrier, 20 per full-size pouch (magazine, utility, medical,
// drink bladder, row of 40 mm grenades), 10 per small one (hand grenade, radio, pistol magazines, holster, chest pouch).
// Weight: 70 for the empty carrier, plus a fifth of the capacity the pouches add.
#define MOBAST_LOAD(weight,capacity) \
    mass = weight; \
    containerClass = QUOTE(Supply##capacity)

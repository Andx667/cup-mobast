#define COMPONENT ciras
#define COMPONENT_BEAUTIFIED CIRAS
#include "\z\cmb\addons\main\script_mod.hpp"
#include "\z\cmb\addons\main\script_macros.hpp"

// Armour level III, with the values of the other vests. CUP gives this model stronger armour but labels it level II.
#define HIT_LEVEL_III(part) \
    class part { \
        hitpointName = QUOTE(Hit##part); \
        armor = 16; \
        passThrough = 0.3; \
    }
#define MOBAST_ITEMINFO(weight,capacity) \
    descriptionShort = "$STR_A3_SP_AL_III"; \
    class ItemInfo: ItemInfo { \
        MOBAST_LOAD(weight,capacity); \
        class HitpointsProtectionInfo { \
            HIT_LEVEL_III(Chest); \
            HIT_LEVEL_III(Diaphragm); \
            HIT_LEVEL_III(Abdomen); \
            class Body { \
                hitpointName = "HitBody"; \
                passThrough = 0.3; \
            }; \
        }; \
    }

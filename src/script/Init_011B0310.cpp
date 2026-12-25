// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_71019B5B7C;  // 0x71019B5B7C
extern u32 g_71019B3F58;  // 0x71019B3F58
extern u32 g_71019B5B84;  // 0x71019B5B84
extern u32 g_71019B5B88;  // 0x71019B5B88
extern u32 g_71019B5B8C;  // 0x71019B5B8C
extern u32 g_71019B5B90;  // 0x71019B5B90
extern u32 g_71019B5B94;  // 0x71019B5B94
extern u32 g_71019B5B98;  // 0x71019B5B98
extern u32 g_71019B5B9C;  // 0x71019B5B9C
extern u32 g_71019B5BAC;  // 0x71019B5BAC
extern u32 g_71019B5BB0;  // 0x71019B5BB0
extern u32 g_71019B5BB4;  // 0x71019B5BB4
extern u32 g_71019B5BA4;  // 0x71019B5BA4
extern u32 g_71019B5BA8;  // 0x71019B5BA8
extern u32 g_71019B5BB8;  // 0x71019B5BB8
extern u32 g_71019B5BA0;  // 0x71019B5BA0
extern u32 g_71019B5BBC;  // 0x71019B5BBC
extern bool g_71019B5BC0;  // 0x71019B5BC0
void F_71011AFB70(void*) __asm__("Fn_71011AFB70");
void F_71011AFC10(void*) __asm__("Fn_71011AFC10");

// 0x71011B0310
void Init_011B0310() {
    g_71019B3F58 = 0;
    g_71019B5B7C = 0xFFFFFFFFFFFFFFFF;
    g_71019B5B84 = 0;
    g_71019B5B88 = 0x54484B41;
    g_71019B5B8C = 0x434F4D50;
    g_71019B5B90 = 0x54454D50;
    g_71019B5B94 = 0;
    g_71019B5B98 = 0x41435456;
    g_71019B5B9C = 0x49435456;
    g_71019B5BA0 = 0;
    g_71019B5BA4 = 0x41435456;
    g_71019B5BA8 = 0x49435456;
    g_71019B5BAC = 0x5844454C;
    g_71019B5BB0 = 0x4C414354;
    g_71019B5BB4 = 0x54414354;
    g_71019B5BB8 = 0x41434D50;
    g_71019B5BBC = 0x49434D50;
    g_71019B5BC0 = RegisterType(0x3B82B47F, (const void*)&F_71011AFB70,
                                (const void*)&F_71011AFC10);  // hot
}

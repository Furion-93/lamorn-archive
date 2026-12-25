// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_7101A71D9C;  // 0x7101A71D9C
extern u32 g_7101A71D60;  // 0x7101A71D60
extern u32 g_7101A71D64;  // 0x7101A71D64
extern u32 g_7101A71D68;  // 0x7101A71D68
extern u32 g_7101A71D6C;  // 0x7101A71D6C
extern u32 g_7101A71D70;  // 0x7101A71D70
extern u32 g_7101A71D74;  // 0x7101A71D74
extern u32 g_7101A71D78;  // 0x7101A71D78
extern u32 g_7101A71D7C;  // 0x7101A71D7C
extern u32 g_7101A71D80;  // 0x7101A71D80
extern u32 g_7101A71D84;  // 0x7101A71D84
extern u32 g_7101A71D88;  // 0x7101A71D88
extern u32 g_7101A71D8C;  // 0x7101A71D8C
extern u32 g_7101A71D90;  // 0x7101A71D90
extern u32 g_7101A71D94;  // 0x7101A71D94
extern u32 g_7101A71D98;  // 0x7101A71D98
extern bool g_7101A71DA4;  // 0x7101A71DA4
void F_71012AED50(void*) __asm__("Fn_71012AED50");
void F_71012AEDF0(void*) __asm__("Fn_71012AEDF0");

// 0x71012AFD90
void Init_012AFD90() {
    g_7101A71D60 = 0;
    g_7101A71D64 = 0x54484B41;
    g_7101A71D68 = 0x434F4D50;
    g_7101A71D6C = 0x54454D50;
    g_7101A71D70 = 0;
    g_7101A71D74 = 0x41435456;
    g_7101A71D78 = 0x49435456;
    g_7101A71D7C = 0;
    g_7101A71D80 = 0x41435456;
    g_7101A71D84 = 0x49435456;
    g_7101A71D88 = 0x5844454C;
    g_7101A71D8C = 0x4C414354;
    g_7101A71D90 = 0x54414354;
    g_7101A71D94 = 0x41434D50;
    g_7101A71D98 = 0x49434D50;
    g_7101A71D9C = 0xFFFFFFFFFFFFFFFF;
    g_7101A71DA4 = RegisterLocalType(0xFA8534B4, (const void*)&F_71012AED50,
                                     (const void*)&F_71012AEDF0);  // hot
}

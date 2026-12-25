// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101986A6C;  // 0x7101986A6C
extern u32 g_7101986A70;  // 0x7101986A70
extern u32 g_7101986A74;  // 0x7101986A74
extern u32 g_7101986A78;  // 0x7101986A78
extern u32 g_7101986A7C;  // 0x7101986A7C
extern u32 g_7101986A80;  // 0x7101986A80
extern u32 g_7101986A84;  // 0x7101986A84
extern u32 g_7101986A88;  // 0x7101986A88
extern u32 g_7101986A8C;  // 0x7101986A8C
extern u32 g_7101986A90;  // 0x7101986A90
extern u32 g_7101986A94;  // 0x7101986A94
extern u32 g_7101986A98;  // 0x7101986A98
extern u32 g_7101986A9C;  // 0x7101986A9C
extern u32 g_7101986AA0;  // 0x7101986AA0
extern u32 g_7101986AA4;  // 0x7101986AA4
extern bool g_7101986AA8;  // 0x7101986AA8
void F_7100826BE0(void*) __asm__("Fn_7100826BE0");
void F_71008ACE60(void*) __asm__("Fn_71008ACE60");

// 0x71010A1760
void Init_010A1760() {
    g_7101986A6C = 0;
    g_7101986A70 = 0x54484B41;
    g_7101986A74 = 0x434F4D50;
    g_7101986A78 = 0x54454D50;
    g_7101986A7C = 0;
    g_7101986A80 = 0x41435456;
    g_7101986A84 = 0x49435456;
    g_7101986A88 = 0;
    g_7101986A8C = 0x41435456;
    g_7101986A90 = 0x49435456;
    g_7101986A94 = 0x5844454C;
    g_7101986A98 = 0x4C414354;
    g_7101986A9C = 0x54414354;
    g_7101986AA0 = 0x41434D50;
    g_7101986AA4 = 0x49434D50;
    g_7101986AA8 = RegisterType(0xB471571B, (const void*)&F_7100826BE0,
                                (const void*)&F_71008ACE60);  // hot
}

// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101975BB8;  // 0x7101975BB8
extern u32 g_7101975BBC;  // 0x7101975BBC
extern u32 g_7101975BC0;  // 0x7101975BC0
extern u32 g_7101975BC4;  // 0x7101975BC4
extern u32 g_7101975BC8;  // 0x7101975BC8
extern u32 g_7101975BCC;  // 0x7101975BCC
extern u32 g_7101975BD0;  // 0x7101975BD0
extern u32 g_7101975BD4;  // 0x7101975BD4
extern u32 g_7101975BD8;  // 0x7101975BD8
extern u32 g_7101975BDC;  // 0x7101975BDC
extern u32 g_7101975BE0;  // 0x7101975BE0
extern u32 g_7101975BE4;  // 0x7101975BE4
extern u32 g_7101975BE8;  // 0x7101975BE8
extern u32 g_7101975BEC;  // 0x7101975BEC
extern u32 g_7101975BF0;  // 0x7101975BF0
extern bool g_7101975BF4;  // 0x7101975BF4
void F_7101058D10(void*) __asm__("Fn_7101058D10");
void F_7101058DB0(void*) __asm__("Fn_7101058DB0");

// 0x7101059390
void Init_01059390() {
    g_7101975BB8 = 0;
    g_7101975BBC = 0x54484B41;
    g_7101975BC0 = 0x434F4D50;
    g_7101975BC4 = 0x54454D50;
    g_7101975BC8 = 0;
    g_7101975BCC = 0x41435456;
    g_7101975BD0 = 0x49435456;
    g_7101975BD4 = 0;
    g_7101975BD8 = 0x41435456;
    g_7101975BDC = 0x49435456;
    g_7101975BE0 = 0x5844454C;
    g_7101975BE4 = 0x4C414354;
    g_7101975BE8 = 0x54414354;
    g_7101975BEC = 0x41434D50;
    g_7101975BF0 = 0x49434D50;
    g_7101975BF4 = RegisterType(0xEA065305, (const void*)&F_7101058D10,
                                (const void*)&F_7101058DB0);  // hot
}

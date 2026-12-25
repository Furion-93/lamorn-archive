// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A71BE4;  // 0x7101A71BE4
extern u32 g_7101A71BE8;  // 0x7101A71BE8
extern u32 g_7101A71BEC;  // 0x7101A71BEC
extern u32 g_7101A71BF0;  // 0x7101A71BF0
extern u32 g_7101A71BF4;  // 0x7101A71BF4
extern u32 g_7101A71BF8;  // 0x7101A71BF8
extern u32 g_7101A71BFC;  // 0x7101A71BFC
extern u32 g_7101A71C00;  // 0x7101A71C00
extern u32 g_7101A71C04;  // 0x7101A71C04
extern u32 g_7101A71C08;  // 0x7101A71C08
extern u32 g_7101A71C0C;  // 0x7101A71C0C
extern u32 g_7101A71C10;  // 0x7101A71C10
extern u32 g_7101A71C14;  // 0x7101A71C14
extern u32 g_7101A71C18;  // 0x7101A71C18
extern u32 g_7101A71C1C;  // 0x7101A71C1C
extern bool g_7101A71C20;  // 0x7101A71C20
void F_71008E1160(void*) __asm__("Fn_71008E1160");
void F_710093BB70(void*) __asm__("Fn_710093BB70");

// 0x71012AC5D0
void Init_012AC5D0() {
    g_7101A71BE4 = 0;
    g_7101A71BE8 = 0x54484B41;
    g_7101A71BEC = 0x434F4D50;
    g_7101A71BF0 = 0x54454D50;
    g_7101A71BF4 = 0;
    g_7101A71BF8 = 0x41435456;
    g_7101A71BFC = 0x49435456;
    g_7101A71C00 = 0;
    g_7101A71C04 = 0x41435456;
    g_7101A71C08 = 0x49435456;
    g_7101A71C0C = 0x5844454C;
    g_7101A71C10 = 0x4C414354;
    g_7101A71C14 = 0x54414354;
    g_7101A71C18 = 0x41434D50;
    g_7101A71C1C = 0x49434D50;
    g_7101A71C20 = RegisterLocalType(0x15D8200F, (const void*)&F_71008E1160,
                                     (const void*)&F_710093BB70);  // hot
}

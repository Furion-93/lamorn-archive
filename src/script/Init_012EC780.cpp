// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A8A6E8;  // 0x7101A8A6E8
extern u32 g_7101A8A6EC;  // 0x7101A8A6EC
extern u32 g_7101A8A6F0;  // 0x7101A8A6F0
extern u32 g_7101A8A6F4;  // 0x7101A8A6F4
extern u32 g_7101A8A6F8;  // 0x7101A8A6F8
extern u32 g_7101A8A6FC;  // 0x7101A8A6FC
extern u32 g_7101A8A700;  // 0x7101A8A700
extern u32 g_7101A8A704;  // 0x7101A8A704
extern u32 g_7101A8A708;  // 0x7101A8A708
extern u32 g_7101A8A70C;  // 0x7101A8A70C
extern u32 g_7101A8A710;  // 0x7101A8A710
extern u32 g_7101A8A714;  // 0x7101A8A714
extern u32 g_7101A8A718;  // 0x7101A8A718
extern u32 g_7101A8A71C;  // 0x7101A8A71C
extern u32 g_7101A8A720;  // 0x7101A8A720
extern bool g_7101A8A724;  // 0x7101A8A724
void F_7100926830(void*) __asm__("Fn_7100926830");
void F_710086A2A0(void*) __asm__("Fn_710086A2A0");

// 0x71012EC780
void Init_012EC780() {
    g_7101A8A6E8 = 0;
    g_7101A8A6EC = 0x54484B41;
    g_7101A8A6F0 = 0x434F4D50;
    g_7101A8A6F4 = 0x54454D50;
    g_7101A8A6F8 = 0;
    g_7101A8A6FC = 0x41435456;
    g_7101A8A700 = 0x49435456;
    g_7101A8A704 = 0;
    g_7101A8A708 = 0x41435456;
    g_7101A8A70C = 0x49435456;
    g_7101A8A710 = 0x5844454C;
    g_7101A8A714 = 0x4C414354;
    g_7101A8A718 = 0x54414354;
    g_7101A8A71C = 0x41434D50;
    g_7101A8A720 = 0x49434D50;
    g_7101A8A724 = RegisterLocalType(0x4C8090EB, (const void*)&F_7100926830,
                                     (const void*)&F_710086A2A0);  // hot
}

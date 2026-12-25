// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019753B8;  // 0x71019753B8
extern u32 g_71019753BC;  // 0x71019753BC
extern u32 g_71019753C0;  // 0x71019753C0
extern u32 g_71019753C4;  // 0x71019753C4
extern u32 g_71019753C8;  // 0x71019753C8
extern u32 g_71019753CC;  // 0x71019753CC
extern u32 g_71019753D0;  // 0x71019753D0
extern u32 g_71019753D4;  // 0x71019753D4
extern u32 g_71019753D8;  // 0x71019753D8
extern u32 g_71019753DC;  // 0x71019753DC
extern u32 g_71019753E0;  // 0x71019753E0
extern u32 g_71019753E4;  // 0x71019753E4
extern u32 g_71019753E8;  // 0x71019753E8
extern u32 g_71019753EC;  // 0x71019753EC
extern u32 g_71019753F0;  // 0x71019753F0
extern bool g_71019753F4;  // 0x71019753F4
void F_710104CA30(void*) __asm__("Fn_710104CA30");
void F_710104CAD0(void*) __asm__("Fn_710104CAD0");

// 0x710104D2B0
void Init_0104D2B0() {
    g_71019753B8 = 0;
    g_71019753BC = 0x54484B41;
    g_71019753C0 = 0x434F4D50;
    g_71019753C4 = 0x54454D50;
    g_71019753C8 = 0;
    g_71019753CC = 0x41435456;
    g_71019753D0 = 0x49435456;
    g_71019753D4 = 0;
    g_71019753D8 = 0x41435456;
    g_71019753DC = 0x49435456;
    g_71019753E0 = 0x5844454C;
    g_71019753E4 = 0x4C414354;
    g_71019753E8 = 0x54414354;
    g_71019753EC = 0x41434D50;
    g_71019753F0 = 0x49434D50;
    g_71019753F4 = RegisterType(0xC9AA7F0F, (const void*)&F_710104CA30,
                                (const void*)&F_710104CAD0);  // hot
}

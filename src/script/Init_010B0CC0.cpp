// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019870A8;  // 0x71019870A8
extern u32 g_71019870AC;  // 0x71019870AC
extern u32 g_71019870B0;  // 0x71019870B0
extern u32 g_71019870B4;  // 0x71019870B4
extern u32 g_71019870B8;  // 0x71019870B8
extern u32 g_71019870BC;  // 0x71019870BC
extern u32 g_71019870C0;  // 0x71019870C0
extern u32 g_71019870C4;  // 0x71019870C4
extern u32 g_71019870C8;  // 0x71019870C8
extern u32 g_71019870CC;  // 0x71019870CC
extern u32 g_71019870D0;  // 0x71019870D0
extern u32 g_71019870D4;  // 0x71019870D4
extern u32 g_71019870D8;  // 0x71019870D8
extern u32 g_71019870DC;  // 0x71019870DC
extern u32 g_71019870E0;  // 0x71019870E0
extern bool g_71019870E4;  // 0x71019870E4
void F_71010B0360(void*) __asm__("Fn_71010B0360");
void F_71010B0400(void*) __asm__("Fn_71010B0400");

// 0x71010B0CC0
void Init_010B0CC0() {
    g_71019870A8 = 0;
    g_71019870AC = 0x54484B41;
    g_71019870B0 = 0x434F4D50;
    g_71019870B4 = 0x54454D50;
    g_71019870B8 = 0;
    g_71019870BC = 0x41435456;
    g_71019870C0 = 0x49435456;
    g_71019870C4 = 0;
    g_71019870C8 = 0x41435456;
    g_71019870CC = 0x49435456;
    g_71019870D0 = 0x5844454C;
    g_71019870D4 = 0x4C414354;
    g_71019870D8 = 0x54414354;
    g_71019870DC = 0x41434D50;
    g_71019870E0 = 0x49434D50;
    g_71019870E4 = RegisterType(0xF4D3FB0C, (const void*)&F_71010B0360,
                                (const void*)&F_71010B0400);  // hot
}

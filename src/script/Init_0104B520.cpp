// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019752B8;  // 0x71019752B8
extern u32 g_71019752BC;  // 0x71019752BC
extern u32 g_71019752C0;  // 0x71019752C0
extern u32 g_71019752C4;  // 0x71019752C4
extern u32 g_71019752C8;  // 0x71019752C8
extern u32 g_71019752CC;  // 0x71019752CC
extern u32 g_71019752D0;  // 0x71019752D0
extern u32 g_71019752D4;  // 0x71019752D4
extern u32 g_71019752D8;  // 0x71019752D8
extern u32 g_71019752DC;  // 0x71019752DC
extern u32 g_71019752E0;  // 0x71019752E0
extern u32 g_71019752E4;  // 0x71019752E4
extern u32 g_71019752E8;  // 0x71019752E8
extern u32 g_71019752EC;  // 0x71019752EC
extern u32 g_71019752F0;  // 0x71019752F0
extern bool g_71019752F4;  // 0x71019752F4
void F_7100C52BD0(void*) __asm__("fn_7100C52BD0");
void F_710104B0E0(void*) __asm__("fn_710104B0E0");

// 0x710104B520
void Init_0104B520() {
    g_71019752B8 = 0;
    g_71019752BC = 0x54484B41;
    g_71019752C0 = 0x434F4D50;
    g_71019752C4 = 0x54454D50;
    g_71019752C8 = 0;
    g_71019752CC = 0x41435456;
    g_71019752D0 = 0x49435456;
    g_71019752D4 = 0;
    g_71019752D8 = 0x41435456;
    g_71019752DC = 0x49435456;
    g_71019752E0 = 0x5844454C;
    g_71019752E4 = 0x4C414354;
    g_71019752E8 = 0x54414354;
    g_71019752EC = 0x41434D50;
    g_71019752F0 = 0x49434D50;
    g_71019752F4 = RegisterType(0x2BFD7E9C, (const void*)&F_7100C52BD0,
                                (const void*)&F_710104B0E0);  // hot
}

// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101986C68;  // 0x7101986C68
extern u32 g_7101986C6C;  // 0x7101986C6C
extern u32 g_7101986C70;  // 0x7101986C70
extern u32 g_7101986C74;  // 0x7101986C74
extern u32 g_7101986C78;  // 0x7101986C78
extern u32 g_7101986C7C;  // 0x7101986C7C
extern u32 g_7101986C80;  // 0x7101986C80
extern u32 g_7101986C84;  // 0x7101986C84
extern u32 g_7101986C88;  // 0x7101986C88
extern u32 g_7101986C8C;  // 0x7101986C8C
extern u32 g_7101986C90;  // 0x7101986C90
extern u32 g_7101986C94;  // 0x7101986C94
extern u32 g_7101986C98;  // 0x7101986C98
extern u32 g_7101986C9C;  // 0x7101986C9C
extern u32 g_7101986CA0;  // 0x7101986CA0
extern bool g_7101986CA4;  // 0x7101986CA4
void F_71010A5990(void*) __asm__("Fn_71010A5990");
void F_71010A5A30(void*) __asm__("Fn_71010A5A30");

// 0x71010A61B0
void Init_010A61B0() {
    g_7101986C68 = 0;
    g_7101986C6C = 0x54484B41;
    g_7101986C70 = 0x434F4D50;
    g_7101986C74 = 0x54454D50;
    g_7101986C78 = 0;
    g_7101986C7C = 0x41435456;
    g_7101986C80 = 0x49435456;
    g_7101986C84 = 0;
    g_7101986C88 = 0x41435456;
    g_7101986C8C = 0x49435456;
    g_7101986C90 = 0x5844454C;
    g_7101986C94 = 0x4C414354;
    g_7101986C98 = 0x54414354;
    g_7101986C9C = 0x41434D50;
    g_7101986CA0 = 0x49434D50;
    g_7101986CA4 = RegisterType(0x3A66469E, (const void*)&F_71010A5990,
                                (const void*)&F_71010A5A30);  // hot
}

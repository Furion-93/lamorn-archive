// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101974B6C;  // 0x7101974B6C
extern u32 g_7101974B70;  // 0x7101974B70
extern u32 g_7101974B74;  // 0x7101974B74
extern u32 g_7101974B78;  // 0x7101974B78
extern u32 g_7101974B7C;  // 0x7101974B7C
extern u32 g_7101974B80;  // 0x7101974B80
extern u32 g_7101974B84;  // 0x7101974B84
extern u32 g_7101974B88;  // 0x7101974B88
extern u32 g_7101974B8C;  // 0x7101974B8C
extern u32 g_7101974B90;  // 0x7101974B90
extern u32 g_7101974B94;  // 0x7101974B94
extern u32 g_7101974B98;  // 0x7101974B98
extern u32 g_7101974B9C;  // 0x7101974B9C
extern u32 g_7101974BA0;  // 0x7101974BA0
extern u32 g_7101974BA4;  // 0x7101974BA4
extern bool g_7101974BA8;  // 0x7101974BA8
void F_710103F6B0(void*) __asm__("Fn_710103F6B0");
void F_710103F750(void*) __asm__("Fn_710103F750");

// 0x710103FD60
void Init_0103FD60() {
    g_7101974B6C = 0;
    g_7101974B70 = 0x54484B41;
    g_7101974B74 = 0x434F4D50;
    g_7101974B78 = 0x54454D50;
    g_7101974B7C = 0;
    g_7101974B80 = 0x41435456;
    g_7101974B84 = 0x49435456;
    g_7101974B88 = 0;
    g_7101974B8C = 0x41435456;
    g_7101974B90 = 0x49435456;
    g_7101974B94 = 0x5844454C;
    g_7101974B98 = 0x4C414354;
    g_7101974B9C = 0x54414354;
    g_7101974BA0 = 0x41434D50;
    g_7101974BA4 = 0x49434D50;
    g_7101974BA8 = RegisterType(0xFF642290, (const void*)&F_710103F6B0,
                                (const void*)&F_710103F750);  // hot
}

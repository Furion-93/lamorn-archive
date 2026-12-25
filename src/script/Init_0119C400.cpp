// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019ABD78;  // 0x71019ABD78
extern u32 g_71019ABD7C;  // 0x71019ABD7C
extern u32 g_71019ABD80;  // 0x71019ABD80
extern u32 g_71019ABD84;  // 0x71019ABD84
extern u32 g_71019ABD88;  // 0x71019ABD88
extern u32 g_71019ABD8C;  // 0x71019ABD8C
extern u32 g_71019ABD90;  // 0x71019ABD90
extern u32 g_71019ABD94;  // 0x71019ABD94
extern u32 g_71019ABD98;  // 0x71019ABD98
extern u32 g_71019ABD9C;  // 0x71019ABD9C
extern u32 g_71019ABDA0;  // 0x71019ABDA0
extern u32 g_71019ABDA4;  // 0x71019ABDA4
extern u32 g_71019ABDA8;  // 0x71019ABDA8
extern u32 g_71019ABDAC;  // 0x71019ABDAC
extern u32 g_71019ABDB0;  // 0x71019ABDB0
extern bool g_71019ABDB4;  // 0x71019ABDB4
void F_710119BCC0(void*) __asm__("Fn_710119BCC0");
void F_710119BD60(void*) __asm__("Fn_710119BD60");

// 0x710119C400
void Init_0119C400() {
    g_71019ABD78 = 0;
    g_71019ABD7C = 0x54484B41;
    g_71019ABD80 = 0x434F4D50;
    g_71019ABD84 = 0x54454D50;
    g_71019ABD88 = 0;
    g_71019ABD8C = 0x41435456;
    g_71019ABD90 = 0x49435456;
    g_71019ABD94 = 0;
    g_71019ABD98 = 0x41435456;
    g_71019ABD9C = 0x49435456;
    g_71019ABDA0 = 0x5844454C;
    g_71019ABDA4 = 0x4C414354;
    g_71019ABDA8 = 0x54414354;
    g_71019ABDAC = 0x41434D50;
    g_71019ABDB0 = 0x49434D50;
    g_71019ABDB4 = RegisterType(0xC826EB23, (const void*)&F_710119BCC0,
                                (const void*)&F_710119BD60);  // hot
}

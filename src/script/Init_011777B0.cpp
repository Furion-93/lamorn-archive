// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019AB438;  // 0x71019AB438
extern u32 g_71019AB43C;  // 0x71019AB43C
extern u32 g_71019AB440;  // 0x71019AB440
extern u32 g_71019AB444;  // 0x71019AB444
extern u32 g_71019AB448;  // 0x71019AB448
extern u32 g_71019AB44C;  // 0x71019AB44C
extern u32 g_71019AB450;  // 0x71019AB450
extern u32 g_71019AB454;  // 0x71019AB454
extern u32 g_71019AB458;  // 0x71019AB458
extern u32 g_71019AB45C;  // 0x71019AB45C
extern u32 g_71019AB460;  // 0x71019AB460
extern u32 g_71019AB464;  // 0x71019AB464
extern u32 g_71019AB468;  // 0x71019AB468
extern u32 g_71019AB46C;  // 0x71019AB46C
extern u32 g_71019AB470;  // 0x71019AB470
extern bool g_71019AB474;  // 0x71019AB474
void F_71011768A0(void*) __asm__("Fn_71011768A0");
void F_7101176940(void*) __asm__("Fn_7101176940");

// 0x71011777B0
void Init_011777B0() {
    g_71019AB438 = 0;
    g_71019AB43C = 0x54484B41;
    g_71019AB440 = 0x434F4D50;
    g_71019AB444 = 0x54454D50;
    g_71019AB448 = 0;
    g_71019AB44C = 0x41435456;
    g_71019AB450 = 0x49435456;
    g_71019AB454 = 0;
    g_71019AB458 = 0x41435456;
    g_71019AB45C = 0x49435456;
    g_71019AB460 = 0x5844454C;
    g_71019AB464 = 0x4C414354;
    g_71019AB468 = 0x54414354;
    g_71019AB46C = 0x41434D50;
    g_71019AB470 = 0x49434D50;
    g_71019AB474 = RegisterType(0x15340ACF, (const void*)&F_71011768A0,
                                (const void*)&F_7101176940);  // hot
}

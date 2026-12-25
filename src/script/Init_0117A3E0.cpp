// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019AB4F8;  // 0x71019AB4F8
extern u32 g_71019AB4FC;  // 0x71019AB4FC
extern u32 g_71019AB500;  // 0x71019AB500
extern u32 g_71019AB504;  // 0x71019AB504
extern u32 g_71019AB508;  // 0x71019AB508
extern u32 g_71019AB50C;  // 0x71019AB50C
extern u32 g_71019AB510;  // 0x71019AB510
extern u32 g_71019AB514;  // 0x71019AB514
extern u32 g_71019AB518;  // 0x71019AB518
extern u32 g_71019AB51C;  // 0x71019AB51C
extern u32 g_71019AB520;  // 0x71019AB520
extern u32 g_71019AB524;  // 0x71019AB524
extern u32 g_71019AB528;  // 0x71019AB528
extern u32 g_71019AB52C;  // 0x71019AB52C
extern u32 g_71019AB530;  // 0x71019AB530
extern bool g_71019AB534;  // 0x71019AB534
void F_71009972E0(void*) __asm__("Fn_71009972E0");
void F_71009F7190(void*) __asm__("Fn_71009F7190");

// 0x710117A3E0
void Init_0117A3E0() {
    g_71019AB4F8 = 0;
    g_71019AB4FC = 0x54484B41;
    g_71019AB500 = 0x434F4D50;
    g_71019AB504 = 0x54454D50;
    g_71019AB508 = 0;
    g_71019AB50C = 0x41435456;
    g_71019AB510 = 0x49435456;
    g_71019AB514 = 0;
    g_71019AB518 = 0x41435456;
    g_71019AB51C = 0x49435456;
    g_71019AB520 = 0x5844454C;
    g_71019AB524 = 0x4C414354;
    g_71019AB528 = 0x54414354;
    g_71019AB52C = 0x41434D50;
    g_71019AB530 = 0x49434D50;
    g_71019AB534 = RegisterType(0x8703D9C8, (const void*)&F_71009972E0,
                                (const void*)&F_71009F7190);  // hot
}

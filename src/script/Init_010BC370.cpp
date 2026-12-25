// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101987528;  // 0x7101987528
extern u32 g_710198752C;  // 0x710198752C
extern u32 g_7101987530;  // 0x7101987530
extern u32 g_7101987534;  // 0x7101987534
extern u32 g_7101987538;  // 0x7101987538
extern u32 g_710198753C;  // 0x710198753C
extern u32 g_7101987540;  // 0x7101987540
extern u32 g_7101987544;  // 0x7101987544
extern u32 g_7101987548;  // 0x7101987548
extern u32 g_710198754C;  // 0x710198754C
extern u32 g_7101987550;  // 0x7101987550
extern u32 g_7101987554;  // 0x7101987554
extern u32 g_7101987558;  // 0x7101987558
extern u32 g_710198755C;  // 0x710198755C
extern u32 g_7101987560;  // 0x7101987560
extern bool g_7101987564;  // 0x7101987564
void F_71010BB790(void*) __asm__("Fn_71010BB790");
void F_71010BB830(void*) __asm__("Fn_71010BB830");

// 0x71010BC370
void Init_010BC370() {
    g_7101987528 = 0;
    g_710198752C = 0x54484B41;
    g_7101987530 = 0x434F4D50;
    g_7101987534 = 0x54454D50;
    g_7101987538 = 0;
    g_710198753C = 0x41435456;
    g_7101987540 = 0x49435456;
    g_7101987544 = 0;
    g_7101987548 = 0x41435456;
    g_710198754C = 0x49435456;
    g_7101987550 = 0x5844454C;
    g_7101987554 = 0x4C414354;
    g_7101987558 = 0x54414354;
    g_710198755C = 0x41434D50;
    g_7101987560 = 0x49434D50;
    g_7101987564 = RegisterType(0x775EA30A, (const void*)&F_71010BB790,
                                (const void*)&F_71010BB830);  // hot
}

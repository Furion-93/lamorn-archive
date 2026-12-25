// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019AB578;  // 0x71019AB578
extern u32 g_71019AB57C;  // 0x71019AB57C
extern u32 g_71019AB580;  // 0x71019AB580
extern u32 g_71019AB584;  // 0x71019AB584
extern u32 g_71019AB588;  // 0x71019AB588
extern u32 g_71019AB58C;  // 0x71019AB58C
extern u32 g_71019AB590;  // 0x71019AB590
extern u32 g_71019AB594;  // 0x71019AB594
extern u32 g_71019AB598;  // 0x71019AB598
extern u32 g_71019AB59C;  // 0x71019AB59C
extern u32 g_71019AB5A0;  // 0x71019AB5A0
extern u32 g_71019AB5A4;  // 0x71019AB5A4
extern u32 g_71019AB5A8;  // 0x71019AB5A8
extern u32 g_71019AB5AC;  // 0x71019AB5AC
extern u32 g_71019AB5B0;  // 0x71019AB5B0
extern bool g_71019AB5B4;  // 0x71019AB5B4
void F_710098E9B0(void*) __asm__("Fn_710098E9B0");
void F_71009E61F0(void*) __asm__("Fn_71009E61F0");

// 0x710117C920
void Init_0117C920() {
    g_71019AB578 = 0;
    g_71019AB57C = 0x54484B41;
    g_71019AB580 = 0x434F4D50;
    g_71019AB584 = 0x54454D50;
    g_71019AB588 = 0;
    g_71019AB58C = 0x41435456;
    g_71019AB590 = 0x49435456;
    g_71019AB594 = 0;
    g_71019AB598 = 0x41435456;
    g_71019AB59C = 0x49435456;
    g_71019AB5A0 = 0x5844454C;
    g_71019AB5A4 = 0x4C414354;
    g_71019AB5A8 = 0x54414354;
    g_71019AB5AC = 0x41434D50;
    g_71019AB5B0 = 0x49434D50;
    g_71019AB5B4 = RegisterType(0x328E5548, (const void*)&F_710098E9B0,
                                (const void*)&F_71009E61F0);  // hot
}

// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019AE92C;  // 0x71019AE92C
extern u32 g_71019B0550;  // 0x71019B0550
extern u32 g_71019B0554;  // 0x71019B0554
extern u32 g_71019B0558;  // 0x71019B0558
extern u32 g_71019B055C;  // 0x71019B055C
extern u32 g_71019B0560;  // 0x71019B0560
extern u32 g_71019B0564;  // 0x71019B0564
extern u32 g_71019B0568;  // 0x71019B0568
extern u32 g_71019B056C;  // 0x71019B056C
extern u32 g_71019B0570;  // 0x71019B0570
extern u32 g_71019B0574;  // 0x71019B0574
extern u32 g_71019B0578;  // 0x71019B0578
extern u32 g_71019B057C;  // 0x71019B057C
extern u32 g_71019B0580;  // 0x71019B0580
extern u32 g_71019B0584;  // 0x71019B0584
extern u32 g_71019B0588;  // 0x71019B0588
extern bool g_71019B058C;  // 0x71019B058C
void F_7100A7EEC0(void*) __asm__("Fn_7100A7EEC0");
void F_7100A016E0(void*) __asm__("Fn_7100A016E0");

// M: the stores are scheduled differently (equiv: no difference)
// 0x71011ACB10
void Init_011ACB10() {
    g_71019AE92C = 0;
    g_71019B0550 = 0;
    g_71019B0554 = 0x54484B41;
    g_71019B0558 = 0x434F4D50;
    g_71019B055C = 0x54454D50;
    g_71019B0560 = 0;
    g_71019B0564 = 0x41435456;
    g_71019B0568 = 0x49435456;
    g_71019B056C = 0;
    g_71019B0570 = 0x41435456;
    g_71019B0574 = 0x49435456;
    g_71019B0578 = 0x5844454C;
    g_71019B057C = 0x4C414354;
    g_71019B0580 = 0x54414354;
    g_71019B0584 = 0x41434D50;
    g_71019B0588 = 0x49434D50;
    g_71019B058C = RegisterType(0xEFF000C, (const void*)&F_7100A7EEC0,
                                (const void*)&F_7100A016E0);  // hot
}

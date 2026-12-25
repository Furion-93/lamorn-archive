// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019ABA38;  // 0x71019ABA38
extern u32 g_71019ABA3C;  // 0x71019ABA3C
extern u32 g_71019ABA40;  // 0x71019ABA40
extern u32 g_71019ABA44;  // 0x71019ABA44
extern u32 g_71019ABA48;  // 0x71019ABA48
extern u32 g_71019ABA4C;  // 0x71019ABA4C
extern u32 g_71019ABA50;  // 0x71019ABA50
extern u32 g_71019ABA54;  // 0x71019ABA54
extern u32 g_71019ABA58;  // 0x71019ABA58
extern u32 g_71019ABA5C;  // 0x71019ABA5C
extern u32 g_71019ABA60;  // 0x71019ABA60
extern u32 g_71019ABA64;  // 0x71019ABA64
extern u32 g_71019ABA68;  // 0x71019ABA68
extern u32 g_71019ABA6C;  // 0x71019ABA6C
extern u32 g_71019ABA70;  // 0x71019ABA70
extern bool g_71019ABA74;  // 0x71019ABA74
void F_71011907B0(void*) __asm__("Fn_71011907B0");
void F_7101190850(void*) __asm__("Fn_7101190850");

// 0x7101191D30
void Init_01191D30() {
    g_71019ABA38 = 0;
    g_71019ABA3C = 0x54484B41;
    g_71019ABA40 = 0x434F4D50;
    g_71019ABA44 = 0x54454D50;
    g_71019ABA48 = 0;
    g_71019ABA4C = 0x41435456;
    g_71019ABA50 = 0x49435456;
    g_71019ABA54 = 0;
    g_71019ABA58 = 0x41435456;
    g_71019ABA5C = 0x49435456;
    g_71019ABA60 = 0x5844454C;
    g_71019ABA64 = 0x4C414354;
    g_71019ABA68 = 0x54414354;
    g_71019ABA6C = 0x41434D50;
    g_71019ABA70 = 0x49434D50;
    g_71019ABA74 = RegisterType(0x7E8CBA2, (const void*)&F_71011907B0,
                                (const void*)&F_7101190850);  // hot
}

// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019A6EAC;  // 0x71019A6EAC
extern u32 g_71019A6EB0;  // 0x71019A6EB0
extern u32 g_71019A6EB4;  // 0x71019A6EB4
extern u32 g_71019A6EB8;  // 0x71019A6EB8
extern u32 g_71019A6EBC;  // 0x71019A6EBC
extern u32 g_71019A6EC0;  // 0x71019A6EC0
extern u32 g_71019A6EC4;  // 0x71019A6EC4
extern u32 g_71019A6EC8;  // 0x71019A6EC8
extern u32 g_71019A6ECC;  // 0x71019A6ECC
extern u32 g_71019A6ED0;  // 0x71019A6ED0
extern u32 g_71019A6ED4;  // 0x71019A6ED4
extern u32 g_71019A6ED8;  // 0x71019A6ED8
extern u32 g_71019A6EDC;  // 0x71019A6EDC
extern u32 g_71019A6EE0;  // 0x71019A6EE0
extern u32 g_71019A6EE4;  // 0x71019A6EE4
extern bool g_71019A6EE8;  // 0x71019A6EE8
void F_71007ADC00(void*) __asm__("Fn_71007ADC00");
void F_71006DCE20(void*) __asm__("Fn_71006DCE20");

// 0x7101163B70
void Init_01163B70() {
    g_71019A6EAC = 0;
    g_71019A6EB0 = 0x54484B41;
    g_71019A6EB4 = 0x434F4D50;
    g_71019A6EB8 = 0x54454D50;
    g_71019A6EBC = 0;
    g_71019A6EC0 = 0x41435456;
    g_71019A6EC4 = 0x49435456;
    g_71019A6EC8 = 0;
    g_71019A6ECC = 0x41435456;
    g_71019A6ED0 = 0x49435456;
    g_71019A6ED4 = 0x5844454C;
    g_71019A6ED8 = 0x4C414354;
    g_71019A6EDC = 0x54414354;
    g_71019A6EE0 = 0x41434D50;
    g_71019A6EE4 = 0x49434D50;
    g_71019A6EE8 = RegisterType(0xDE4E313A, (const void*)&F_71007ADC00,
                                (const void*)&F_71006DCE20);  // hot
}

// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019A5018;  // 0x71019A5018
extern u32 g_71019A501C;  // 0x71019A501C
extern u32 g_71019A5020;  // 0x71019A5020
extern u32 g_71019A5024;  // 0x71019A5024
extern u32 g_71019A5028;  // 0x71019A5028
extern u32 g_71019A502C;  // 0x71019A502C
extern u32 g_71019A5030;  // 0x71019A5030
extern u32 g_71019A5034;  // 0x71019A5034
extern u32 g_71019A5038;  // 0x71019A5038
extern u32 g_71019A503C;  // 0x71019A503C
extern u32 g_71019A5040;  // 0x71019A5040
extern u32 g_71019A5044;  // 0x71019A5044
extern u32 g_71019A5048;  // 0x71019A5048
extern u32 g_71019A504C;  // 0x71019A504C
extern u32 g_71019A5050;  // 0x71019A5050
extern bool g_71019A5054;  // 0x71019A5054
void F_7100B10080(void*) __asm__("Fn_7100B10080");
void F_7100B23D80(void*) __asm__("Fn_7100B23D80");

// 0x7101160840
void Init_01160840() {
    g_71019A5018 = 0;
    g_71019A501C = 0x54484B41;
    g_71019A5020 = 0x434F4D50;
    g_71019A5024 = 0x54454D50;
    g_71019A5028 = 0;
    g_71019A502C = 0x41435456;
    g_71019A5030 = 0x49435456;
    g_71019A5034 = 0;
    g_71019A5038 = 0x41435456;
    g_71019A503C = 0x49435456;
    g_71019A5040 = 0x5844454C;
    g_71019A5044 = 0x4C414354;
    g_71019A5048 = 0x54414354;
    g_71019A504C = 0x41434D50;
    g_71019A5050 = 0x49434D50;
    g_71019A5054 = RegisterType(0x510018F9, (const void*)&F_7100B10080,
                                (const void*)&F_7100B23D80);  // hot
}

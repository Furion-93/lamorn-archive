// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019A5058;  // 0x71019A5058
extern u32 g_71019A505C;  // 0x71019A505C
extern u32 g_71019A5060;  // 0x71019A5060
extern u32 g_71019A5064;  // 0x71019A5064
extern u32 g_71019A5068;  // 0x71019A5068
extern u32 g_71019A506C;  // 0x71019A506C
extern u32 g_71019A5070;  // 0x71019A5070
extern u32 g_71019A5074;  // 0x71019A5074
extern u32 g_71019A5078;  // 0x71019A5078
extern u32 g_71019A507C;  // 0x71019A507C
extern u32 g_71019A5080;  // 0x71019A5080
extern u32 g_71019A5084;  // 0x71019A5084
extern u32 g_71019A5088;  // 0x71019A5088
extern u32 g_71019A508C;  // 0x71019A508C
extern u32 g_71019A5090;  // 0x71019A5090
extern bool g_71019A5094;  // 0x71019A5094
void F_71011609D0(void*) __asm__("Fn_71011609D0");
void F_7101160A70(void*) __asm__("Fn_7101160A70");

// 0x7101161350
void Init_01161350() {
    g_71019A5058 = 0;
    g_71019A505C = 0x54484B41;
    g_71019A5060 = 0x434F4D50;
    g_71019A5064 = 0x54454D50;
    g_71019A5068 = 0;
    g_71019A506C = 0x41435456;
    g_71019A5070 = 0x49435456;
    g_71019A5074 = 0;
    g_71019A5078 = 0x41435456;
    g_71019A507C = 0x49435456;
    g_71019A5080 = 0x5844454C;
    g_71019A5084 = 0x4C414354;
    g_71019A5088 = 0x54414354;
    g_71019A508C = 0x41434D50;
    g_71019A5090 = 0x49434D50;
    g_71019A5094 = RegisterType(0x89811A50, (const void*)&F_71011609D0,
                                (const void*)&F_7101160A70);  // hot
}

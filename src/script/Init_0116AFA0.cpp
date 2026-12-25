// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019A9014;  // 0x71019A9014
extern u32 g_71019A9018;  // 0x71019A9018
extern u32 g_71019A901C;  // 0x71019A901C
extern u32 g_71019A9020;  // 0x71019A9020
extern u32 g_71019A9024;  // 0x71019A9024
extern u32 g_71019A9028;  // 0x71019A9028
extern u32 g_71019A902C;  // 0x71019A902C
extern u32 g_71019A9030;  // 0x71019A9030
extern u32 g_71019A9034;  // 0x71019A9034
extern u32 g_71019A9038;  // 0x71019A9038
extern u32 g_71019A903C;  // 0x71019A903C
extern u32 g_71019A9040;  // 0x71019A9040
extern u32 g_71019A9044;  // 0x71019A9044
extern u32 g_71019A9048;  // 0x71019A9048
extern u32 g_71019A904C;  // 0x71019A904C
extern bool g_71019A9050;  // 0x71019A9050
void F_7100C8CD70(void*) __asm__("fn_7100C8CD70");
void F_7100C8CE70(void*) __asm__("fn_7100C8CE70");

// 0x710116AFA0
void Init_0116AFA0() {
    g_71019A9014 = 0;
    g_71019A9018 = 0x54484B41;
    g_71019A901C = 0x434F4D50;
    g_71019A9020 = 0x54454D50;
    g_71019A9024 = 0;
    g_71019A9028 = 0x41435456;
    g_71019A902C = 0x49435456;
    g_71019A9030 = 0;
    g_71019A9034 = 0x41435456;
    g_71019A9038 = 0x49435456;
    g_71019A903C = 0x5844454C;
    g_71019A9040 = 0x4C414354;
    g_71019A9044 = 0x54414354;
    g_71019A9048 = 0x41434D50;
    g_71019A904C = 0x49434D50;
    g_71019A9050 = RegisterType(0x4F5CF8C4, (const void*)&F_7100C8CD70,
                                (const void*)&F_7100C8CE70);  // hot
}

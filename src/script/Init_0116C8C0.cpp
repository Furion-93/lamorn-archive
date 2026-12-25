// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019A90D4;  // 0x71019A90D4
extern u32 g_71019A90D8;  // 0x71019A90D8
extern u32 g_71019A90DC;  // 0x71019A90DC
extern u32 g_71019A90E0;  // 0x71019A90E0
extern u32 g_71019A90E4;  // 0x71019A90E4
extern u32 g_71019A90E8;  // 0x71019A90E8
extern u32 g_71019A90EC;  // 0x71019A90EC
extern u32 g_71019A90F0;  // 0x71019A90F0
extern u32 g_71019A90F4;  // 0x71019A90F4
extern u32 g_71019A90F8;  // 0x71019A90F8
extern u32 g_71019A90FC;  // 0x71019A90FC
extern u32 g_71019A9100;  // 0x71019A9100
extern u32 g_71019A9104;  // 0x71019A9104
extern u32 g_71019A9108;  // 0x71019A9108
extern u32 g_71019A910C;  // 0x71019A910C
extern bool g_71019A9110;  // 0x71019A9110
void F_7100A5AB70(void*) __asm__("Fn_7100A5AB70");
void F_7100A857B0(void*) __asm__("Fn_7100A857B0");

// 0x710116C8C0
void Init_0116C8C0() {
    g_71019A90D4 = 0;
    g_71019A90D8 = 0x54484B41;
    g_71019A90DC = 0x434F4D50;
    g_71019A90E0 = 0x54454D50;
    g_71019A90E4 = 0;
    g_71019A90E8 = 0x41435456;
    g_71019A90EC = 0x49435456;
    g_71019A90F0 = 0;
    g_71019A90F4 = 0x41435456;
    g_71019A90F8 = 0x49435456;
    g_71019A90FC = 0x5844454C;
    g_71019A9100 = 0x4C414354;
    g_71019A9104 = 0x54414354;
    g_71019A9108 = 0x41434D50;
    g_71019A910C = 0x49434D50;
    g_71019A9110 = RegisterType(0x5BFCA52F, (const void*)&F_7100A5AB70,
                                (const void*)&F_7100A857B0);  // hot
}

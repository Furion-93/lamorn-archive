// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019768D8;  // 0x71019768D8
extern u32 g_71019768DC;  // 0x71019768DC
extern u32 g_71019768E0;  // 0x71019768E0
extern u32 g_71019768E4;  // 0x71019768E4
extern u32 g_71019768E8;  // 0x71019768E8
extern u32 g_71019768EC;  // 0x71019768EC
extern u32 g_71019768F0;  // 0x71019768F0
extern u32 g_71019768F4;  // 0x71019768F4
extern u32 g_71019768F8;  // 0x71019768F8
extern u32 g_71019768FC;  // 0x71019768FC
extern u32 g_7101976900;  // 0x7101976900
extern u32 g_7101976904;  // 0x7101976904
extern u32 g_7101976908;  // 0x7101976908
extern u32 g_710197690C;  // 0x710197690C
extern u32 g_7101976910;  // 0x7101976910
extern bool g_7101976914;  // 0x7101976914
void F_710106CEC0(void*) __asm__("Fn_710106CEC0");
void F_710106CF60(void*) __asm__("Fn_710106CF60");

// 0x710106D5D0
void Init_0106D5D0() {
    g_71019768D8 = 0;
    g_71019768DC = 0x54484B41;
    g_71019768E0 = 0x434F4D50;
    g_71019768E4 = 0x54454D50;
    g_71019768E8 = 0;
    g_71019768EC = 0x41435456;
    g_71019768F0 = 0x49435456;
    g_71019768F4 = 0;
    g_71019768F8 = 0x41435456;
    g_71019768FC = 0x49435456;
    g_7101976900 = 0x5844454C;
    g_7101976904 = 0x4C414354;
    g_7101976908 = 0x54414354;
    g_710197690C = 0x41434D50;
    g_7101976910 = 0x49434D50;
    g_7101976914 = RegisterType(0xB21E82E4, (const void*)&F_710106CEC0,
                                (const void*)&F_710106CF60);  // hot
}

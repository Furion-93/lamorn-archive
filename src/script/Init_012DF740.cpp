// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A83028;  // 0x7101A83028
extern u32 g_7101A8302C;  // 0x7101A8302C
extern u32 g_7101A83030;  // 0x7101A83030
extern u32 g_7101A83034;  // 0x7101A83034
extern u32 g_7101A83038;  // 0x7101A83038
extern u32 g_7101A8303C;  // 0x7101A8303C
extern u32 g_7101A83040;  // 0x7101A83040
extern u32 g_7101A83044;  // 0x7101A83044
extern u32 g_7101A83048;  // 0x7101A83048
extern u32 g_7101A8304C;  // 0x7101A8304C
extern u32 g_7101A83050;  // 0x7101A83050
extern u32 g_7101A83054;  // 0x7101A83054
extern u32 g_7101A83058;  // 0x7101A83058
extern u32 g_7101A8305C;  // 0x7101A8305C
extern u32 g_7101A83060;  // 0x7101A83060
extern bool g_7101A83064;  // 0x7101A83064
void F_71008A30A0(void*) __asm__("Fn_71008A30A0");
void F_71007CC4B0(void*) __asm__("Fn_71007CC4B0");

// 0x71012DF740
void Init_012DF740() {
    g_7101A83028 = 0;
    g_7101A8302C = 0x54484B41;
    g_7101A83030 = 0x434F4D50;
    g_7101A83034 = 0x54454D50;
    g_7101A83038 = 0;
    g_7101A8303C = 0x41435456;
    g_7101A83040 = 0x49435456;
    g_7101A83044 = 0;
    g_7101A83048 = 0x41435456;
    g_7101A8304C = 0x49435456;
    g_7101A83050 = 0x5844454C;
    g_7101A83054 = 0x4C414354;
    g_7101A83058 = 0x54414354;
    g_7101A8305C = 0x41434D50;
    g_7101A83060 = 0x49434D50;
    g_7101A83064 = RegisterLocalType(0x6DF6C8A6, (const void*)&F_71008A30A0,
                                     (const void*)&F_71007CC4B0);  // hot
}

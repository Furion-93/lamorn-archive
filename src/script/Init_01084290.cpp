// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101979100;  // 0x7101979100
extern u32 g_7101979104;  // 0x7101979104
extern u32 g_7101979108;  // 0x7101979108
extern u32 g_710197910C;  // 0x710197910C
extern u32 g_7101979110;  // 0x7101979110
extern u32 g_7101979114;  // 0x7101979114
extern u32 g_7101979118;  // 0x7101979118
extern u32 g_710197911C;  // 0x710197911C
extern u32 g_7101979120;  // 0x7101979120
extern u32 g_7101979124;  // 0x7101979124
extern u32 g_7101979128;  // 0x7101979128
extern u32 g_710197912C;  // 0x710197912C
extern u32 g_7101979130;  // 0x7101979130
extern u32 g_7101979134;  // 0x7101979134
extern u32 g_7101979138;  // 0x7101979138
extern bool g_710197913C;  // 0x710197913C
void F_7100C5A9A0(void*) __asm__("fn_7100C5A9A0");
void F_7100C5AAA0(void*) __asm__("fn_7100C5AAA0");

// 0x7101084290
void Init_01084290() {
    g_7101979100 = 0;
    g_7101979104 = 0x54484B41;
    g_7101979108 = 0x434F4D50;
    g_710197910C = 0x54454D50;
    g_7101979110 = 0;
    g_7101979114 = 0x41435456;
    g_7101979118 = 0x49435456;
    g_710197911C = 0;
    g_7101979120 = 0x41435456;
    g_7101979124 = 0x49435456;
    g_7101979128 = 0x5844454C;
    g_710197912C = 0x4C414354;
    g_7101979130 = 0x54414354;
    g_7101979134 = 0x41434D50;
    g_7101979138 = 0x49434D50;
    g_710197913C = RegisterType(0xDA097CA1, (const void*)&F_7100C5A9A0,
                                (const void*)&F_7100C5AAA0);  // hot
}

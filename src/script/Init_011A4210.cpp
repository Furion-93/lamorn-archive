// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019AC14C;  // 0x71019AC14C
extern u32 g_71019AC150;  // 0x71019AC150
extern u32 g_71019AC154;  // 0x71019AC154
extern u32 g_71019AC158;  // 0x71019AC158
extern u32 g_71019AC15C;  // 0x71019AC15C
extern u32 g_71019AC160;  // 0x71019AC160
extern u32 g_71019AC164;  // 0x71019AC164
extern u32 g_71019AC168;  // 0x71019AC168
extern u32 g_71019AC16C;  // 0x71019AC16C
extern u32 g_71019AC170;  // 0x71019AC170
extern u32 g_71019AC174;  // 0x71019AC174
extern u32 g_71019AC178;  // 0x71019AC178
extern u32 g_71019AC17C;  // 0x71019AC17C
extern u32 g_71019AC180;  // 0x71019AC180
extern u32 g_71019AC184;  // 0x71019AC184
extern bool g_71019AC188;  // 0x71019AC188
void F_710088F810(void*) __asm__("Fn_710088F810");
void F_710088AA20(void*) __asm__("Fn_710088AA20");

// 0x71011A4210
void Init_011A4210() {
    g_71019AC14C = 0;
    g_71019AC150 = 0x54484B41;
    g_71019AC154 = 0x434F4D50;
    g_71019AC158 = 0x54454D50;
    g_71019AC15C = 0;
    g_71019AC160 = 0x41435456;
    g_71019AC164 = 0x49435456;
    g_71019AC168 = 0;
    g_71019AC16C = 0x41435456;
    g_71019AC170 = 0x49435456;
    g_71019AC174 = 0x5844454C;
    g_71019AC178 = 0x4C414354;
    g_71019AC17C = 0x54414354;
    g_71019AC180 = 0x41434D50;
    g_71019AC184 = 0x49434D50;
    g_71019AC188 = RegisterType(0xEE7FA8B8, (const void*)&F_710088F810,
                                (const void*)&F_710088AA20);  // hot
}

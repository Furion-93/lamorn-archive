// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019ACC4C;  // 0x71019ACC4C
extern u32 g_71019ACC50;  // 0x71019ACC50
extern u32 g_71019ACC54;  // 0x71019ACC54
extern u32 g_71019ACC58;  // 0x71019ACC58
extern u32 g_71019ACC5C;  // 0x71019ACC5C
extern u32 g_71019ACC60;  // 0x71019ACC60
extern u32 g_71019ACC64;  // 0x71019ACC64
extern u32 g_71019ACC68;  // 0x71019ACC68
extern u32 g_71019ACC6C;  // 0x71019ACC6C
extern u32 g_71019ACC70;  // 0x71019ACC70
extern u32 g_71019ACC74;  // 0x71019ACC74
extern u32 g_71019ACC78;  // 0x71019ACC78
extern u32 g_71019ACC7C;  // 0x71019ACC7C
extern u32 g_71019ACC80;  // 0x71019ACC80
extern u32 g_71019ACC84;  // 0x71019ACC84
extern bool g_71019ACC88;  // 0x71019ACC88
void F_71011AB480(void*) __asm__("Fn_71011AB480");
void F_71011AB520(void*) __asm__("Fn_71011AB520");

// 0x71011ABE90
void Init_011ABE90() {
    g_71019ACC4C = 0;
    g_71019ACC50 = 0x54484B41;
    g_71019ACC54 = 0x434F4D50;
    g_71019ACC58 = 0x54454D50;
    g_71019ACC5C = 0;
    g_71019ACC60 = 0x41435456;
    g_71019ACC64 = 0x49435456;
    g_71019ACC68 = 0;
    g_71019ACC6C = 0x41435456;
    g_71019ACC70 = 0x49435456;
    g_71019ACC74 = 0x5844454C;
    g_71019ACC78 = 0x4C414354;
    g_71019ACC7C = 0x54414354;
    g_71019ACC80 = 0x41434D50;
    g_71019ACC84 = 0x49434D50;
    g_71019ACC88 = RegisterType(0xD09B6EAE, (const void*)&F_71011AB480,
                                (const void*)&F_71011AB520);  // hot
}

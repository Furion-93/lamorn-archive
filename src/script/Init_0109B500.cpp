// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101986588;  // 0x7101986588
extern u32 g_710198658C;  // 0x710198658C
extern u32 g_7101986590;  // 0x7101986590
extern u32 g_7101986594;  // 0x7101986594
extern u32 g_7101986598;  // 0x7101986598
extern u32 g_710198659C;  // 0x710198659C
extern u32 g_71019865A0;  // 0x71019865A0
extern u32 g_71019865A4;  // 0x71019865A4
extern u32 g_71019865A8;  // 0x71019865A8
extern u32 g_71019865AC;  // 0x71019865AC
extern u32 g_71019865B0;  // 0x71019865B0
extern u32 g_71019865B4;  // 0x71019865B4
extern u32 g_71019865B8;  // 0x71019865B8
extern u32 g_71019865BC;  // 0x71019865BC
extern u32 g_71019865C0;  // 0x71019865C0
extern bool g_71019865C4;  // 0x71019865C4
void F_7100A0F980(void*) __asm__("Fn_7100A0F980");
void F_71009B8480(void*) __asm__("Fn_71009B8480");

// 0x710109B500
void Init_0109B500() {
    g_7101986588 = 0;
    g_710198658C = 0x54484B41;
    g_7101986590 = 0x434F4D50;
    g_7101986594 = 0x54454D50;
    g_7101986598 = 0;
    g_710198659C = 0x41435456;
    g_71019865A0 = 0x49435456;
    g_71019865A4 = 0;
    g_71019865A8 = 0x41435456;
    g_71019865AC = 0x49435456;
    g_71019865B0 = 0x5844454C;
    g_71019865B4 = 0x4C414354;
    g_71019865B8 = 0x54414354;
    g_71019865BC = 0x41434D50;
    g_71019865C0 = 0x49434D50;
    g_71019865C4 = RegisterType(0x3E346124, (const void*)&F_7100A0F980,
                                (const void*)&F_71009B8480);  // hot
}

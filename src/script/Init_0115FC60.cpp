// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019A4FD8;  // 0x71019A4FD8
extern u32 g_71019A4FDC;  // 0x71019A4FDC
extern u32 g_71019A4FE0;  // 0x71019A4FE0
extern u32 g_71019A4FE4;  // 0x71019A4FE4
extern u32 g_71019A4FE8;  // 0x71019A4FE8
extern u32 g_71019A4FEC;  // 0x71019A4FEC
extern u32 g_71019A4FF0;  // 0x71019A4FF0
extern u32 g_71019A4FF4;  // 0x71019A4FF4
extern u32 g_71019A4FF8;  // 0x71019A4FF8
extern u32 g_71019A4FFC;  // 0x71019A4FFC
extern u32 g_71019A5000;  // 0x71019A5000
extern u32 g_71019A5004;  // 0x71019A5004
extern u32 g_71019A5008;  // 0x71019A5008
extern u32 g_71019A500C;  // 0x71019A500C
extern u32 g_71019A5010;  // 0x71019A5010
extern bool g_71019A5014;  // 0x71019A5014
void F_71008FE340(void*) __asm__("Fn_71008FE340");
void F_71008FB4E0(void*) __asm__("Fn_71008FB4E0");

// 0x710115FC60
void Init_0115FC60() {
    g_71019A4FD8 = 0;
    g_71019A4FDC = 0x54484B41;
    g_71019A4FE0 = 0x434F4D50;
    g_71019A4FE4 = 0x54454D50;
    g_71019A4FE8 = 0;
    g_71019A4FEC = 0x41435456;
    g_71019A4FF0 = 0x49435456;
    g_71019A4FF4 = 0;
    g_71019A4FF8 = 0x41435456;
    g_71019A4FFC = 0x49435456;
    g_71019A5000 = 0x5844454C;
    g_71019A5004 = 0x4C414354;
    g_71019A5008 = 0x54414354;
    g_71019A500C = 0x41434D50;
    g_71019A5010 = 0x49434D50;
    g_71019A5014 = RegisterType(0x3494AC30, (const void*)&F_71008FE340,
                                (const void*)&F_71008FB4E0);  // hot
}

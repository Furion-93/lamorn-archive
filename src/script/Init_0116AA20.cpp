// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019A8FD4;  // 0x71019A8FD4
extern u32 g_71019A8FD8;  // 0x71019A8FD8
extern u32 g_71019A8FDC;  // 0x71019A8FDC
extern u32 g_71019A8FE0;  // 0x71019A8FE0
extern u32 g_71019A8FE4;  // 0x71019A8FE4
extern u32 g_71019A8FE8;  // 0x71019A8FE8
extern u32 g_71019A8FEC;  // 0x71019A8FEC
extern u32 g_71019A8FF0;  // 0x71019A8FF0
extern u32 g_71019A8FF4;  // 0x71019A8FF4
extern u32 g_71019A8FF8;  // 0x71019A8FF8
extern u32 g_71019A8FFC;  // 0x71019A8FFC
extern u32 g_71019A9000;  // 0x71019A9000
extern u32 g_71019A9004;  // 0x71019A9004
extern u32 g_71019A9008;  // 0x71019A9008
extern u32 g_71019A900C;  // 0x71019A900C
extern bool g_71019A9010;  // 0x71019A9010
void F_7100C8C620(void*) __asm__("fn_7100C8C620");
void F_7100C8C760(void*) __asm__("fn_7100C8C760");

// 0x710116AA20
void Init_0116AA20() {
    g_71019A8FD4 = 0;
    g_71019A8FD8 = 0x54484B41;
    g_71019A8FDC = 0x434F4D50;
    g_71019A8FE0 = 0x54454D50;
    g_71019A8FE4 = 0;
    g_71019A8FE8 = 0x41435456;
    g_71019A8FEC = 0x49435456;
    g_71019A8FF0 = 0;
    g_71019A8FF4 = 0x41435456;
    g_71019A8FF8 = 0x49435456;
    g_71019A8FFC = 0x5844454C;
    g_71019A9000 = 0x4C414354;
    g_71019A9004 = 0x54414354;
    g_71019A9008 = 0x41434D50;
    g_71019A900C = 0x49434D50;
    g_71019A9010 = RegisterType(0xD7F69652, (const void*)&F_7100C8C620,
                                (const void*)&F_7100C8C760);  // hot
}

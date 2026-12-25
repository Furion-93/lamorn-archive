// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A71FBC;  // 0x7101A71FBC
extern u32 g_7101A71FC0;  // 0x7101A71FC0
extern u32 g_7101A71FC4;  // 0x7101A71FC4
extern u32 g_7101A71FC8;  // 0x7101A71FC8
extern u32 g_7101A71FCC;  // 0x7101A71FCC
extern u32 g_7101A71FD0;  // 0x7101A71FD0
extern u32 g_7101A71FD4;  // 0x7101A71FD4
extern u32 g_7101A71FD8;  // 0x7101A71FD8
extern u32 g_7101A71FDC;  // 0x7101A71FDC
extern u32 g_7101A71FE0;  // 0x7101A71FE0
extern u32 g_7101A71FE4;  // 0x7101A71FE4
extern u32 g_7101A71FE8;  // 0x7101A71FE8
extern u32 g_7101A71FEC;  // 0x7101A71FEC
extern u32 g_7101A71FF0;  // 0x7101A71FF0
extern u32 g_7101A71FF4;  // 0x7101A71FF4
extern bool g_7101A71FF8;  // 0x7101A71FF8
void F_7100A51AB0(void*) __asm__("Fn_7100A51AB0");
void F_7100A84F30(void*) __asm__("Fn_7100A84F30");

// 0x71012B9D70
void Init_012B9D70() {
    g_7101A71FBC = 0;
    g_7101A71FC0 = 0x54484B41;
    g_7101A71FC4 = 0x434F4D50;
    g_7101A71FC8 = 0x54454D50;
    g_7101A71FCC = 0;
    g_7101A71FD0 = 0x41435456;
    g_7101A71FD4 = 0x49435456;
    g_7101A71FD8 = 0;
    g_7101A71FDC = 0x41435456;
    g_7101A71FE0 = 0x49435456;
    g_7101A71FE4 = 0x5844454C;
    g_7101A71FE8 = 0x4C414354;
    g_7101A71FEC = 0x54414354;
    g_7101A71FF0 = 0x41434D50;
    g_7101A71FF4 = 0x49434D50;
    g_7101A71FF8 = RegisterLocalType(0x2E05AEC9, (const void*)&F_7100A51AB0,
                                     (const void*)&F_7100A84F30);  // hot
}

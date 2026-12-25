// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019ABFB4;  // 0x71019ABFB4
extern u32 g_71019ABFB8;  // 0x71019ABFB8
extern u32 g_71019ABFBC;  // 0x71019ABFBC
extern u32 g_71019ABFC0;  // 0x71019ABFC0
extern u32 g_71019ABFC4;  // 0x71019ABFC4
extern u32 g_71019ABFC8;  // 0x71019ABFC8
extern u32 g_71019ABFCC;  // 0x71019ABFCC
extern u32 g_71019ABFD0;  // 0x71019ABFD0
extern u32 g_71019ABFD4;  // 0x71019ABFD4
extern u32 g_71019ABFD8;  // 0x71019ABFD8
extern u32 g_71019ABFDC;  // 0x71019ABFDC
extern u32 g_71019ABFE0;  // 0x71019ABFE0
extern u32 g_71019ABFE4;  // 0x71019ABFE4
extern u32 g_71019ABFE8;  // 0x71019ABFE8
extern u32 g_71019ABFEC;  // 0x71019ABFEC
extern bool g_71019ABFF0;  // 0x71019ABFF0
void F_7100C93800(void*) __asm__("fn_7100C93800");
void F_71011A0CD0(void*) __asm__("fn_71011A0CD0");

// 0x71011A1390
void Init_011A1390() {
    g_71019ABFB4 = 0;
    g_71019ABFB8 = 0x54484B41;
    g_71019ABFBC = 0x434F4D50;
    g_71019ABFC0 = 0x54454D50;
    g_71019ABFC4 = 0;
    g_71019ABFC8 = 0x41435456;
    g_71019ABFCC = 0x49435456;
    g_71019ABFD0 = 0;
    g_71019ABFD4 = 0x41435456;
    g_71019ABFD8 = 0x49435456;
    g_71019ABFDC = 0x5844454C;
    g_71019ABFE0 = 0x4C414354;
    g_71019ABFE4 = 0x54414354;
    g_71019ABFE8 = 0x41434D50;
    g_71019ABFEC = 0x49434D50;
    g_71019ABFF0 = RegisterType(0x9F21AF2A, (const void*)&F_7100C93800,
                                (const void*)&F_71011A0CD0);  // hot
}

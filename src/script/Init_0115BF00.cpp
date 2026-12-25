// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019A4DC8;  // 0x71019A4DC8
extern u32 g_71019A4DCC;  // 0x71019A4DCC
extern u32 g_71019A4DD0;  // 0x71019A4DD0
extern u32 g_71019A4DD4;  // 0x71019A4DD4
extern u32 g_71019A4DD8;  // 0x71019A4DD8
extern u32 g_71019A4DDC;  // 0x71019A4DDC
extern u32 g_71019A4DE0;  // 0x71019A4DE0
extern u32 g_71019A4DE4;  // 0x71019A4DE4
extern u32 g_71019A4DE8;  // 0x71019A4DE8
extern u32 g_71019A4DEC;  // 0x71019A4DEC
extern u32 g_71019A4DF0;  // 0x71019A4DF0
extern u32 g_71019A4DF4;  // 0x71019A4DF4
extern u32 g_71019A4DF8;  // 0x71019A4DF8
extern u32 g_71019A4DFC;  // 0x71019A4DFC
extern u32 g_71019A4E00;  // 0x71019A4E00
extern bool g_71019A4E04;  // 0x71019A4E04
void F_7100A60B80(void*) __asm__("Fn_7100A60B80");
void F_71009D5390(void*) __asm__("Fn_71009D5390");

// 0x710115BF00
void Init_0115BF00() {
    g_71019A4DC8 = 0;
    g_71019A4DCC = 0x54484B41;
    g_71019A4DD0 = 0x434F4D50;
    g_71019A4DD4 = 0x54454D50;
    g_71019A4DD8 = 0;
    g_71019A4DDC = 0x41435456;
    g_71019A4DE0 = 0x49435456;
    g_71019A4DE4 = 0;
    g_71019A4DE8 = 0x41435456;
    g_71019A4DEC = 0x49435456;
    g_71019A4DF0 = 0x5844454C;
    g_71019A4DF4 = 0x4C414354;
    g_71019A4DF8 = 0x54414354;
    g_71019A4DFC = 0x41434D50;
    g_71019A4E00 = 0x49434D50;
    g_71019A4E04 = RegisterType(0xA58C82DC, (const void*)&F_7100A60B80,
                                (const void*)&F_71009D5390);  // hot
}

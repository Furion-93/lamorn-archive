// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A71DA8;  // 0x7101A71DA8
extern u32 g_7101A71DAC;  // 0x7101A71DAC
extern u32 g_7101A71DB0;  // 0x7101A71DB0
extern u32 g_7101A71DB4;  // 0x7101A71DB4
extern u32 g_7101A71DB8;  // 0x7101A71DB8
extern u32 g_7101A71DBC;  // 0x7101A71DBC
extern u32 g_7101A71DC0;  // 0x7101A71DC0
extern u32 g_7101A71DC4;  // 0x7101A71DC4
extern u32 g_7101A71DC8;  // 0x7101A71DC8
extern u32 g_7101A71DCC;  // 0x7101A71DCC
extern u32 g_7101A71DD0;  // 0x7101A71DD0
extern u32 g_7101A71DD4;  // 0x7101A71DD4
extern u32 g_7101A71DD8;  // 0x7101A71DD8
extern u32 g_7101A71DDC;  // 0x7101A71DDC
extern u32 g_7101A71DE0;  // 0x7101A71DE0
extern bool g_7101A71DE4;  // 0x7101A71DE4
void F_71012AFF40(void*) __asm__("Fn_71012AFF40");
void F_71012AFFE0(void*) __asm__("Fn_71012AFFE0");

// 0x71012B33E0
void Init_012B33E0() {
    g_7101A71DA8 = 0;
    g_7101A71DAC = 0x54484B41;
    g_7101A71DB0 = 0x434F4D50;
    g_7101A71DB4 = 0x54454D50;
    g_7101A71DB8 = 0;
    g_7101A71DBC = 0x41435456;
    g_7101A71DC0 = 0x49435456;
    g_7101A71DC4 = 0;
    g_7101A71DC8 = 0x41435456;
    g_7101A71DCC = 0x49435456;
    g_7101A71DD0 = 0x5844454C;
    g_7101A71DD4 = 0x4C414354;
    g_7101A71DD8 = 0x54414354;
    g_7101A71DDC = 0x41434D50;
    g_7101A71DE0 = 0x49434D50;
    g_7101A71DE4 = RegisterLocalType(0xA4B59677, (const void*)&F_71012AFF40,
                                     (const void*)&F_71012AFFE0);  // hot
}

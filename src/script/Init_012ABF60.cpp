// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A71BA4;  // 0x7101A71BA4
extern u32 g_7101A71BA8;  // 0x7101A71BA8
extern u32 g_7101A71BAC;  // 0x7101A71BAC
extern u32 g_7101A71BB0;  // 0x7101A71BB0
extern u32 g_7101A71BB4;  // 0x7101A71BB4
extern u32 g_7101A71BB8;  // 0x7101A71BB8
extern u32 g_7101A71BBC;  // 0x7101A71BBC
extern u32 g_7101A71BC0;  // 0x7101A71BC0
extern u32 g_7101A71BC4;  // 0x7101A71BC4
extern u32 g_7101A71BC8;  // 0x7101A71BC8
extern u32 g_7101A71BCC;  // 0x7101A71BCC
extern u32 g_7101A71BD0;  // 0x7101A71BD0
extern u32 g_7101A71BD4;  // 0x7101A71BD4
extern u32 g_7101A71BD8;  // 0x7101A71BD8
extern u32 g_7101A71BDC;  // 0x7101A71BDC
extern bool g_7101A71BE0;  // 0x7101A71BE0
void F_71012AB3B0(void*) __asm__("Fn_71012AB3B0");
void F_71012AB450(void*) __asm__("Fn_71012AB450");

// 0x71012ABF60
void Init_012ABF60() {
    g_7101A71BA4 = 0;
    g_7101A71BA8 = 0x54484B41;
    g_7101A71BAC = 0x434F4D50;
    g_7101A71BB0 = 0x54454D50;
    g_7101A71BB4 = 0;
    g_7101A71BB8 = 0x41435456;
    g_7101A71BBC = 0x49435456;
    g_7101A71BC0 = 0;
    g_7101A71BC4 = 0x41435456;
    g_7101A71BC8 = 0x49435456;
    g_7101A71BCC = 0x5844454C;
    g_7101A71BD0 = 0x4C414354;
    g_7101A71BD4 = 0x54414354;
    g_7101A71BD8 = 0x41434D50;
    g_7101A71BDC = 0x49434D50;
    g_7101A71BE0 = RegisterLocalType(0xB854853, (const void*)&F_71012AB3B0,
                                     (const void*)&F_71012AB450);  // hot
}

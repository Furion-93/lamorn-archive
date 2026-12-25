// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A82EA0;  // 0x7101A82EA0
extern u32 g_7101A82EA4;  // 0x7101A82EA4
extern u32 g_7101A82EA8;  // 0x7101A82EA8
extern u32 g_7101A82EAC;  // 0x7101A82EAC
extern u32 g_7101A82EB0;  // 0x7101A82EB0
extern u32 g_7101A82EB4;  // 0x7101A82EB4
extern u32 g_7101A82EB8;  // 0x7101A82EB8
extern u32 g_7101A82EBC;  // 0x7101A82EBC
extern u32 g_7101A82EC0;  // 0x7101A82EC0
extern u32 g_7101A82EC4;  // 0x7101A82EC4
extern u32 g_7101A82EC8;  // 0x7101A82EC8
extern u32 g_7101A82ECC;  // 0x7101A82ECC
extern u32 g_7101A82ED0;  // 0x7101A82ED0
extern u32 g_7101A82ED4;  // 0x7101A82ED4
extern u32 g_7101A82ED8;  // 0x7101A82ED8
extern bool g_7101A82EDC;  // 0x7101A82EDC
void F_7100A10980(void*) __asm__("Fn_7100A10980");
void F_7100991320(void*) __asm__("Fn_7100991320");

// 0x71012DD100
void Init_012DD100() {
    g_7101A82EA0 = 0;
    g_7101A82EA4 = 0x54484B41;
    g_7101A82EA8 = 0x434F4D50;
    g_7101A82EAC = 0x54454D50;
    g_7101A82EB0 = 0;
    g_7101A82EB4 = 0x41435456;
    g_7101A82EB8 = 0x49435456;
    g_7101A82EBC = 0;
    g_7101A82EC0 = 0x41435456;
    g_7101A82EC4 = 0x49435456;
    g_7101A82EC8 = 0x5844454C;
    g_7101A82ECC = 0x4C414354;
    g_7101A82ED0 = 0x54414354;
    g_7101A82ED4 = 0x41434D50;
    g_7101A82ED8 = 0x49434D50;
    g_7101A82EDC = RegisterLocalType(0xB2278DDB, (const void*)&F_7100A10980,
                                     (const void*)&F_7100991320);  // hot
}

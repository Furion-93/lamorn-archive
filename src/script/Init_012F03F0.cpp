// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A8A908;  // 0x7101A8A908
extern u32 g_7101A8A90C;  // 0x7101A8A90C
extern u32 g_7101A8A910;  // 0x7101A8A910
extern u32 g_7101A8A914;  // 0x7101A8A914
extern u32 g_7101A8A918;  // 0x7101A8A918
extern u32 g_7101A8A91C;  // 0x7101A8A91C
extern u32 g_7101A8A920;  // 0x7101A8A920
extern u32 g_7101A8A924;  // 0x7101A8A924
extern u32 g_7101A8A928;  // 0x7101A8A928
extern u32 g_7101A8A92C;  // 0x7101A8A92C
extern u32 g_7101A8A930;  // 0x7101A8A930
extern u32 g_7101A8A934;  // 0x7101A8A934
extern u32 g_7101A8A938;  // 0x7101A8A938
extern u32 g_7101A8A93C;  // 0x7101A8A93C
extern u32 g_7101A8A940;  // 0x7101A8A940
extern bool g_7101A8A944;  // 0x7101A8A944
void F_7100998830(void*) __asm__("Fn_7100998830");
void F_7100991B90(void*) __asm__("Fn_7100991B90");

// 0x71012F03F0
void Init_012F03F0() {
    g_7101A8A908 = 0;
    g_7101A8A90C = 0x54484B41;
    g_7101A8A910 = 0x434F4D50;
    g_7101A8A914 = 0x54454D50;
    g_7101A8A918 = 0;
    g_7101A8A91C = 0x41435456;
    g_7101A8A920 = 0x49435456;
    g_7101A8A924 = 0;
    g_7101A8A928 = 0x41435456;
    g_7101A8A92C = 0x49435456;
    g_7101A8A930 = 0x5844454C;
    g_7101A8A934 = 0x4C414354;
    g_7101A8A938 = 0x54414354;
    g_7101A8A93C = 0x41434D50;
    g_7101A8A940 = 0x49434D50;
    g_7101A8A944 = RegisterLocalType(0xD4BA234E, (const void*)&F_7100998830,
                                     (const void*)&F_7100991B90);  // hot
}

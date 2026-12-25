// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710198672C;  // 0x710198672C
extern u32 g_7101986730;  // 0x7101986730
extern u32 g_7101986734;  // 0x7101986734
extern u32 g_7101986738;  // 0x7101986738
extern u32 g_710198673C;  // 0x710198673C
extern u32 g_7101986740;  // 0x7101986740
extern u32 g_7101986744;  // 0x7101986744
extern u32 g_7101986748;  // 0x7101986748
extern u32 g_710198674C;  // 0x710198674C
extern u32 g_7101986750;  // 0x7101986750
extern u32 g_7101986754;  // 0x7101986754
extern u32 g_7101986758;  // 0x7101986758
extern u32 g_710198675C;  // 0x710198675C
extern u32 g_7101986760;  // 0x7101986760
extern u32 g_7101986764;  // 0x7101986764
extern bool g_7101986768;  // 0x7101986768
void F_7100C630B0(void*) __asm__("fn_7100C630B0");
void F_710109CFE0(void*) __asm__("fn_710109CFE0");

// 0x710109D660
void Init_0109D660() {
    g_710198672C = 0;
    g_7101986730 = 0x54484B41;
    g_7101986734 = 0x434F4D50;
    g_7101986738 = 0x54454D50;
    g_710198673C = 0;
    g_7101986740 = 0x41435456;
    g_7101986744 = 0x49435456;
    g_7101986748 = 0;
    g_710198674C = 0x41435456;
    g_7101986750 = 0x49435456;
    g_7101986754 = 0x5844454C;
    g_7101986758 = 0x4C414354;
    g_710198675C = 0x54414354;
    g_7101986760 = 0x41434D50;
    g_7101986764 = 0x49434D50;
    g_7101986768 = RegisterType(0x974D5D66, (const void*)&F_7100C630B0,
                                (const void*)&F_710109CFE0);  // hot
}

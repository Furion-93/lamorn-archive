// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101978BBC;  // 0x7101978BBC
extern u32 g_7101978BC0;  // 0x7101978BC0
extern u32 g_7101978BC4;  // 0x7101978BC4
extern u32 g_7101978BC8;  // 0x7101978BC8
extern u32 g_7101978BCC;  // 0x7101978BCC
extern u32 g_7101978BD0;  // 0x7101978BD0
extern u32 g_7101978BD4;  // 0x7101978BD4
extern u32 g_7101978BD8;  // 0x7101978BD8
extern u32 g_7101978BDC;  // 0x7101978BDC
extern u32 g_7101978BE0;  // 0x7101978BE0
extern u32 g_7101978BE4;  // 0x7101978BE4
extern u32 g_7101978BE8;  // 0x7101978BE8
extern u32 g_7101978BEC;  // 0x7101978BEC
extern u32 g_7101978BF0;  // 0x7101978BF0
extern u32 g_7101978BF4;  // 0x7101978BF4
extern bool g_7101978BF8;  // 0x7101978BF8
void F_7100B0E870(void*) __asm__("Fn_7100B0E870");
void F_7100AE9E70(void*) __asm__("Fn_7100AE9E70");

// 0x71010789F0
void Init_010789F0() {
    g_7101978BBC = 0;
    g_7101978BC0 = 0x54484B41;
    g_7101978BC4 = 0x434F4D50;
    g_7101978BC8 = 0x54454D50;
    g_7101978BCC = 0;
    g_7101978BD0 = 0x41435456;
    g_7101978BD4 = 0x49435456;
    g_7101978BD8 = 0;
    g_7101978BDC = 0x41435456;
    g_7101978BE0 = 0x49435456;
    g_7101978BE4 = 0x5844454C;
    g_7101978BE8 = 0x4C414354;
    g_7101978BEC = 0x54414354;
    g_7101978BF0 = 0x41434D50;
    g_7101978BF4 = 0x49434D50;
    g_7101978BF8 = RegisterType(0x4FA1B01D, (const void*)&F_7100B0E870,
                                (const void*)&F_7100AE9E70);  // hot
}

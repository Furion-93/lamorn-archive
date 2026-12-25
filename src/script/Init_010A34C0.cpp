// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101986BA8;  // 0x7101986BA8
extern u32 g_7101986BAC;  // 0x7101986BAC
extern u32 g_7101986BB0;  // 0x7101986BB0
extern u32 g_7101986BB4;  // 0x7101986BB4
extern u32 g_7101986BB8;  // 0x7101986BB8
extern u32 g_7101986BBC;  // 0x7101986BBC
extern u32 g_7101986BC0;  // 0x7101986BC0
extern u32 g_7101986BC4;  // 0x7101986BC4
extern u32 g_7101986BC8;  // 0x7101986BC8
extern u32 g_7101986BCC;  // 0x7101986BCC
extern u32 g_7101986BD0;  // 0x7101986BD0
extern u32 g_7101986BD4;  // 0x7101986BD4
extern u32 g_7101986BD8;  // 0x7101986BD8
extern u32 g_7101986BDC;  // 0x7101986BDC
extern u32 g_7101986BE0;  // 0x7101986BE0
extern bool g_7101986BE4;  // 0x7101986BE4
void F_71006DD230(void*) __asm__("Fn_71006DD230");
void F_710071E050(void*) __asm__("Fn_710071E050");

// 0x71010A34C0
void Init_010A34C0() {
    g_7101986BA8 = 0;
    g_7101986BAC = 0x54484B41;
    g_7101986BB0 = 0x434F4D50;
    g_7101986BB4 = 0x54454D50;
    g_7101986BB8 = 0;
    g_7101986BBC = 0x41435456;
    g_7101986BC0 = 0x49435456;
    g_7101986BC4 = 0;
    g_7101986BC8 = 0x41435456;
    g_7101986BCC = 0x49435456;
    g_7101986BD0 = 0x5844454C;
    g_7101986BD4 = 0x4C414354;
    g_7101986BD8 = 0x54414354;
    g_7101986BDC = 0x41434D50;
    g_7101986BE0 = 0x49434D50;
    g_7101986BE4 = RegisterType(0x895340AC, (const void*)&F_71006DD230,
                                (const void*)&F_710071E050);  // hot
}

// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_7101989BF8;  // 0x7101989BF8
extern u64a4 g_7101989C00;  // 0x7101989C00
extern u32 g_7101989BBC;  // 0x7101989BBC
extern u32 g_7101989BC0;  // 0x7101989BC0
extern u32 g_7101989BC4;  // 0x7101989BC4
extern u32 g_7101989BC8;  // 0x7101989BC8
extern u32 g_7101989BCC;  // 0x7101989BCC
extern u32 g_7101989BD0;  // 0x7101989BD0
extern u32 g_7101989BD4;  // 0x7101989BD4
extern u32 g_7101989BD8;  // 0x7101989BD8
extern u32 g_7101989BDC;  // 0x7101989BDC
extern u32 g_7101989BE0;  // 0x7101989BE0
extern u32 g_7101989BE4;  // 0x7101989BE4
extern u32 g_7101989BE8;  // 0x7101989BE8
extern u32 g_7101989BEC;  // 0x7101989BEC
extern u32 g_7101989BF0;  // 0x7101989BF0
extern u32 g_7101989BF4;  // 0x7101989BF4
extern bool g_7101989C08;  // 0x7101989C08
void F_7100AC01D0(void*) __asm__("Fn_7100AC01D0");
void F_7100AD7D40(void*) __asm__("Fn_7100AD7D40");

// 0x71010D6CB0
void Init_010D6CB0() {
    g_7101989BBC = 0;
    g_7101989BC0 = 0x54484B41;
    g_7101989BC4 = 0x434F4D50;
    g_7101989BC8 = 0x54454D50;
    g_7101989BCC = 0;
    g_7101989BD0 = 0x41435456;
    g_7101989BD4 = 0x49435456;
    g_7101989BD8 = 0;
    g_7101989BDC = 0x41435456;
    g_7101989BE0 = 0x49435456;
    g_7101989BE4 = 0x5844454C;
    g_7101989BE8 = 0x4C414354;
    g_7101989BEC = 0x54414354;
    g_7101989BF0 = 0x41434D50;
    g_7101989BF4 = 0x49434D50;
    g_7101989BF8 = 0xFFFFFFFFFFFFFFFF;
    g_7101989C00 = 0xFFFFFFFFFFFFFFFF;
    g_7101989C08 = RegisterType(0x3C3C4A15, (const void*)&F_7100AC01D0,
                                (const void*)&F_7100AD7D40);  // hot
}

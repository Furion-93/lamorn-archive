// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019869E4;  // 0x71019869E4
extern u32 g_71019869E8;  // 0x71019869E8
extern u32 g_71019869EC;  // 0x71019869EC
extern u32 g_71019869F0;  // 0x71019869F0
extern u32 g_71019869F4;  // 0x71019869F4
extern u32 g_71019869F8;  // 0x71019869F8
extern u32 g_71019869FC;  // 0x71019869FC
extern u32 g_7101986A00;  // 0x7101986A00
extern u32 g_7101986A04;  // 0x7101986A04
extern u32 g_7101986A08;  // 0x7101986A08
extern u32 g_7101986A0C;  // 0x7101986A0C
extern u32 g_7101986A10;  // 0x7101986A10
extern u32 g_7101986A14;  // 0x7101986A14
extern u32 g_7101986A18;  // 0x7101986A18
extern u32 g_7101986A1C;  // 0x7101986A1C
extern bool g_7101986A20;  // 0x7101986A20
void F_7100C648D0(void*) __asm__("fn_7100C648D0");
void F_71010A0430(void*) __asm__("fn_71010A0430");

// 0x71010A0B10
void Init_010A0B10() {
    g_71019869E4 = 0;
    g_71019869E8 = 0x54484B41;
    g_71019869EC = 0x434F4D50;
    g_71019869F0 = 0x54454D50;
    g_71019869F4 = 0;
    g_71019869F8 = 0x41435456;
    g_71019869FC = 0x49435456;
    g_7101986A00 = 0;
    g_7101986A04 = 0x41435456;
    g_7101986A08 = 0x49435456;
    g_7101986A0C = 0x5844454C;
    g_7101986A10 = 0x4C414354;
    g_7101986A14 = 0x54414354;
    g_7101986A18 = 0x41434D50;
    g_7101986A1C = 0x49434D50;
    g_7101986A20 = RegisterType(0xF7107974, (const void*)&F_7100C648D0,
                                (const void*)&F_71010A0430);  // hot
}

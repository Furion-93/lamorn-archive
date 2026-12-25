// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710199963C;  // 0x710199963C
extern u32 g_7101999640;  // 0x7101999640
extern u32 g_7101999644;  // 0x7101999644
extern u32 g_7101999648;  // 0x7101999648
extern u32 g_710199964C;  // 0x710199964C
extern u32 g_7101999650;  // 0x7101999650
extern u32 g_7101999654;  // 0x7101999654
extern u32 g_7101999658;  // 0x7101999658
extern u32 g_710199965C;  // 0x710199965C
extern u32 g_7101999660;  // 0x7101999660
extern u32 g_7101999664;  // 0x7101999664
extern u32 g_7101999668;  // 0x7101999668
extern u32 g_710199966C;  // 0x710199966C
extern u32 g_7101999670;  // 0x7101999670
extern u32 g_7101999674;  // 0x7101999674
extern bool g_7101999678;  // 0x7101999678
void F_7100C80F80(void*) __asm__("fn_7100C80F80");
void F_7100C81090(void*) __asm__("_Z24SkipPropsSizeAlignC81090R12CInputStream");

// 0x7101140070
void Init_01140070() {
    g_710199963C = 0;
    g_7101999640 = 0x54484B41;
    g_7101999644 = 0x434F4D50;
    g_7101999648 = 0x54454D50;
    g_710199964C = 0;
    g_7101999650 = 0x41435456;
    g_7101999654 = 0x49435456;
    g_7101999658 = 0;
    g_710199965C = 0x41435456;
    g_7101999660 = 0x49435456;
    g_7101999664 = 0x5844454C;
    g_7101999668 = 0x4C414354;
    g_710199966C = 0x54414354;
    g_7101999670 = 0x41434D50;
    g_7101999674 = 0x49434D50;
    g_7101999678 = RegisterType(0xCEF3FCF1, (const void*)&F_7100C80F80,
                                (const void*)&F_7100C81090);  // hot
}

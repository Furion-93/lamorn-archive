// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A98650;  // 0x7101A98650
extern u32 g_7101A98654;  // 0x7101A98654
extern u32 g_7101A98658;  // 0x7101A98658
extern u32 g_7101A9865C;  // 0x7101A9865C
extern u32 g_7101A98660;  // 0x7101A98660
extern u32 g_7101A98664;  // 0x7101A98664
extern u32 g_7101A98668;  // 0x7101A98668
extern u32 g_7101A9866C;  // 0x7101A9866C
extern u32 g_7101A98670;  // 0x7101A98670
extern u32 g_7101A98674;  // 0x7101A98674
extern u32 g_7101A98678;  // 0x7101A98678
extern u32 g_7101A9867C;  // 0x7101A9867C
extern u32 g_7101A98680;  // 0x7101A98680
extern u32 g_7101A98684;  // 0x7101A98684
extern u32 g_7101A98688;  // 0x7101A98688
extern bool g_7101A9868C;  // 0x7101A9868C
void F_7100B0D850(void*) __asm__("Fn_7100B0D850");
void F_7100AEDA00(void*) __asm__("Fn_7100AEDA00");

// 0x71013189E0
void Init_013189E0() {
    g_7101A98650 = 0;
    g_7101A98654 = 0x54484B41;
    g_7101A98658 = 0x434F4D50;
    g_7101A9865C = 0x54454D50;
    g_7101A98660 = 0;
    g_7101A98664 = 0x41435456;
    g_7101A98668 = 0x49435456;
    g_7101A9866C = 0;
    g_7101A98670 = 0x41435456;
    g_7101A98674 = 0x49435456;
    g_7101A98678 = 0x5844454C;
    g_7101A9867C = 0x4C414354;
    g_7101A98680 = 0x54414354;
    g_7101A98684 = 0x41434D50;
    g_7101A98688 = 0x49434D50;
    g_7101A9868C = RegisterLocalType(0xF623D3CF, (const void*)&F_7100B0D850,
                                     (const void*)&F_7100AEDA00);  // hot
}

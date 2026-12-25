// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A9660C;  // 0x7101A9660C
extern u32 g_7101A96610;  // 0x7101A96610
extern u32 g_7101A96614;  // 0x7101A96614
extern u32 g_7101A96618;  // 0x7101A96618
extern u32 g_7101A9661C;  // 0x7101A9661C
extern u32 g_7101A96620;  // 0x7101A96620
extern u32 g_7101A96624;  // 0x7101A96624
extern u32 g_7101A96628;  // 0x7101A96628
extern u32 g_7101A9662C;  // 0x7101A9662C
extern u32 g_7101A96630;  // 0x7101A96630
extern u32 g_7101A96634;  // 0x7101A96634
extern u32 g_7101A96638;  // 0x7101A96638
extern u32 g_7101A9663C;  // 0x7101A9663C
extern u32 g_7101A96640;  // 0x7101A96640
extern u32 g_7101A96644;  // 0x7101A96644
extern bool g_7101A96648;  // 0x7101A96648
void F_71013144A0(void*) __asm__("Fn_71013144A0");
void F_7101314540(void*) __asm__("Fn_7101314540");

// 0x7101314B20
void Init_01314B20() {
    g_7101A9660C = 0;
    g_7101A96610 = 0x54484B41;
    g_7101A96614 = 0x434F4D50;
    g_7101A96618 = 0x54454D50;
    g_7101A9661C = 0;
    g_7101A96620 = 0x41435456;
    g_7101A96624 = 0x49435456;
    g_7101A96628 = 0;
    g_7101A9662C = 0x41435456;
    g_7101A96630 = 0x49435456;
    g_7101A96634 = 0x5844454C;
    g_7101A96638 = 0x4C414354;
    g_7101A9663C = 0x54414354;
    g_7101A96640 = 0x41434D50;
    g_7101A96644 = 0x49434D50;
    g_7101A96648 = RegisterLocalType(0x73410024, (const void*)&F_71013144A0,
                                     (const void*)&F_7101314540);  // hot
}

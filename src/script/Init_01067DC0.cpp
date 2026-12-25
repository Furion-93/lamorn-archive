// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101976628;  // 0x7101976628
extern u32 g_710197662C;  // 0x710197662C
extern u32 g_7101976630;  // 0x7101976630
extern u32 g_7101976634;  // 0x7101976634
extern u32 g_7101976638;  // 0x7101976638
extern u32 g_710197663C;  // 0x710197663C
extern u32 g_7101976640;  // 0x7101976640
extern u32 g_7101976644;  // 0x7101976644
extern u32 g_7101976648;  // 0x7101976648
extern u32 g_710197664C;  // 0x710197664C
extern u32 g_7101976650;  // 0x7101976650
extern u32 g_7101976654;  // 0x7101976654
extern u32 g_7101976658;  // 0x7101976658
extern u32 g_710197665C;  // 0x710197665C
extern u32 g_7101976660;  // 0x7101976660
extern bool g_7101976664;  // 0x7101976664
void F_7100C55770(void*) __asm__("fn_7100C55770");
void F_7101067900(void*) __asm__("fn_7101067900");

// 0x7101067DC0
void Init_01067DC0() {
    g_7101976628 = 0;
    g_710197662C = 0x54484B41;
    g_7101976630 = 0x434F4D50;
    g_7101976634 = 0x54454D50;
    g_7101976638 = 0;
    g_710197663C = 0x41435456;
    g_7101976640 = 0x49435456;
    g_7101976644 = 0;
    g_7101976648 = 0x41435456;
    g_710197664C = 0x49435456;
    g_7101976650 = 0x5844454C;
    g_7101976654 = 0x4C414354;
    g_7101976658 = 0x54414354;
    g_710197665C = 0x41434D50;
    g_7101976660 = 0x49434D50;
    g_7101976664 = RegisterType(0xE8FC4979, (const void*)&F_7100C55770,
                                (const void*)&F_7101067900);  // hot
}

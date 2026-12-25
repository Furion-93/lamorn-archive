// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019746F0;  // 0x71019746F0
extern u32 g_71019746F4;  // 0x71019746F4
extern u32 g_71019746F8;  // 0x71019746F8
extern u32 g_71019746FC;  // 0x71019746FC
extern u32 g_7101974700;  // 0x7101974700
extern u32 g_7101974704;  // 0x7101974704
extern u32 g_7101974708;  // 0x7101974708
extern u32 g_710197470C;  // 0x710197470C
extern u32 g_7101974710;  // 0x7101974710
extern u32 g_7101974714;  // 0x7101974714
extern u32 g_7101974718;  // 0x7101974718
extern u32 g_710197471C;  // 0x710197471C
extern u32 g_7101974720;  // 0x7101974720
extern u32 g_7101974724;  // 0x7101974724
extern u32 g_7101974728;  // 0x7101974728
extern bool g_710197472C;  // 0x710197472C
void F_710083DFB0(void*) __asm__("Fn_710083DFB0");
void F_71007C6C90(void*) __asm__("Fn_71007C6C90");

// 0x7101039630
void Init_01039630() {
    g_71019746F0 = 0;
    g_71019746F4 = 0x54484B41;
    g_71019746F8 = 0x434F4D50;
    g_71019746FC = 0x54454D50;
    g_7101974700 = 0;
    g_7101974704 = 0x41435456;
    g_7101974708 = 0x49435456;
    g_710197470C = 0;
    g_7101974710 = 0x41435456;
    g_7101974714 = 0x49435456;
    g_7101974718 = 0x5844454C;
    g_710197471C = 0x4C414354;
    g_7101974720 = 0x54414354;
    g_7101974724 = 0x41434D50;
    g_7101974728 = 0x49434D50;
    g_710197472C = RegisterType(0xCE5607A2, (const void*)&F_710083DFB0,
                                (const void*)&F_71007C6C90);  // hot
}

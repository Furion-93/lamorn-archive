// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019846F8;  // 0x71019846F8
extern u32 g_71019846FC;  // 0x71019846FC
extern u32 g_7101984700;  // 0x7101984700
extern u32 g_7101984704;  // 0x7101984704
extern u32 g_7101984708;  // 0x7101984708
extern u32 g_710198470C;  // 0x710198470C
extern u32 g_7101984710;  // 0x7101984710
extern u32 g_7101984714;  // 0x7101984714
extern u32 g_7101984718;  // 0x7101984718
extern u32 g_710198471C;  // 0x710198471C
extern u32 g_7101984720;  // 0x7101984720
extern u32 g_7101984724;  // 0x7101984724
extern u32 g_7101984728;  // 0x7101984728
extern u32 g_710198472C;  // 0x710198472C
extern u32 g_7101984730;  // 0x7101984730
extern bool g_7101984734;  // 0x7101984734
void F_7100C61690(void*) __asm__("Fn_7100C61690");
void F_7100C61790(void*) __asm__("fn_7100C61790");

// 0x7101097A30
void Init_01097A30() {
    g_71019846F8 = 0;
    g_71019846FC = 0x54484B41;
    g_7101984700 = 0x434F4D50;
    g_7101984704 = 0x54454D50;
    g_7101984708 = 0;
    g_710198470C = 0x41435456;
    g_7101984710 = 0x49435456;
    g_7101984714 = 0;
    g_7101984718 = 0x41435456;
    g_710198471C = 0x49435456;
    g_7101984720 = 0x5844454C;
    g_7101984724 = 0x4C414354;
    g_7101984728 = 0x54414354;
    g_710198472C = 0x41434D50;
    g_7101984730 = 0x49434D50;
    g_7101984734 = RegisterType(0x9C71BB96, (const void*)&F_7100C61690,
                                (const void*)&F_7100C61790);  // hot
}

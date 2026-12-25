// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019876E8;  // 0x71019876E8
extern u32 g_71019876EC;  // 0x71019876EC
extern u32 g_71019876F0;  // 0x71019876F0
extern u32 g_71019876F4;  // 0x71019876F4
extern u32 g_71019876F8;  // 0x71019876F8
extern u32 g_71019876FC;  // 0x71019876FC
extern u32 g_7101987700;  // 0x7101987700
extern u32 g_7101987704;  // 0x7101987704
extern u32 g_7101987708;  // 0x7101987708
extern u32 g_710198770C;  // 0x710198770C
extern u32 g_7101987710;  // 0x7101987710
extern u32 g_7101987714;  // 0x7101987714
extern u32 g_7101987718;  // 0x7101987718
extern u32 g_710198771C;  // 0x710198771C
extern u32 g_7101987720;  // 0x7101987720
extern bool g_7101987724;  // 0x7101987724
void F_71010BF600(void*) __asm__("Fn_71010BF600");
void F_71010BF6A0(void*) __asm__("Fn_71010BF6A0");

// 0x71010C0140
void Init_010C0140() {
    g_71019876E8 = 0;
    g_71019876EC = 0x54484B41;
    g_71019876F0 = 0x434F4D50;
    g_71019876F4 = 0x54454D50;
    g_71019876F8 = 0;
    g_71019876FC = 0x41435456;
    g_7101987700 = 0x49435456;
    g_7101987704 = 0;
    g_7101987708 = 0x41435456;
    g_710198770C = 0x49435456;
    g_7101987710 = 0x5844454C;
    g_7101987714 = 0x4C414354;
    g_7101987718 = 0x54414354;
    g_710198771C = 0x41434D50;
    g_7101987720 = 0x49434D50;
    g_7101987724 = RegisterType(0x26D83772, (const void*)&F_71010BF600,
                                (const void*)&F_71010BF6A0);  // hot
}

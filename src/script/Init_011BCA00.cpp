// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019BD6D8;  // 0x71019BD6D8
extern u32 g_71019BD6DC;  // 0x71019BD6DC
extern u32 g_71019BD6E0;  // 0x71019BD6E0
extern u32 g_71019BD6E4;  // 0x71019BD6E4
extern u32 g_71019BD6E8;  // 0x71019BD6E8
extern u32 g_71019BD6EC;  // 0x71019BD6EC
extern u32 g_71019BD6F0;  // 0x71019BD6F0
extern u32 g_71019BD6F4;  // 0x71019BD6F4
extern u32 g_71019BD6F8;  // 0x71019BD6F8
extern u32 g_71019BD6FC;  // 0x71019BD6FC
extern u32 g_71019BD700;  // 0x71019BD700
extern u32 g_71019BD704;  // 0x71019BD704
extern u32 g_71019BD708;  // 0x71019BD708
extern u32 g_71019BD70C;  // 0x71019BD70C
extern u32 g_71019BD710;  // 0x71019BD710
extern bool g_71019BD714;  // 0x71019BD714
void F_7100960F30(void*) __asm__("Fn_7100960F30");
void F_71009B8C70(void*) __asm__("Fn_71009B8C70");

// 0x71011BCA00
void Init_011BCA00() {
    g_71019BD6D8 = 0;
    g_71019BD6DC = 0x54484B41;
    g_71019BD6E0 = 0x434F4D50;
    g_71019BD6E4 = 0x54454D50;
    g_71019BD6E8 = 0;
    g_71019BD6EC = 0x41435456;
    g_71019BD6F0 = 0x49435456;
    g_71019BD6F4 = 0;
    g_71019BD6F8 = 0x41435456;
    g_71019BD6FC = 0x49435456;
    g_71019BD700 = 0x5844454C;
    g_71019BD704 = 0x4C414354;
    g_71019BD708 = 0x54414354;
    g_71019BD70C = 0x41434D50;
    g_71019BD710 = 0x49434D50;
    g_71019BD714 = RegisterType(0xD3352D46, (const void*)&F_7100960F30,
                                (const void*)&F_71009B8C70);  // hot
}

// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101975878;  // 0x7101975878
extern u32 g_710197587C;  // 0x710197587C
extern u32 g_7101975880;  // 0x7101975880
extern u32 g_7101975884;  // 0x7101975884
extern u32 g_7101975888;  // 0x7101975888
extern u32 g_710197588C;  // 0x710197588C
extern u32 g_7101975890;  // 0x7101975890
extern u32 g_7101975894;  // 0x7101975894
extern u32 g_7101975898;  // 0x7101975898
extern u32 g_710197589C;  // 0x710197589C
extern u32 g_71019758A0;  // 0x71019758A0
extern u32 g_71019758A4;  // 0x71019758A4
extern u32 g_71019758A8;  // 0x71019758A8
extern u32 g_71019758AC;  // 0x71019758AC
extern u32 g_71019758B0;  // 0x71019758B0
extern bool g_71019758B4;  // 0x71019758B4
void F_71008F3E80(void*) __asm__("Fn_71008F3E80");
void F_710093CAF0(void*) __asm__("Fn_710093CAF0");

// 0x7101054840
void Init_01054840() {
    g_7101975878 = 0;
    g_710197587C = 0x54484B41;
    g_7101975880 = 0x434F4D50;
    g_7101975884 = 0x54454D50;
    g_7101975888 = 0;
    g_710197588C = 0x41435456;
    g_7101975890 = 0x49435456;
    g_7101975894 = 0;
    g_7101975898 = 0x41435456;
    g_710197589C = 0x49435456;
    g_71019758A0 = 0x5844454C;
    g_71019758A4 = 0x4C414354;
    g_71019758A8 = 0x54414354;
    g_71019758AC = 0x41434D50;
    g_71019758B0 = 0x49434D50;
    g_71019758B4 = RegisterType(0xA174979C, (const void*)&F_71008F3E80,
                                (const void*)&F_710093CAF0);  // hot
}

// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101987870;  // 0x7101987870
extern u32 g_7101987874;  // 0x7101987874
extern u32 g_7101987878;  // 0x7101987878
extern u32 g_710198787C;  // 0x710198787C
extern u32 g_7101987880;  // 0x7101987880
extern u32 g_7101987884;  // 0x7101987884
extern u32 g_7101987888;  // 0x7101987888
extern u32 g_710198788C;  // 0x710198788C
extern u32 g_7101987890;  // 0x7101987890
extern u32 g_7101987894;  // 0x7101987894
extern u32 g_7101987898;  // 0x7101987898
extern u32 g_710198789C;  // 0x710198789C
extern u32 g_71019878A0;  // 0x71019878A0
extern u32 g_71019878A4;  // 0x71019878A4
extern u32 g_71019878A8;  // 0x71019878A8
extern bool g_71019878AC;  // 0x71019878AC
void F_71010C44D0(void*) __asm__("Fn_71010C44D0");
void F_71010C4570(void*) __asm__("Fn_71010C4570");

// 0x71010C4DA0
void Init_010C4DA0() {
    g_7101987870 = 0;
    g_7101987874 = 0x54484B41;
    g_7101987878 = 0x434F4D50;
    g_710198787C = 0x54454D50;
    g_7101987880 = 0;
    g_7101987884 = 0x41435456;
    g_7101987888 = 0x49435456;
    g_710198788C = 0;
    g_7101987890 = 0x41435456;
    g_7101987894 = 0x49435456;
    g_7101987898 = 0x5844454C;
    g_710198789C = 0x4C414354;
    g_71019878A0 = 0x54414354;
    g_71019878A4 = 0x41434D50;
    g_71019878A8 = 0x49434D50;
    g_71019878AC = RegisterType(0xC1F9764F, (const void*)&F_71010C44D0,
                                (const void*)&F_71010C4570);  // hot
}

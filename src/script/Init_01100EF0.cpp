// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710198E858;  // 0x710198E858
extern u32 g_710198E85C;  // 0x710198E85C
extern u32 g_710198E860;  // 0x710198E860
extern u32 g_710198E864;  // 0x710198E864
extern u32 g_710198E868;  // 0x710198E868
extern u32 g_710198E86C;  // 0x710198E86C
extern u32 g_710198E870;  // 0x710198E870
extern u32 g_710198E874;  // 0x710198E874
extern u32 g_710198E878;  // 0x710198E878
extern u32 g_710198E87C;  // 0x710198E87C
extern u32 g_710198E880;  // 0x710198E880
extern u32 g_710198E884;  // 0x710198E884
extern u32 g_710198E888;  // 0x710198E888
extern u32 g_710198E88C;  // 0x710198E88C
extern u32 g_710198E890;  // 0x710198E890
extern bool g_710198E894;  // 0x710198E894
void F_7100A609C0(void*) __asm__("Fn_7100A609C0");
void F_71009D5320(void*) __asm__("Fn_71009D5320");

// 0x7101100EF0
void Init_01100EF0() {
    g_710198E858 = 0;
    g_710198E85C = 0x54484B41;
    g_710198E860 = 0x434F4D50;
    g_710198E864 = 0x54454D50;
    g_710198E868 = 0;
    g_710198E86C = 0x41435456;
    g_710198E870 = 0x49435456;
    g_710198E874 = 0;
    g_710198E878 = 0x41435456;
    g_710198E87C = 0x49435456;
    g_710198E880 = 0x5844454C;
    g_710198E884 = 0x4C414354;
    g_710198E888 = 0x54414354;
    g_710198E88C = 0x41434D50;
    g_710198E890 = 0x49434D50;
    g_710198E894 = RegisterType(0xB9A3AE53, (const void*)&F_7100A609C0,
                                (const void*)&F_71009D5320);  // hot
}

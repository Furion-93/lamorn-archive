// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019847BC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019847D0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019847E4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71019847B4;  // 0x71019847B4
extern Obj_71019847BC g_71019847BC;  // 0x71019847BC
extern Obj_71019847D0 g_71019847D0;  // 0x71019847D0
extern Obj_71019847E4 g_71019847E4;  // 0x71019847E4
extern u32 g_7101984778;  // 0x7101984778
extern u32 g_710198477C;  // 0x710198477C
extern u32 g_7101984780;  // 0x7101984780
extern u32 g_7101984784;  // 0x7101984784
extern u32 g_7101984788;  // 0x7101984788
extern u32 g_710198478C;  // 0x710198478C
extern u32 g_7101984790;  // 0x7101984790
extern u32 g_7101984794;  // 0x7101984794
extern u32 g_7101984798;  // 0x7101984798
extern u32 g_710198479C;  // 0x710198479C
extern u32 g_71019847A0;  // 0x71019847A0
extern u32 g_71019847A4;  // 0x71019847A4
extern u32 g_71019847A8;  // 0x71019847A8
extern u32 g_71019847AC;  // 0x71019847AC
extern u32 g_71019847B0;  // 0x71019847B0
extern bool g_71019847F8;  // 0x71019847F8
void F_7101098150(void*) __asm__("Fn_7101098150");
void F_71010981F0(void*) __asm__("Fn_71010981F0");

// 0x7101098930
void Init_01098930() {
    g_7101984778 = 0;
    g_710198477C = 0x54484B41;
    g_7101984780 = 0x434F4D50;
    g_7101984784 = 0x54454D50;
    g_7101984788 = 0;
    g_710198478C = 0x41435456;
    g_7101984790 = 0x49435456;
    g_7101984794 = 0;
    g_7101984798 = 0x41435456;
    g_710198479C = 0x49435456;
    g_71019847A0 = 0x5844454C;
    g_71019847A4 = 0x4C414354;
    g_71019847A8 = 0x54414354;
    g_71019847AC = 0x41434D50;
    g_71019847B0 = 0x49434D50;
    g_71019847B4 = 0xFFFFFFFFFFFFFFFF;
    g_71019847BC.f_0 = 0xF1735348;
    g_71019847BC.f_4 = 0;
    g_71019847BC.f_C = 0;
    g_71019847D0.f_0 = 0x8E3F9FA5;
    g_71019847D0.f_4 = 0;
    g_71019847D0.f_C = 0;
    g_71019847E4.f_0 = 0x12D934F4;
    g_71019847E4.f_4 = 0;
    g_71019847E4.f_C = 0;
    g_71019847F8 = RegisterType(0xEC382EE2, (const void*)&F_7101098150,
                                (const void*)&F_71010981F0);  // hot
}

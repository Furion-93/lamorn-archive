// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019868A8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019868BC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019868D0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_71019868A8 g_71019868A8;  // 0x71019868A8
extern Obj_71019868BC g_71019868BC;  // 0x71019868BC
extern Obj_71019868D0 g_71019868D0;  // 0x71019868D0
extern u64a4 g_71019868E4;  // 0x71019868E4
extern u32 g_710198686C;  // 0x710198686C
extern u32 g_7101986870;  // 0x7101986870
extern u32 g_7101986874;  // 0x7101986874
extern u32 g_7101986878;  // 0x7101986878
extern u32 g_710198687C;  // 0x710198687C
extern u32 g_7101986880;  // 0x7101986880
extern u32 g_7101986884;  // 0x7101986884
extern u32 g_7101986888;  // 0x7101986888
extern u32 g_710198688C;  // 0x710198688C
extern u32 g_7101986890;  // 0x7101986890
extern u32 g_7101986894;  // 0x7101986894
extern u32 g_7101986898;  // 0x7101986898
extern u32 g_710198689C;  // 0x710198689C
extern u32 g_71019868A0;  // 0x71019868A0
extern u32 g_71019868A4;  // 0x71019868A4
extern bool g_71019868EC;  // 0x71019868EC
void F_7100A67A90(void*) __asm__("Fn_7100A67A90");
void F_71009D4330(void*) __asm__("Fn_71009D4330");

// 0x710109E840
void Init_0109E840() {
    g_710198686C = 0;
    g_7101986870 = 0x54484B41;
    g_7101986874 = 0x434F4D50;
    g_7101986878 = 0x54454D50;
    g_710198687C = 0;
    g_7101986880 = 0x41435456;
    g_7101986884 = 0x49435456;
    g_7101986888 = 0;
    g_710198688C = 0x41435456;
    g_7101986890 = 0x49435456;
    g_7101986894 = 0x5844454C;
    g_7101986898 = 0x4C414354;
    g_710198689C = 0x54414354;
    g_71019868A0 = 0x41434D50;
    g_71019868A4 = 0x49434D50;
    g_71019868A8.f_0 = 0xF1735348;
    g_71019868A8.f_4 = 0;
    g_71019868A8.f_C = 0;
    g_71019868BC.f_0 = 0x8E3F9FA5;
    g_71019868BC.f_4 = 0;
    g_71019868BC.f_C = 0;
    g_71019868D0.f_0 = 0x12D934F4;
    g_71019868D0.f_4 = 0;
    g_71019868D0.f_C = 0;
    g_71019868E4 = 0xFFFFFFFFFFFFFFFF;
    g_71019868EC = RegisterType(0x6D32AAE, (const void*)&F_7100A67A90,
                                (const void*)&F_71009D4330);  // hot
}

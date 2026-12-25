// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710198F6B0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198F6C4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198F6D8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198F6EC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_710198F6B0 g_710198F6B0;  // 0x710198F6B0
extern Obj_710198F6C4 g_710198F6C4;  // 0x710198F6C4
extern Obj_710198F6D8 g_710198F6D8;  // 0x710198F6D8
extern Obj_710198F6EC g_710198F6EC;  // 0x710198F6EC
extern u64a4 g_710198F700;  // 0x710198F700
extern u32 g_710198F674;  // 0x710198F674
extern u32 g_710198F678;  // 0x710198F678
extern u32 g_710198F67C;  // 0x710198F67C
extern u32 g_710198F680;  // 0x710198F680
extern u32 g_710198F684;  // 0x710198F684
extern u32 g_710198F688;  // 0x710198F688
extern u32 g_710198F68C;  // 0x710198F68C
extern u32 g_710198F690;  // 0x710198F690
extern u32 g_710198F694;  // 0x710198F694
extern u32 g_710198F698;  // 0x710198F698
extern u32 g_710198F69C;  // 0x710198F69C
extern u32 g_710198F6A0;  // 0x710198F6A0
extern u32 g_710198F6A4;  // 0x710198F6A4
extern u32 g_710198F6A8;  // 0x710198F6A8
extern u32 g_710198F6AC;  // 0x710198F6AC
extern bool g_710198F708;  // 0x710198F708
void F_710111A640(void*) __asm__("Fn_710111A640");
void F_710111A6E0(void*) __asm__("Fn_710111A6E0");

// 0x710111ACF0
void Init_0111ACF0() {
    g_710198F674 = 0;
    g_710198F678 = 0x54484B41;
    g_710198F67C = 0x434F4D50;
    g_710198F680 = 0x54454D50;
    g_710198F684 = 0;
    g_710198F688 = 0x41435456;
    g_710198F68C = 0x49435456;
    g_710198F690 = 0;
    g_710198F694 = 0x41435456;
    g_710198F698 = 0x49435456;
    g_710198F69C = 0x5844454C;
    g_710198F6A0 = 0x4C414354;
    g_710198F6A4 = 0x54414354;
    g_710198F6A8 = 0x41434D50;
    g_710198F6AC = 0x49434D50;
    g_710198F6B0.f_0 = 0xF1735348;
    g_710198F6B0.f_4 = 0;
    g_710198F6B0.f_C = 0;
    g_710198F6C4.f_0 = 0x8E3F9FA5;
    g_710198F6C4.f_4 = 0;
    g_710198F6C4.f_C = 0;
    g_710198F6D8.f_0 = 0x12D934F4;
    g_710198F6D8.f_4 = 0;
    g_710198F6D8.f_C = 0;
    g_710198F6EC.f_0 = 0x69D08E75;
    g_710198F6EC.f_4 = 0;
    g_710198F6EC.f_C = 0;
    g_710198F700 = 0xFFFFFFFFFFFFFFFF;
    g_710198F708 = RegisterType(0xD24F5784, (const void*)&F_710111A640,
                                (const void*)&F_710111A6E0);  // hot
}

// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019867B0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019867C4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019867D8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_710198676C;  // 0x710198676C
extern Obj_71019867B0 g_71019867B0;  // 0x71019867B0
extern Obj_71019867C4 g_71019867C4;  // 0x71019867C4
extern Obj_71019867D8 g_71019867D8;  // 0x71019867D8
extern u32 g_7101986774;  // 0x7101986774
extern u32 g_7101986778;  // 0x7101986778
extern u32 g_710198677C;  // 0x710198677C
extern u32 g_7101986780;  // 0x7101986780
extern u32 g_7101986784;  // 0x7101986784
extern u32 g_7101986788;  // 0x7101986788
extern u32 g_710198678C;  // 0x710198678C
extern u32 g_7101986790;  // 0x7101986790
extern u32 g_7101986794;  // 0x7101986794
extern u32 g_7101986798;  // 0x7101986798
extern u32 g_710198679C;  // 0x710198679C
extern u32 g_71019867A0;  // 0x71019867A0
extern u32 g_71019867A4;  // 0x71019867A4
extern u32 g_71019867A8;  // 0x71019867A8
extern u32 g_71019867AC;  // 0x71019867AC
extern bool g_71019867EC;  // 0x71019867EC
void F_710075CFF0(void*) __asm__("Fn_710075CFF0");
void F_710066BD60(void*) __asm__("Fn_710066BD60");

// 0x710109DC50
void Init_0109DC50() {
    g_7101986774 = 0;
    g_7101986778 = 0x54484B41;
    g_710198676C = 0xFFFFFFFFFFFFFFFF;
    g_710198677C = 0x434F4D50;
    g_7101986780 = 0x54454D50;
    g_7101986784 = 0;
    g_7101986788 = 0x41435456;
    g_710198678C = 0x49435456;
    g_7101986790 = 0;
    g_7101986794 = 0x41435456;
    g_7101986798 = 0x49435456;
    g_710198679C = 0x5844454C;
    g_71019867A0 = 0x4C414354;
    g_71019867A4 = 0x54414354;
    g_71019867A8 = 0x41434D50;
    g_71019867AC = 0x49434D50;
    g_71019867B0.f_0 = 0xF1735348;
    g_71019867B0.f_4 = 0;
    g_71019867B0.f_C = 0;
    g_71019867C4.f_0 = 0x8E3F9FA5;
    g_71019867C4.f_4 = 0;
    g_71019867C4.f_C = 0;
    g_71019867D8.f_0 = 0x12D934F4;
    g_71019867D8.f_4 = 0;
    g_71019867D8.f_C = 0;
    g_71019867EC = RegisterType(0xFA3E613D, (const void*)&F_710075CFF0,
                                (const void*)&F_710066BD60);  // hot
}

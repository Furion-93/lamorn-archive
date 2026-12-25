// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_710198682C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101986840 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101986854 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_710198682C g_710198682C;  // 0x710198682C
extern Obj_7101986840 g_7101986840;  // 0x7101986840
extern Obj_7101986854 g_7101986854;  // 0x7101986854
extern u32 g_71019867F0;  // 0x71019867F0
extern u32 g_71019867F4;  // 0x71019867F4
extern u32 g_71019867F8;  // 0x71019867F8
extern u32 g_71019867FC;  // 0x71019867FC
extern u32 g_7101986800;  // 0x7101986800
extern u32 g_7101986804;  // 0x7101986804
extern u32 g_7101986808;  // 0x7101986808
extern u32 g_710198680C;  // 0x710198680C
extern u32 g_7101986810;  // 0x7101986810
extern u32 g_7101986814;  // 0x7101986814
extern u32 g_7101986818;  // 0x7101986818
extern u32 g_710198681C;  // 0x710198681C
extern u32 g_7101986820;  // 0x7101986820
extern u32 g_7101986824;  // 0x7101986824
extern u32 g_7101986828;  // 0x7101986828
extern bool g_7101986868;  // 0x7101986868
void F_7100A64710(void*) __asm__("Fn_7100A64710");
void F_71009CB2D0(void*) __asm__("Fn_71009CB2D0");

// 0x710109E250
void Init_0109E250() {
    g_71019867F0 = 0;
    g_71019867F4 = 0x54484B41;
    g_71019867F8 = 0x434F4D50;
    g_71019867FC = 0x54454D50;
    g_7101986800 = 0;
    g_7101986804 = 0x41435456;
    g_7101986808 = 0x49435456;
    g_710198680C = 0;
    g_7101986810 = 0x41435456;
    g_7101986814 = 0x49435456;
    g_7101986818 = 0x5844454C;
    g_710198681C = 0x4C414354;
    g_7101986820 = 0x54414354;
    g_7101986824 = 0x41434D50;
    g_7101986828 = 0x49434D50;
    g_710198682C.f_0 = 0xF1735348;
    g_710198682C.f_4 = 0;
    g_710198682C.f_C = 0;
    g_7101986840.f_0 = 0x8E3F9FA5;
    g_7101986840.f_4 = 0;
    g_7101986840.f_C = 0;
    g_7101986854.f_0 = 0x12D934F4;
    g_7101986854.f_4 = 0;
    g_7101986854.f_C = 0;
    g_7101986868 = RegisterType(0xC0F56063, (const void*)&F_7100A64710,
                                (const void*)&F_71009CB2D0);  // hot
}

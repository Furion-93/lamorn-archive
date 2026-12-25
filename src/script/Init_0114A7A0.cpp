// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710199B8B4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710199B8C8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710199B8DC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_710199B8B4 g_710199B8B4;  // 0x710199B8B4
extern Obj_710199B8C8 g_710199B8C8;  // 0x710199B8C8
extern Obj_710199B8DC g_710199B8DC;  // 0x710199B8DC
extern u64a4 g_710199B8F0;  // 0x710199B8F0
extern u32 g_710199B878;  // 0x710199B878
extern u32 g_710199B87C;  // 0x710199B87C
extern u32 g_710199B880;  // 0x710199B880
extern u32 g_710199B884;  // 0x710199B884
extern u32 g_710199B888;  // 0x710199B888
extern u32 g_710199B88C;  // 0x710199B88C
extern u32 g_710199B890;  // 0x710199B890
extern u32 g_710199B894;  // 0x710199B894
extern u32 g_710199B898;  // 0x710199B898
extern u32 g_710199B89C;  // 0x710199B89C
extern u32 g_710199B8A0;  // 0x710199B8A0
extern u32 g_710199B8A4;  // 0x710199B8A4
extern u32 g_710199B8A8;  // 0x710199B8A8
extern u32 g_710199B8AC;  // 0x710199B8AC
extern u32 g_710199B8B0;  // 0x710199B8B0
extern bool g_710199B8F8;  // 0x710199B8F8
void F_71009EC3B0(void*) __asm__("Fn_71009EC3B0");
void F_7100A55FE0(void*) __asm__("Fn_7100A55FE0");

// 0x710114A7A0
void Init_0114A7A0() {
    g_710199B878 = 0;
    g_710199B87C = 0x54484B41;
    g_710199B880 = 0x434F4D50;
    g_710199B884 = 0x54454D50;
    g_710199B888 = 0;
    g_710199B88C = 0x41435456;
    g_710199B890 = 0x49435456;
    g_710199B894 = 0;
    g_710199B898 = 0x41435456;
    g_710199B89C = 0x49435456;
    g_710199B8A0 = 0x5844454C;
    g_710199B8A4 = 0x4C414354;
    g_710199B8A8 = 0x54414354;
    g_710199B8AC = 0x41434D50;
    g_710199B8B0 = 0x49434D50;
    g_710199B8B4.f_0 = 0xF1735348;
    g_710199B8B4.f_4 = 0;
    g_710199B8B4.f_C = 0;
    g_710199B8C8.f_0 = 0x8E3F9FA5;
    g_710199B8C8.f_4 = 0;
    g_710199B8C8.f_C = 0;
    g_710199B8DC.f_0 = 0x12D934F4;
    g_710199B8DC.f_4 = 0;
    g_710199B8DC.f_C = 0;
    g_710199B8F0 = 0xFFFFFFFFFFFFFFFF;
    g_710199B8F8 = RegisterType(0x2BFBE0B6, (const void*)&F_71009EC3B0,
                                (const void*)&F_7100A55FE0);  // hot
}

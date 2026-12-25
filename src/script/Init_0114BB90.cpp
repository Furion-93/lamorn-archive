// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710199B938 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710199B94C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710199B960 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_710199B938 g_710199B938;  // 0x710199B938
extern Obj_710199B94C g_710199B94C;  // 0x710199B94C
extern Obj_710199B960 g_710199B960;  // 0x710199B960
extern u64a4 g_710199B974;  // 0x710199B974
extern u32 g_710199B8FC;  // 0x710199B8FC
extern u32 g_710199B900;  // 0x710199B900
extern u32 g_710199B904;  // 0x710199B904
extern u32 g_710199B908;  // 0x710199B908
extern u32 g_710199B90C;  // 0x710199B90C
extern u32 g_710199B910;  // 0x710199B910
extern u32 g_710199B914;  // 0x710199B914
extern u32 g_710199B918;  // 0x710199B918
extern u32 g_710199B91C;  // 0x710199B91C
extern u32 g_710199B920;  // 0x710199B920
extern u32 g_710199B924;  // 0x710199B924
extern u32 g_710199B928;  // 0x710199B928
extern u32 g_710199B92C;  // 0x710199B92C
extern u32 g_710199B930;  // 0x710199B930
extern u32 g_710199B934;  // 0x710199B934
extern bool g_710199B97C;  // 0x710199B97C
void F_710114A990(void*) __asm__("Fn_710114A990");
void F_710114AA30(void*) __asm__("Fn_710114AA30");

// 0x710114BB90
void Init_0114BB90() {
    g_710199B8FC = 0;
    g_710199B900 = 0x54484B41;
    g_710199B904 = 0x434F4D50;
    g_710199B908 = 0x54454D50;
    g_710199B90C = 0;
    g_710199B910 = 0x41435456;
    g_710199B914 = 0x49435456;
    g_710199B918 = 0;
    g_710199B91C = 0x41435456;
    g_710199B920 = 0x49435456;
    g_710199B924 = 0x5844454C;
    g_710199B928 = 0x4C414354;
    g_710199B92C = 0x54414354;
    g_710199B930 = 0x41434D50;
    g_710199B934 = 0x49434D50;
    g_710199B938.f_0 = 0xF1735348;
    g_710199B938.f_4 = 0;
    g_710199B938.f_C = 0;
    g_710199B94C.f_0 = 0x8E3F9FA5;
    g_710199B94C.f_4 = 0;
    g_710199B94C.f_C = 0;
    g_710199B960.f_0 = 0x12D934F4;
    g_710199B960.f_4 = 0;
    g_710199B960.f_C = 0;
    g_710199B974 = 0xFFFFFFFFFFFFFFFF;
    g_710199B97C = RegisterType(0x96A13B, (const void*)&F_710114A990,
                                (const void*)&F_710114AA30);  // hot
}

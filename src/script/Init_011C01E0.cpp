// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019BD928 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019BD93C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019BD950 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71019BD920;  // 0x71019BD920
extern Obj_71019BD928 g_71019BD928;  // 0x71019BD928
extern Obj_71019BD93C g_71019BD93C;  // 0x71019BD93C
extern Obj_71019BD950 g_71019BD950;  // 0x71019BD950
extern u32 g_71019BD8E4;  // 0x71019BD8E4
extern u32 g_71019BD8E8;  // 0x71019BD8E8
extern u32 g_71019BD8EC;  // 0x71019BD8EC
extern u32 g_71019BD8F0;  // 0x71019BD8F0
extern u32 g_71019BD8F4;  // 0x71019BD8F4
extern u32 g_71019BD8F8;  // 0x71019BD8F8
extern u32 g_71019BD8FC;  // 0x71019BD8FC
extern u32 g_71019BD900;  // 0x71019BD900
extern u32 g_71019BD904;  // 0x71019BD904
extern u32 g_71019BD908;  // 0x71019BD908
extern u32 g_71019BD90C;  // 0x71019BD90C
extern u32 g_71019BD910;  // 0x71019BD910
extern u32 g_71019BD914;  // 0x71019BD914
extern u32 g_71019BD918;  // 0x71019BD918
extern u32 g_71019BD91C;  // 0x71019BD91C
extern bool g_71019BD964;  // 0x71019BD964
void F_71011BF700(void*) __asm__("Fn_71011BF700");
void F_71011BF7A0(void*) __asm__("Fn_71011BF7A0");

// 0x71011C01E0
void Init_011C01E0() {
    g_71019BD8E4 = 0;
    g_71019BD8E8 = 0x54484B41;
    g_71019BD8EC = 0x434F4D50;
    g_71019BD8F0 = 0x54454D50;
    g_71019BD8F4 = 0;
    g_71019BD8F8 = 0x41435456;
    g_71019BD8FC = 0x49435456;
    g_71019BD900 = 0;
    g_71019BD904 = 0x41435456;
    g_71019BD908 = 0x49435456;
    g_71019BD90C = 0x5844454C;
    g_71019BD910 = 0x4C414354;
    g_71019BD914 = 0x54414354;
    g_71019BD918 = 0x41434D50;
    g_71019BD91C = 0x49434D50;
    g_71019BD920 = 0xFFFFFFFFFFFFFFFF;
    g_71019BD928.f_0 = 0xF1735348;
    g_71019BD928.f_4 = 0;
    g_71019BD928.f_C = 0;
    g_71019BD93C.f_0 = 0x8E3F9FA5;
    g_71019BD93C.f_4 = 0;
    g_71019BD93C.f_C = 0;
    g_71019BD950.f_0 = 0x12D934F4;
    g_71019BD950.f_4 = 0;
    g_71019BD950.f_C = 0;
    g_71019BD964 = RegisterType(0xDB7C5A5E, (const void*)&F_71011BF700,
                                (const void*)&F_71011BF7A0);  // hot
}

// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101978814 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101978828 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710197883C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_710197880C;  // 0x710197880C
extern Obj_7101978814 g_7101978814;  // 0x7101978814
extern Obj_7101978828 g_7101978828;  // 0x7101978828
extern Obj_710197883C g_710197883C;  // 0x710197883C
extern u32 g_71019787D0;  // 0x71019787D0
extern u32 g_71019787D4;  // 0x71019787D4
extern u32 g_71019787D8;  // 0x71019787D8
extern u32 g_71019787DC;  // 0x71019787DC
extern u32 g_71019787E0;  // 0x71019787E0
extern u32 g_71019787E4;  // 0x71019787E4
extern u32 g_71019787E8;  // 0x71019787E8
extern u32 g_71019787EC;  // 0x71019787EC
extern u32 g_71019787F0;  // 0x71019787F0
extern u32 g_71019787F4;  // 0x71019787F4
extern u32 g_71019787F8;  // 0x71019787F8
extern u32 g_71019787FC;  // 0x71019787FC
extern u32 g_7101978800;  // 0x7101978800
extern u32 g_7101978804;  // 0x7101978804
extern u32 g_7101978808;  // 0x7101978808
extern bool g_7101978850;  // 0x7101978850
void F_7100A72310(void*) __asm__("Fn_7100A72310");
void F_71009D8EE0(void*) __asm__("Fn_71009D8EE0");

// 0x71010722B0
void Init_010722B0() {
    g_71019787D0 = 0;
    g_71019787D4 = 0x54484B41;
    g_71019787D8 = 0x434F4D50;
    g_71019787DC = 0x54454D50;
    g_71019787E0 = 0;
    g_71019787E4 = 0x41435456;
    g_71019787E8 = 0x49435456;
    g_71019787EC = 0;
    g_71019787F0 = 0x41435456;
    g_71019787F4 = 0x49435456;
    g_71019787F8 = 0x5844454C;
    g_71019787FC = 0x4C414354;
    g_7101978800 = 0x54414354;
    g_7101978804 = 0x41434D50;
    g_7101978808 = 0x49434D50;
    g_710197880C = 0xFFFFFFFFFFFFFFFF;
    g_7101978814.f_0 = 0xF1735348;
    g_7101978814.f_4 = 0;
    g_7101978814.f_C = 0;
    g_7101978828.f_0 = 0x8E3F9FA5;
    g_7101978828.f_4 = 0;
    g_7101978828.f_C = 0;
    g_710197883C.f_0 = 0x12D934F4;
    g_710197883C.f_4 = 0;
    g_710197883C.f_C = 0;
    g_7101978850 = RegisterType(0x5C4ACC16, (const void*)&F_7100A72310,
                                (const void*)&F_71009D8EE0);  // hot
}

// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8A7EC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8A808 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8A81C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8A830 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101A8A7E4;  // 0x7101A8A7E4
extern Obj_7101A8A7EC g_7101A8A7EC;  // 0x7101A8A7EC
extern u64a4 g_7101A8A800;  // 0x7101A8A800
extern Obj_7101A8A808 g_7101A8A808;  // 0x7101A8A808
extern Obj_7101A8A81C g_7101A8A81C;  // 0x7101A8A81C
extern Obj_7101A8A830 g_7101A8A830;  // 0x7101A8A830
extern u32 g_7101A8A7A8;  // 0x7101A8A7A8
extern u32 g_7101A8A7AC;  // 0x7101A8A7AC
extern u32 g_7101A8A7B0;  // 0x7101A8A7B0
extern u32 g_7101A8A7B4;  // 0x7101A8A7B4
extern u32 g_7101A8A7B8;  // 0x7101A8A7B8
extern u32 g_7101A8A7BC;  // 0x7101A8A7BC
extern u32 g_7101A8A7C0;  // 0x7101A8A7C0
extern u32 g_7101A8A7C4;  // 0x7101A8A7C4
extern u32 g_7101A8A7C8;  // 0x7101A8A7C8
extern u32 g_7101A8A7CC;  // 0x7101A8A7CC
extern u32 g_7101A8A7D0;  // 0x7101A8A7D0
extern u32 g_7101A8A7D4;  // 0x7101A8A7D4
extern u32 g_7101A8A7D8;  // 0x7101A8A7D8
extern u32 g_7101A8A7DC;  // 0x7101A8A7DC
extern u32 g_7101A8A7E0;  // 0x7101A8A7E0
extern bool g_7101A8A844;  // 0x7101A8A844
void F_7100AEFB20(void*) __asm__("Fn_7100AEFB20");
void F_7100B1BD60(void*) __asm__("Fn_7100B1BD60");

// 0x71012EE6E0
void Init_012EE6E0() {
    g_7101A8A7A8 = 0;
    g_7101A8A7AC = 0x54484B41;
    g_7101A8A7B0 = 0x434F4D50;
    g_7101A8A7B4 = 0x54454D50;
    g_7101A8A7B8 = 0;
    g_7101A8A7BC = 0x41435456;
    g_7101A8A7C0 = 0x49435456;
    g_7101A8A7C4 = 0;
    g_7101A8A7C8 = 0x41435456;
    g_7101A8A7CC = 0x49435456;
    g_7101A8A7D0 = 0x5844454C;
    g_7101A8A7D4 = 0x4C414354;
    g_7101A8A7D8 = 0x54414354;
    g_7101A8A7DC = 0x41434D50;
    g_7101A8A7E0 = 0x49434D50;
    g_7101A8A7E4 = 0xFFFFFFFFFFFFFFFF;
    g_7101A8A7EC.f_0 = 0x69D08E75;
    g_7101A8A7EC.f_4 = 0;
    g_7101A8A7EC.f_C = 0;
    g_7101A8A800 = 0xFFFFFFFFFFFFFFFF;
    g_7101A8A808.f_0 = 0xF1735348;
    g_7101A8A808.f_4 = 0;
    g_7101A8A808.f_C = 0;
    g_7101A8A81C.f_0 = 0x8E3F9FA5;
    g_7101A8A81C.f_4 = 0;
    g_7101A8A81C.f_C = 0;
    g_7101A8A830.f_0 = 0x12D934F4;
    g_7101A8A830.f_4 = 0;
    g_7101A8A830.f_C = 0;
    g_7101A8A844 = RegisterLocalType(0xCEE73F93, (const void*)&F_7100AEFB20,
                                     (const void*)&F_7100B1BD60);  // hot
}

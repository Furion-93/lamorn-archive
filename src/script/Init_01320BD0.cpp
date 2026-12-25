// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A98BDC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A98BF0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A98C04 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101A98BDC g_7101A98BDC;  // 0x7101A98BDC
extern Obj_7101A98BF0 g_7101A98BF0;  // 0x7101A98BF0
extern Obj_7101A98C04 g_7101A98C04;  // 0x7101A98C04
extern u64a4 g_7101A98C18;  // 0x7101A98C18
extern u32 g_7101A98BA0;  // 0x7101A98BA0
extern u32 g_7101A98BA4;  // 0x7101A98BA4
extern u32 g_7101A98BA8;  // 0x7101A98BA8
extern u32 g_7101A98BAC;  // 0x7101A98BAC
extern u32 g_7101A98BB0;  // 0x7101A98BB0
extern u32 g_7101A98BB4;  // 0x7101A98BB4
extern u32 g_7101A98BB8;  // 0x7101A98BB8
extern u32 g_7101A98BBC;  // 0x7101A98BBC
extern u32 g_7101A98BC0;  // 0x7101A98BC0
extern u32 g_7101A98BC4;  // 0x7101A98BC4
extern u32 g_7101A98BC8;  // 0x7101A98BC8
extern u32 g_7101A98BCC;  // 0x7101A98BCC
extern u32 g_7101A98BD0;  // 0x7101A98BD0
extern u32 g_7101A98BD4;  // 0x7101A98BD4
extern u32 g_7101A98BD8;  // 0x7101A98BD8
extern bool g_7101A98C20;  // 0x7101A98C20
void F_71007E4830(void*) __asm__("Fn_71007E4830");
void F_7100719CA0(void*) __asm__("Fn_7100719CA0");

// 0x7101320BD0
void Init_01320BD0() {
    g_7101A98BA0 = 0;
    g_7101A98BA4 = 0x54484B41;
    g_7101A98BA8 = 0x434F4D50;
    g_7101A98BAC = 0x54454D50;
    g_7101A98BB0 = 0;
    g_7101A98BB4 = 0x41435456;
    g_7101A98BB8 = 0x49435456;
    g_7101A98BBC = 0;
    g_7101A98BC0 = 0x41435456;
    g_7101A98BC4 = 0x49435456;
    g_7101A98BC8 = 0x5844454C;
    g_7101A98BCC = 0x4C414354;
    g_7101A98BD0 = 0x54414354;
    g_7101A98BD4 = 0x41434D50;
    g_7101A98BD8 = 0x49434D50;
    g_7101A98BDC.f_0 = 0xF1735348;
    g_7101A98BDC.f_4 = 0;
    g_7101A98BDC.f_C = 0;
    g_7101A98BF0.f_0 = 0x8E3F9FA5;
    g_7101A98BF0.f_4 = 0;
    g_7101A98BF0.f_C = 0;
    g_7101A98C04.f_0 = 0x12D934F4;
    g_7101A98C04.f_4 = 0;
    g_7101A98C04.f_C = 0;
    g_7101A98C18 = 0xFFFFFFFFFFFFFFFF;
    g_7101A98C20 = RegisterLocalType(0x4D84E05B, (const void*)&F_71007E4830,
                                     (const void*)&F_7100719CA0);  // hot
}

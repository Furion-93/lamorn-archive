// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A98AC0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A98AD4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A98AE8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A98AFC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101A98AC0 g_7101A98AC0;  // 0x7101A98AC0
extern Obj_7101A98AD4 g_7101A98AD4;  // 0x7101A98AD4
extern Obj_7101A98AE8 g_7101A98AE8;  // 0x7101A98AE8
extern Obj_7101A98AFC g_7101A98AFC;  // 0x7101A98AFC
extern u64a4 g_7101A98B10;  // 0x7101A98B10
extern u32 g_7101A98A84;  // 0x7101A98A84
extern u32 g_7101A98A88;  // 0x7101A98A88
extern u32 g_7101A98A8C;  // 0x7101A98A8C
extern u32 g_7101A98A90;  // 0x7101A98A90
extern u32 g_7101A98A94;  // 0x7101A98A94
extern u32 g_7101A98A98;  // 0x7101A98A98
extern u32 g_7101A98A9C;  // 0x7101A98A9C
extern u32 g_7101A98AA0;  // 0x7101A98AA0
extern u32 g_7101A98AA4;  // 0x7101A98AA4
extern u32 g_7101A98AA8;  // 0x7101A98AA8
extern u32 g_7101A98AAC;  // 0x7101A98AAC
extern u32 g_7101A98AB0;  // 0x7101A98AB0
extern u32 g_7101A98AB4;  // 0x7101A98AB4
extern u32 g_7101A98AB8;  // 0x7101A98AB8
extern u32 g_7101A98ABC;  // 0x7101A98ABC
extern bool g_7101A98B18;  // 0x7101A98B18
void F_71009953E0(void*) __asm__("Fn_71009953E0");
void F_710091A5B0(void*) __asm__("Fn_710091A5B0");

// 0x710131F550
void Init_0131F550() {
    g_7101A98A84 = 0;
    g_7101A98A88 = 0x54484B41;
    g_7101A98A8C = 0x434F4D50;
    g_7101A98A90 = 0x54454D50;
    g_7101A98A94 = 0;
    g_7101A98A98 = 0x41435456;
    g_7101A98A9C = 0x49435456;
    g_7101A98AA0 = 0;
    g_7101A98AA4 = 0x41435456;
    g_7101A98AA8 = 0x49435456;
    g_7101A98AAC = 0x5844454C;
    g_7101A98AB0 = 0x4C414354;
    g_7101A98AB4 = 0x54414354;
    g_7101A98AB8 = 0x41434D50;
    g_7101A98ABC = 0x49434D50;
    g_7101A98AC0.f_0 = 0xF1735348;
    g_7101A98AC0.f_4 = 0;
    g_7101A98AC0.f_C = 0;
    g_7101A98AD4.f_0 = 0x8E3F9FA5;
    g_7101A98AD4.f_4 = 0;
    g_7101A98AD4.f_C = 0;
    g_7101A98AE8.f_0 = 0x12D934F4;
    g_7101A98AE8.f_4 = 0;
    g_7101A98AE8.f_C = 0;
    g_7101A98AFC.f_0 = 0x69D08E75;
    g_7101A98AFC.f_4 = 0;
    g_7101A98AFC.f_C = 0;
    g_7101A98B10 = 0xFFFFFFFFFFFFFFFF;
    g_7101A98B18 = RegisterLocalType(0xE1E4B304, (const void*)&F_71009953E0,
                                     (const void*)&F_710091A5B0);  // hot
}

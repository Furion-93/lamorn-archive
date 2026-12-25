// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A98CA4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A98CB8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A98CCC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101A98CA4 g_7101A98CA4;  // 0x7101A98CA4
extern Obj_7101A98CB8 g_7101A98CB8;  // 0x7101A98CB8
extern Obj_7101A98CCC g_7101A98CCC;  // 0x7101A98CCC
extern u64a4 g_7101A98CE0;  // 0x7101A98CE0
extern u32 g_7101A98C68;  // 0x7101A98C68
extern u32 g_7101A98C6C;  // 0x7101A98C6C
extern u32 g_7101A98C70;  // 0x7101A98C70
extern u32 g_7101A98C74;  // 0x7101A98C74
extern u32 g_7101A98C78;  // 0x7101A98C78
extern u32 g_7101A98C7C;  // 0x7101A98C7C
extern u32 g_7101A98C80;  // 0x7101A98C80
extern u32 g_7101A98C84;  // 0x7101A98C84
extern u32 g_7101A98C88;  // 0x7101A98C88
extern u32 g_7101A98C8C;  // 0x7101A98C8C
extern u32 g_7101A98C90;  // 0x7101A98C90
extern u32 g_7101A98C94;  // 0x7101A98C94
extern u32 g_7101A98C98;  // 0x7101A98C98
extern u32 g_7101A98C9C;  // 0x7101A98C9C
extern u32 g_7101A98CA0;  // 0x7101A98CA0
extern bool g_7101A98CE8;  // 0x7101A98CE8
void F_7100AD1E70(void*) __asm__("Fn_7100AD1E70");
void F_7100A9A6B0(void*) __asm__("Fn_7100A9A6B0");

// 0x7101321D40
void Init_01321D40() {
    g_7101A98C68 = 0;
    g_7101A98C6C = 0x54484B41;
    g_7101A98C70 = 0x434F4D50;
    g_7101A98C74 = 0x54454D50;
    g_7101A98C78 = 0;
    g_7101A98C7C = 0x41435456;
    g_7101A98C80 = 0x49435456;
    g_7101A98C84 = 0;
    g_7101A98C88 = 0x41435456;
    g_7101A98C8C = 0x49435456;
    g_7101A98C90 = 0x5844454C;
    g_7101A98C94 = 0x4C414354;
    g_7101A98C98 = 0x54414354;
    g_7101A98C9C = 0x41434D50;
    g_7101A98CA0 = 0x49434D50;
    g_7101A98CA4.f_0 = 0xF1735348;
    g_7101A98CA4.f_4 = 0;
    g_7101A98CA4.f_C = 0;
    g_7101A98CB8.f_0 = 0x8E3F9FA5;
    g_7101A98CB8.f_4 = 0;
    g_7101A98CB8.f_C = 0;
    g_7101A98CCC.f_0 = 0x12D934F4;
    g_7101A98CCC.f_4 = 0;
    g_7101A98CCC.f_C = 0;
    g_7101A98CE0 = 0xFFFFFFFFFFFFFFFF;
    g_7101A98CE8 = RegisterLocalType(0x878EF802, (const void*)&F_7100AD1E70,
                                     (const void*)&F_7100A9A6B0);  // hot
}

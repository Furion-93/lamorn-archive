// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A723A8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A723C4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A723D8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A723EC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101A723A8 g_7101A723A8;  // 0x7101A723A8
extern u64a4 g_7101A723BC;  // 0x7101A723BC
extern Obj_7101A723C4 g_7101A723C4;  // 0x7101A723C4
extern Obj_7101A723D8 g_7101A723D8;  // 0x7101A723D8
extern Obj_7101A723EC g_7101A723EC;  // 0x7101A723EC
extern u32 g_7101A7236C;  // 0x7101A7236C
extern u32 g_7101A72370;  // 0x7101A72370
extern u32 g_7101A72374;  // 0x7101A72374
extern u32 g_7101A72378;  // 0x7101A72378
extern u32 g_7101A7237C;  // 0x7101A7237C
extern u32 g_7101A72380;  // 0x7101A72380
extern u32 g_7101A72384;  // 0x7101A72384
extern u32 g_7101A72388;  // 0x7101A72388
extern u32 g_7101A7238C;  // 0x7101A7238C
extern u32 g_7101A72390;  // 0x7101A72390
extern u32 g_7101A72394;  // 0x7101A72394
extern u32 g_7101A72398;  // 0x7101A72398
extern u32 g_7101A7239C;  // 0x7101A7239C
extern u32 g_7101A723A0;  // 0x7101A723A0
extern u32 g_7101A723A4;  // 0x7101A723A4
extern bool g_7101A72400;  // 0x7101A72400
void F_7100CF9550(void*) __asm__("fn_7100CF9550");
void F_7100CF9680(void*) __asm__("fn_7100CF9680");

// 0x71012BF6B0
void Init_012BF6B0() {
    g_7101A7236C = 0;
    g_7101A72370 = 0x54484B41;
    g_7101A72374 = 0x434F4D50;
    g_7101A72378 = 0x54454D50;
    g_7101A7237C = 0;
    g_7101A72380 = 0x41435456;
    g_7101A72384 = 0x49435456;
    g_7101A72388 = 0;
    g_7101A7238C = 0x41435456;
    g_7101A72390 = 0x49435456;
    g_7101A72394 = 0x5844454C;
    g_7101A72398 = 0x4C414354;
    g_7101A7239C = 0x54414354;
    g_7101A723A0 = 0x41434D50;
    g_7101A723A4 = 0x49434D50;
    g_7101A723A8.f_0 = 0x69D08E75;
    g_7101A723A8.f_4 = 0;
    g_7101A723A8.f_C = 0;
    g_7101A723BC = 0xFFFFFFFFFFFFFFFF;
    g_7101A723C4.f_0 = 0xF1735348;
    g_7101A723C4.f_4 = 0;
    g_7101A723C4.f_C = 0;
    g_7101A723D8.f_0 = 0x8E3F9FA5;
    g_7101A723D8.f_4 = 0;
    g_7101A723D8.f_C = 0;
    g_7101A723EC.f_0 = 0x12D934F4;
    g_7101A723EC.f_4 = 0;
    g_7101A723EC.f_C = 0;
    g_7101A72400 = RegisterLocalType(0x715054E0, (const void*)&F_7100CF9550,
                                     (const void*)&F_7100CF9680);  // hot
}

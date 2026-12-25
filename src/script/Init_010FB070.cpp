// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710198E550 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198E564 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198E578 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_710198E548;  // 0x710198E548
extern Obj_710198E550 g_710198E550;  // 0x710198E550
extern Obj_710198E564 g_710198E564;  // 0x710198E564
extern Obj_710198E578 g_710198E578;  // 0x710198E578
extern u32 g_710198E50C;  // 0x710198E50C
extern u32 g_710198E510;  // 0x710198E510
extern u32 g_710198E514;  // 0x710198E514
extern u32 g_710198E518;  // 0x710198E518
extern u32 g_710198E51C;  // 0x710198E51C
extern u32 g_710198E520;  // 0x710198E520
extern u32 g_710198E524;  // 0x710198E524
extern u32 g_710198E528;  // 0x710198E528
extern u32 g_710198E52C;  // 0x710198E52C
extern u32 g_710198E530;  // 0x710198E530
extern u32 g_710198E534;  // 0x710198E534
extern u32 g_710198E538;  // 0x710198E538
extern u32 g_710198E53C;  // 0x710198E53C
extern u32 g_710198E540;  // 0x710198E540
extern u32 g_710198E544;  // 0x710198E544
extern bool g_710198E58C;  // 0x710198E58C
void F_7100C6FCD0(void*) __asm__("fn_7100C6FCD0");
void F_71010FA8A0(void*) __asm__("fn_71010FA8A0");

// 0x71010FB070
void Init_010FB070() {
    g_710198E50C = 0;
    g_710198E510 = 0x54484B41;
    g_710198E514 = 0x434F4D50;
    g_710198E518 = 0x54454D50;
    g_710198E51C = 0;
    g_710198E520 = 0x41435456;
    g_710198E524 = 0x49435456;
    g_710198E528 = 0;
    g_710198E52C = 0x41435456;
    g_710198E530 = 0x49435456;
    g_710198E534 = 0x5844454C;
    g_710198E538 = 0x4C414354;
    g_710198E53C = 0x54414354;
    g_710198E540 = 0x41434D50;
    g_710198E544 = 0x49434D50;
    g_710198E548 = 0xFFFFFFFFFFFFFFFF;
    g_710198E550.f_0 = 0xF1735348;
    g_710198E550.f_4 = 0;
    g_710198E550.f_C = 0;
    g_710198E564.f_0 = 0x8E3F9FA5;
    g_710198E564.f_4 = 0;
    g_710198E564.f_C = 0;
    g_710198E578.f_0 = 0x12D934F4;
    g_710198E578.f_4 = 0;
    g_710198E578.f_C = 0;
    g_710198E58C = RegisterType(0xD7951700, (const void*)&F_7100C6FCD0,
                                (const void*)&F_71010FA8A0);  // hot
}

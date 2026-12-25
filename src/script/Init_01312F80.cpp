// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A9657C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A96590 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A965A4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101A9657C g_7101A9657C;  // 0x7101A9657C
extern Obj_7101A96590 g_7101A96590;  // 0x7101A96590
extern Obj_7101A965A4 g_7101A965A4;  // 0x7101A965A4
extern u64a4 g_7101A965B8;  // 0x7101A965B8
extern u32 g_7101A96540;  // 0x7101A96540
extern u32 g_7101A96544;  // 0x7101A96544
extern u32 g_7101A96548;  // 0x7101A96548
extern u32 g_7101A9654C;  // 0x7101A9654C
extern u32 g_7101A96550;  // 0x7101A96550
extern u32 g_7101A96554;  // 0x7101A96554
extern u32 g_7101A96558;  // 0x7101A96558
extern u32 g_7101A9655C;  // 0x7101A9655C
extern u32 g_7101A96560;  // 0x7101A96560
extern u32 g_7101A96564;  // 0x7101A96564
extern u32 g_7101A96568;  // 0x7101A96568
extern u32 g_7101A9656C;  // 0x7101A9656C
extern u32 g_7101A96570;  // 0x7101A96570
extern u32 g_7101A96574;  // 0x7101A96574
extern u32 g_7101A96578;  // 0x7101A96578
extern bool g_7101A965C0;  // 0x7101A965C0
void F_7100734620(void*) __asm__("Fn_7100734620");
void F_7100746520(void*) __asm__("Fn_7100746520");

// 0x7101312F80
void Init_01312F80() {
    g_7101A96540 = 0;
    g_7101A96544 = 0x54484B41;
    g_7101A96548 = 0x434F4D50;
    g_7101A9654C = 0x54454D50;
    g_7101A96550 = 0;
    g_7101A96554 = 0x41435456;
    g_7101A96558 = 0x49435456;
    g_7101A9655C = 0;
    g_7101A96560 = 0x41435456;
    g_7101A96564 = 0x49435456;
    g_7101A96568 = 0x5844454C;
    g_7101A9656C = 0x4C414354;
    g_7101A96570 = 0x54414354;
    g_7101A96574 = 0x41434D50;
    g_7101A96578 = 0x49434D50;
    g_7101A9657C.f_0 = 0xF1735348;
    g_7101A9657C.f_4 = 0;
    g_7101A9657C.f_C = 0;
    g_7101A96590.f_0 = 0x8E3F9FA5;
    g_7101A96590.f_4 = 0;
    g_7101A96590.f_C = 0;
    g_7101A965A4.f_0 = 0x12D934F4;
    g_7101A965A4.f_4 = 0;
    g_7101A965A4.f_C = 0;
    g_7101A965B8 = 0xFFFFFFFFFFFFFFFF;
    g_7101A965C0 = RegisterLocalType(0xAE9F65E1, (const void*)&F_7100734620,
                                     (const void*)&F_7100746520);  // hot
}

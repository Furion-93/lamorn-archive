// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019B97B0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019B97C4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019B97D8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71019B97A8;  // 0x71019B97A8
extern Obj_71019B97B0 g_71019B97B0;  // 0x71019B97B0
extern Obj_71019B97C4 g_71019B97C4;  // 0x71019B97C4
extern Obj_71019B97D8 g_71019B97D8;  // 0x71019B97D8
extern u32 g_71019B976C;  // 0x71019B976C
extern u32 g_71019B9770;  // 0x71019B9770
extern u32 g_71019B9774;  // 0x71019B9774
extern u32 g_71019B9778;  // 0x71019B9778
extern u32 g_71019B977C;  // 0x71019B977C
extern u32 g_71019B9780;  // 0x71019B9780
extern u32 g_71019B9784;  // 0x71019B9784
extern u32 g_71019B9788;  // 0x71019B9788
extern u32 g_71019B978C;  // 0x71019B978C
extern u32 g_71019B9790;  // 0x71019B9790
extern u32 g_71019B9794;  // 0x71019B9794
extern u32 g_71019B9798;  // 0x71019B9798
extern u32 g_71019B979C;  // 0x71019B979C
extern u32 g_71019B97A0;  // 0x71019B97A0
extern u32 g_71019B97A4;  // 0x71019B97A4
extern u32 g_71019B97EC;  // 0x71019B97EC
extern bool g_71019BB410;  // 0x71019BB410
void F_710061DC00(void*) __asm__("Fn_710061DC00");
void F_71007479D0(void*) __asm__("Fn_71007479D0");

// 0x71011B5550
void Init_011B5550() {
    g_71019B976C = 0;
    g_71019B9770 = 0x54484B41;
    g_71019B9774 = 0x434F4D50;
    g_71019B9778 = 0x54454D50;
    g_71019B977C = 0;
    g_71019B9780 = 0x41435456;
    g_71019B9784 = 0x49435456;
    g_71019B9788 = 0;
    g_71019B978C = 0x41435456;
    g_71019B9790 = 0x49435456;
    g_71019B9794 = 0x5844454C;
    g_71019B9798 = 0x4C414354;
    g_71019B979C = 0x54414354;
    g_71019B97A0 = 0x41434D50;
    g_71019B97A4 = 0x49434D50;
    g_71019B97A8 = 0xFFFFFFFFFFFFFFFF;
    g_71019B97B0.f_0 = 0xF1735348;
    g_71019B97B0.f_4 = 0;
    g_71019B97B0.f_C = 0;
    g_71019B97C4.f_0 = 0x8E3F9FA5;
    g_71019B97C4.f_4 = 0;
    g_71019B97C4.f_C = 0;
    g_71019B97D8.f_0 = 0x12D934F4;
    g_71019B97D8.f_4 = 0;
    g_71019B97D8.f_C = 0;
    g_71019B97EC = 0;
    g_71019BB410 = RegisterType(0x87260A27, (const void*)&F_710061DC00,
                                (const void*)&F_71007479D0);  // hot
}

// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101999788 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710199979C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019997B0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101999744;  // 0x7101999744
extern Obj_7101999788 g_7101999788;  // 0x7101999788
extern Obj_710199979C g_710199979C;  // 0x710199979C
extern Obj_71019997B0 g_71019997B0;  // 0x71019997B0
extern u32 g_710199974C;  // 0x710199974C
extern u32 g_7101999750;  // 0x7101999750
extern u32 g_7101999754;  // 0x7101999754
extern u32 g_7101999758;  // 0x7101999758
extern u32 g_710199975C;  // 0x710199975C
extern u32 g_7101999760;  // 0x7101999760
extern u32 g_7101999764;  // 0x7101999764
extern u32 g_7101999768;  // 0x7101999768
extern u32 g_710199976C;  // 0x710199976C
extern u32 g_7101999770;  // 0x7101999770
extern u32 g_7101999774;  // 0x7101999774
extern u32 g_7101999778;  // 0x7101999778
extern u32 g_710199977C;  // 0x710199977C
extern u32 g_7101999780;  // 0x7101999780
extern u32 g_7101999784;  // 0x7101999784
extern bool g_71019997C4;  // 0x71019997C4
void F_710061C610(void*) __asm__("Fn_710061C610");
void F_710072BED0(void*) __asm__("Fn_710072BED0");

// 0x7101141C50
void Init_01141C50() {
    g_710199974C = 0;
    g_7101999750 = 0x54484B41;
    g_7101999744 = 0xFFFFFFFFFFFFFFFF;
    g_7101999754 = 0x434F4D50;
    g_7101999758 = 0x54454D50;
    g_710199975C = 0;
    g_7101999760 = 0x41435456;
    g_7101999764 = 0x49435456;
    g_7101999768 = 0;
    g_710199976C = 0x41435456;
    g_7101999770 = 0x49435456;
    g_7101999774 = 0x5844454C;
    g_7101999778 = 0x4C414354;
    g_710199977C = 0x54414354;
    g_7101999780 = 0x41434D50;
    g_7101999784 = 0x49434D50;
    g_7101999788.f_0 = 0xF1735348;
    g_7101999788.f_4 = 0;
    g_7101999788.f_C = 0;
    g_710199979C.f_0 = 0x8E3F9FA5;
    g_710199979C.f_4 = 0;
    g_710199979C.f_C = 0;
    g_71019997B0.f_0 = 0x12D934F4;
    g_71019997B0.f_4 = 0;
    g_71019997B0.f_C = 0;
    g_71019997C4 = RegisterType(0xD3099E89, (const void*)&F_710061C610,
                                (const void*)&F_710072BED0);  // hot
}

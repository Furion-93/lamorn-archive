// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8CE84 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8CE98 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8CEAC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8CEC0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8CED4 {
    u64 f_0;
    u64 f_8;
    u32 f_10;
    u32 f_14;
};

extern u64a4 g_7101A8CE7C;  // 0x7101A8CE7C
extern Obj_7101A8CE84 g_7101A8CE84;  // 0x7101A8CE84
extern Obj_7101A8CE98 g_7101A8CE98;  // 0x7101A8CE98
extern Obj_7101A8CEAC g_7101A8CEAC;  // 0x7101A8CEAC
extern Obj_7101A8CEC0 g_7101A8CEC0;  // 0x7101A8CEC0
extern Obj_7101A8CED4 g_7101A8CED4;  // 0x7101A8CED4
extern u32 g_7101A8CE40;  // 0x7101A8CE40
extern u32 g_7101A8CE44;  // 0x7101A8CE44
extern u32 g_7101A8CE48;  // 0x7101A8CE48
extern u32 g_7101A8CE4C;  // 0x7101A8CE4C
extern u32 g_7101A8CE50;  // 0x7101A8CE50
extern u32 g_7101A8CE54;  // 0x7101A8CE54
extern u32 g_7101A8CE58;  // 0x7101A8CE58
extern u32 g_7101A8CE5C;  // 0x7101A8CE5C
extern u32 g_7101A8CE60;  // 0x7101A8CE60
extern u32 g_7101A8CE64;  // 0x7101A8CE64
extern u32 g_7101A8CE68;  // 0x7101A8CE68
extern u32 g_7101A8CE6C;  // 0x7101A8CE6C
extern u32 g_7101A8CE70;  // 0x7101A8CE70
extern u32 g_7101A8CE74;  // 0x7101A8CE74
extern u32 g_7101A8CE78;  // 0x7101A8CE78
extern u32 g_7101A8CEEC;  // 0x7101A8CEEC
extern f32 g_7101A8EB10;  // 0x7101A8EB10
extern u32 g_7101A8EB14;  // 0x7101A8EB14
extern u32 g_7101A8EB18;  // 0x7101A8EB18
extern u32 g_7101A8EB1C;  // 0x7101A8EB1C
extern u32 g_7101A8EB20;  // 0x7101A8EB20
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
const void* F_71001CFE90() __asm__("Fn_71001CFE90");
ENGINE_API void F_71009FC994(void*) __asm__("Fn_71009FC994");
extern u8 g_71017725E0;  // 0x71017725E0

void Init_01303330() {  // 0x7101303330
    g_7101A8CE40 = 0;
    g_7101A8CE44 = 0x54484B41;
    g_7101A8CE48 = 0x434F4D50;
    g_7101A8CE4C = 0x54454D50;
    g_7101A8CE50 = 0;
    g_7101A8CE54 = 0x41435456;
    g_7101A8CE58 = 0x49435456;
    g_7101A8CE5C = 0;
    g_7101A8CE60 = 0x41435456;
    g_7101A8CE64 = 0x49435456;
    g_7101A8CE68 = 0x5844454C;
    g_7101A8CE6C = 0x4C414354;
    g_7101A8CE70 = 0x54414354;
    g_7101A8CE74 = 0x41434D50;
    g_7101A8CE78 = 0x49434D50;
    g_7101A8CE7C = 0xFFFFFFFFFFFFFFFF;
    g_7101A8CE84.f_0 = 0x69D08E75;
    g_7101A8CE84.f_4 = 0;
    g_7101A8CE84.f_C = 0;
    g_7101A8CE98.f_0 = 0xF1735348;
    g_7101A8CE98.f_4 = 0;
    g_7101A8CE98.f_C = 0;
    g_7101A8CEAC.f_0 = 0x8E3F9FA5;
    g_7101A8CEAC.f_4 = 0;
    g_7101A8CEAC.f_C = 0;
    g_7101A8CEC0.f_0 = 0x12D934F4;
    g_7101A8CEC0.f_4 = 0;
    g_7101A8CEC0.f_C = 0;
    const u8* r_71001CFE90 = (const u8*)F_71001CFE90();
    __builtin_memcpy(&g_7101A8CED4, r_71001CFE90, 20);
    g_7101A8CED4.f_14 = 0;
    RegisterExitHandler(F_71009FC994, &g_7101A8CED4, &g_71017725E0);
    g_7101A8CEEC = 0;
    g_7101A8EB10 = 8.568265030817201e-08f;
    g_7101A8EB14 = 0xEDC5DDC6;
    g_7101A8EB18 = 0xD9FB9F72;
    g_7101A8EB1C = 0xF2FF8BDA;
    g_7101A8EB20 = 0xDA3F4574;
}


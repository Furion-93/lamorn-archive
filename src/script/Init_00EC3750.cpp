// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101884230 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};

extern u64a4 g_71018841D8;  // 0x71018841D8
extern u64a4 g_7101884224;  // 0x7101884224
extern Obj_7101884230 g_7101884230;  // 0x7101884230
extern u32 g_71018841E0;  // 0x71018841E0
extern u32 g_71018841E4;  // 0x71018841E4
extern u32 g_71018841E8;  // 0x71018841E8
extern u32 g_71018841EC;  // 0x71018841EC
extern u32 g_71018841F4;  // 0x71018841F4
extern u32 g_7101884208;  // 0x7101884208
extern u32 g_710188420C;  // 0x710188420C
extern u32 g_7101884210;  // 0x7101884210
extern u32 g_71018841F8;  // 0x71018841F8
extern u32 g_7101884200;  // 0x7101884200
extern u32 g_7101884214;  // 0x7101884214
extern u32 g_7101884204;  // 0x7101884204
extern u32 g_71018841F0;  // 0x71018841F0
extern u32 g_7101884218;  // 0x7101884218
extern u32 g_71018841FC;  // 0x71018841FC
extern f32 g_710188421C;  // 0x710188421C
extern f32 g_7101884220;  // 0x7101884220
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
void F_710097F080(void*) __asm__("_ZN6StringD2Ev");
extern u8 g_71017725E0;  // 0x71017725E0

void Init_00EC3750() {  // 0x7100EC3750
    g_71018841D8 = 0xFFFFFFFFFFFFFFFF;
    g_71018841E0 = 0;
    g_71018841E4 = 0x54484B41;
    g_71018841E8 = 0x434F4D50;
    g_71018841EC = 0x54454D50;
    g_71018841F0 = 0;
    g_71018841F4 = 0x41435456;
    g_71018841F8 = 0x49435456;
    g_71018841FC = 0;
    g_7101884200 = 0x41435456;
    g_7101884204 = 0x49435456;
    g_7101884208 = 0x5844454C;
    g_710188420C = 0x4C414354;
    g_7101884210 = 0x54414354;
    g_7101884214 = 0x41434D50;
    g_7101884218 = 0x49434D50;
    g_710188421C = 0.1745329201221466f;
    g_7101884220 = 0.0872664600610733f;
    g_7101884224 = 0xFFFFFFFFFFFFFFFF;
    g_7101884230 = Obj_7101884230{"COcclusionContextNode", 0, 0x15};
    RegisterExitHandler(F_710097F080, &g_7101884230, &g_71017725E0);
}


// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101995290 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019952A4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019952B8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101995290 g_7101995290;  // 0x7101995290
extern Obj_71019952A4 g_71019952A4;  // 0x71019952A4
extern Obj_71019952B8 g_71019952B8;  // 0x71019952B8
extern u32 g_7101995254;  // 0x7101995254
extern u32 g_7101995258;  // 0x7101995258
extern u32 g_710199525C;  // 0x710199525C
extern u32 g_7101995260;  // 0x7101995260
extern u32 g_7101995264;  // 0x7101995264
extern u32 g_7101995268;  // 0x7101995268
extern u32 g_710199526C;  // 0x710199526C
extern u32 g_7101995270;  // 0x7101995270
extern u32 g_7101995274;  // 0x7101995274
extern u32 g_7101995278;  // 0x7101995278
extern u32 g_710199527C;  // 0x710199527C
extern u32 g_7101995280;  // 0x7101995280
extern u32 g_7101995284;  // 0x7101995284
extern u32 g_7101995288;  // 0x7101995288
extern u32 g_710199528C;  // 0x710199528C
extern bool g_71019952CC;  // 0x71019952CC
void F_7101129020(void*) __asm__("Fn_7101129020");
void F_71011290C0(void*) __asm__("Fn_71011290C0");

// 0x7101129CC0
void Init_01129CC0() {
    g_7101995254 = 0;
    g_7101995258 = 0x54484B41;
    g_710199525C = 0x434F4D50;
    g_7101995260 = 0x54454D50;
    g_7101995264 = 0;
    g_7101995268 = 0x41435456;
    g_710199526C = 0x49435456;
    g_7101995270 = 0;
    g_7101995274 = 0x41435456;
    g_7101995278 = 0x49435456;
    g_710199527C = 0x5844454C;
    g_7101995280 = 0x4C414354;
    g_7101995284 = 0x54414354;
    g_7101995288 = 0x41434D50;
    g_710199528C = 0x49434D50;
    g_7101995290.f_0 = 0xF1735348;
    g_7101995290.f_4 = 0;
    g_7101995290.f_C = 0;
    g_71019952A4.f_0 = 0x8E3F9FA5;
    g_71019952A4.f_4 = 0;
    g_71019952A4.f_C = 0;
    g_71019952B8.f_0 = 0x12D934F4;
    g_71019952B8.f_4 = 0;
    g_71019952B8.f_C = 0;
    g_71019952CC = RegisterType(0xEC43F068, (const void*)&F_7101129020,
                                (const void*)&F_71011290C0);  // hot
}

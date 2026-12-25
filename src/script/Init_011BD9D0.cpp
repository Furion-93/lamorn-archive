// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019BD7E0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019BD7F4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019BD808 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71019BD7D8;  // 0x71019BD7D8
extern Obj_71019BD7E0 g_71019BD7E0;  // 0x71019BD7E0
extern Obj_71019BD7F4 g_71019BD7F4;  // 0x71019BD7F4
extern Obj_71019BD808 g_71019BD808;  // 0x71019BD808
extern u32 g_71019BD79C;  // 0x71019BD79C
extern u32 g_71019BD7A0;  // 0x71019BD7A0
extern u32 g_71019BD7A4;  // 0x71019BD7A4
extern u32 g_71019BD7A8;  // 0x71019BD7A8
extern u32 g_71019BD7AC;  // 0x71019BD7AC
extern u32 g_71019BD7B0;  // 0x71019BD7B0
extern u32 g_71019BD7B4;  // 0x71019BD7B4
extern u32 g_71019BD7B8;  // 0x71019BD7B8
extern u32 g_71019BD7BC;  // 0x71019BD7BC
extern u32 g_71019BD7C0;  // 0x71019BD7C0
extern u32 g_71019BD7C4;  // 0x71019BD7C4
extern u32 g_71019BD7C8;  // 0x71019BD7C8
extern u32 g_71019BD7CC;  // 0x71019BD7CC
extern u32 g_71019BD7D0;  // 0x71019BD7D0
extern u32 g_71019BD7D4;  // 0x71019BD7D4
extern bool g_71019BD81C;  // 0x71019BD81C
void F_7100C99F20(void*) __asm__("fn_7100C99F20");
void F_7100C9A040(void*) __asm__("fn_7100C9A040");

// 0x71011BD9D0
void Init_011BD9D0() {
    g_71019BD79C = 0;
    g_71019BD7A0 = 0x54484B41;
    g_71019BD7A4 = 0x434F4D50;
    g_71019BD7A8 = 0x54454D50;
    g_71019BD7AC = 0;
    g_71019BD7B0 = 0x41435456;
    g_71019BD7B4 = 0x49435456;
    g_71019BD7B8 = 0;
    g_71019BD7BC = 0x41435456;
    g_71019BD7C0 = 0x49435456;
    g_71019BD7C4 = 0x5844454C;
    g_71019BD7C8 = 0x4C414354;
    g_71019BD7CC = 0x54414354;
    g_71019BD7D0 = 0x41434D50;
    g_71019BD7D4 = 0x49434D50;
    g_71019BD7D8 = 0xFFFFFFFFFFFFFFFF;
    g_71019BD7E0.f_0 = 0xF1735348;
    g_71019BD7E0.f_4 = 0;
    g_71019BD7E0.f_C = 0;
    g_71019BD7F4.f_0 = 0x8E3F9FA5;
    g_71019BD7F4.f_4 = 0;
    g_71019BD7F4.f_C = 0;
    g_71019BD808.f_0 = 0x12D934F4;
    g_71019BD808.f_4 = 0;
    g_71019BD808.f_C = 0;
    g_71019BD81C = RegisterType(0x755342C6, (const void*)&F_7100C99F20,
                                (const void*)&F_7100C9A040);  // hot
}

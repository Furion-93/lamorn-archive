// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101999B48 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101999B5C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101999B70 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101999B48 g_7101999B48;  // 0x7101999B48
extern Obj_7101999B5C g_7101999B5C;  // 0x7101999B5C
extern Obj_7101999B70 g_7101999B70;  // 0x7101999B70
extern u64a4 g_7101999B84;  // 0x7101999B84
extern u32 g_7101999B0C;  // 0x7101999B0C
extern u32 g_7101999B10;  // 0x7101999B10
extern u32 g_7101999B14;  // 0x7101999B14
extern u32 g_7101999B18;  // 0x7101999B18
extern u32 g_7101999B1C;  // 0x7101999B1C
extern u32 g_7101999B20;  // 0x7101999B20
extern u32 g_7101999B24;  // 0x7101999B24
extern u32 g_7101999B28;  // 0x7101999B28
extern u32 g_7101999B2C;  // 0x7101999B2C
extern u32 g_7101999B30;  // 0x7101999B30
extern u32 g_7101999B34;  // 0x7101999B34
extern u32 g_7101999B38;  // 0x7101999B38
extern u32 g_7101999B3C;  // 0x7101999B3C
extern u32 g_7101999B40;  // 0x7101999B40
extern u32 g_7101999B44;  // 0x7101999B44
extern bool g_7101999B8C;  // 0x7101999B8C
void F_7101145E60(void*) __asm__("Fn_7101145E60");
void F_7101145F00(void*) __asm__("Fn_7101145F00");

// 0x7101146AA0
void Init_01146AA0() {
    g_7101999B0C = 0;
    g_7101999B10 = 0x54484B41;
    g_7101999B14 = 0x434F4D50;
    g_7101999B18 = 0x54454D50;
    g_7101999B1C = 0;
    g_7101999B20 = 0x41435456;
    g_7101999B24 = 0x49435456;
    g_7101999B28 = 0;
    g_7101999B2C = 0x41435456;
    g_7101999B30 = 0x49435456;
    g_7101999B34 = 0x5844454C;
    g_7101999B38 = 0x4C414354;
    g_7101999B3C = 0x54414354;
    g_7101999B40 = 0x41434D50;
    g_7101999B44 = 0x49434D50;
    g_7101999B48.f_0 = 0xF1735348;
    g_7101999B48.f_4 = 0;
    g_7101999B48.f_C = 0;
    g_7101999B5C.f_0 = 0x8E3F9FA5;
    g_7101999B5C.f_4 = 0;
    g_7101999B5C.f_C = 0;
    g_7101999B70.f_0 = 0x12D934F4;
    g_7101999B70.f_4 = 0;
    g_7101999B70.f_C = 0;
    g_7101999B84 = 0xFFFFFFFFFFFFFFFF;
    g_7101999B8C = RegisterType(0x2DC4D32B, (const void*)&F_7101145E60,
                                (const void*)&F_7101145F00);  // hot
}

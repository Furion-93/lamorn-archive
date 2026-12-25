// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101987A6C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101987A80 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101987A94 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101987A6C g_7101987A6C;  // 0x7101987A6C
extern Obj_7101987A80 g_7101987A80;  // 0x7101987A80
extern Obj_7101987A94 g_7101987A94;  // 0x7101987A94
extern u64a4 g_7101987AA8;  // 0x7101987AA8
extern u32 g_7101987A30;  // 0x7101987A30
extern u32 g_7101987A34;  // 0x7101987A34
extern u32 g_7101987A38;  // 0x7101987A38
extern u32 g_7101987A3C;  // 0x7101987A3C
extern u32 g_7101987A40;  // 0x7101987A40
extern u32 g_7101987A44;  // 0x7101987A44
extern u32 g_7101987A48;  // 0x7101987A48
extern u32 g_7101987A4C;  // 0x7101987A4C
extern u32 g_7101987A50;  // 0x7101987A50
extern u32 g_7101987A54;  // 0x7101987A54
extern u32 g_7101987A58;  // 0x7101987A58
extern u32 g_7101987A5C;  // 0x7101987A5C
extern u32 g_7101987A60;  // 0x7101987A60
extern u32 g_7101987A64;  // 0x7101987A64
extern u32 g_7101987A68;  // 0x7101987A68
extern bool g_7101987AB0;  // 0x7101987AB0
void F_7100C68D60(void*) __asm__("fn_7100C68D60");
void F_7100738020(void*) __asm__("fn_7100738020");

// 0x71010C8F00
void Init_010C8F00() {
    g_7101987A30 = 0;
    g_7101987A34 = 0x54484B41;
    g_7101987A38 = 0x434F4D50;
    g_7101987A3C = 0x54454D50;
    g_7101987A40 = 0;
    g_7101987A44 = 0x41435456;
    g_7101987A48 = 0x49435456;
    g_7101987A4C = 0;
    g_7101987A50 = 0x41435456;
    g_7101987A54 = 0x49435456;
    g_7101987A58 = 0x5844454C;
    g_7101987A5C = 0x4C414354;
    g_7101987A60 = 0x54414354;
    g_7101987A64 = 0x41434D50;
    g_7101987A68 = 0x49434D50;
    g_7101987A6C.f_0 = 0xF1735348;
    g_7101987A6C.f_4 = 0;
    g_7101987A6C.f_C = 0;
    g_7101987A80.f_0 = 0x8E3F9FA5;
    g_7101987A80.f_4 = 0;
    g_7101987A80.f_C = 0;
    g_7101987A94.f_0 = 0x12D934F4;
    g_7101987A94.f_4 = 0;
    g_7101987A94.f_C = 0;
    g_7101987AA8 = 0xFFFFFFFFFFFFFFFF;
    g_7101987AB0 = RegisterType(0x2EEDF359, (const void*)&F_7100C68D60,
                                (const void*)&F_7100738020);  // hot
}

// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A77E68 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A77E7C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A77E90 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101A77E68 g_7101A77E68;  // 0x7101A77E68
extern Obj_7101A77E7C g_7101A77E7C;  // 0x7101A77E7C
extern Obj_7101A77E90 g_7101A77E90;  // 0x7101A77E90
extern u32 g_7101A77E2C;  // 0x7101A77E2C
extern u32 g_7101A77E30;  // 0x7101A77E30
extern u32 g_7101A77E34;  // 0x7101A77E34
extern u32 g_7101A77E38;  // 0x7101A77E38
extern u32 g_7101A77E3C;  // 0x7101A77E3C
extern u32 g_7101A77E40;  // 0x7101A77E40
extern u32 g_7101A77E44;  // 0x7101A77E44
extern u32 g_7101A77E48;  // 0x7101A77E48
extern u32 g_7101A77E4C;  // 0x7101A77E4C
extern u32 g_7101A77E50;  // 0x7101A77E50
extern u32 g_7101A77E54;  // 0x7101A77E54
extern u32 g_7101A77E58;  // 0x7101A77E58
extern u32 g_7101A77E5C;  // 0x7101A77E5C
extern u32 g_7101A77E60;  // 0x7101A77E60
extern u32 g_7101A77E64;  // 0x7101A77E64
extern bool g_7101A77EA4;  // 0x7101A77EA4
void F_7100CFE680(void*) __asm__("fn_7100CFE680");
void F_7100CFE7B0(void*) __asm__("fn_7100CFE7B0");

// 0x71012D3280
void Init_012D3280() {
    g_7101A77E2C = 0;
    g_7101A77E30 = 0x54484B41;
    g_7101A77E34 = 0x434F4D50;
    g_7101A77E38 = 0x54454D50;
    g_7101A77E3C = 0;
    g_7101A77E40 = 0x41435456;
    g_7101A77E44 = 0x49435456;
    g_7101A77E48 = 0;
    g_7101A77E4C = 0x41435456;
    g_7101A77E50 = 0x49435456;
    g_7101A77E54 = 0x5844454C;
    g_7101A77E58 = 0x4C414354;
    g_7101A77E5C = 0x54414354;
    g_7101A77E60 = 0x41434D50;
    g_7101A77E64 = 0x49434D50;
    g_7101A77E68.f_0 = 0xF1735348;
    g_7101A77E68.f_4 = 0;
    g_7101A77E68.f_C = 0;
    g_7101A77E7C.f_0 = 0x8E3F9FA5;
    g_7101A77E7C.f_4 = 0;
    g_7101A77E7C.f_C = 0;
    g_7101A77E90.f_0 = 0x12D934F4;
    g_7101A77E90.f_4 = 0;
    g_7101A77E90.f_C = 0;
    g_7101A77EA4 = RegisterLocalType(0xC5175FE0, (const void*)&F_7100CFE680,
                                     (const void*)&F_7100CFE7B0);  // hot
}

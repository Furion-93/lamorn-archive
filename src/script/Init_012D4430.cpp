// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A77F68 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A77F84 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A77F98 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A77FAC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101A77F60;  // 0x7101A77F60
extern Obj_7101A77F68 g_7101A77F68;  // 0x7101A77F68
extern u64a4 g_7101A77F7C;  // 0x7101A77F7C
extern Obj_7101A77F84 g_7101A77F84;  // 0x7101A77F84
extern Obj_7101A77F98 g_7101A77F98;  // 0x7101A77F98
extern Obj_7101A77FAC g_7101A77FAC;  // 0x7101A77FAC
extern u32 g_7101A77F24;  // 0x7101A77F24
extern u32 g_7101A77F28;  // 0x7101A77F28
extern u32 g_7101A77F2C;  // 0x7101A77F2C
extern u32 g_7101A77F30;  // 0x7101A77F30
extern u32 g_7101A77F34;  // 0x7101A77F34
extern u32 g_7101A77F38;  // 0x7101A77F38
extern u32 g_7101A77F3C;  // 0x7101A77F3C
extern u32 g_7101A77F40;  // 0x7101A77F40
extern u32 g_7101A77F44;  // 0x7101A77F44
extern u32 g_7101A77F48;  // 0x7101A77F48
extern u32 g_7101A77F4C;  // 0x7101A77F4C
extern u32 g_7101A77F50;  // 0x7101A77F50
extern u32 g_7101A77F54;  // 0x7101A77F54
extern u32 g_7101A77F58;  // 0x7101A77F58
extern u32 g_7101A77F5C;  // 0x7101A77F5C
extern bool g_7101A77FC0;  // 0x7101A77FC0
void F_71006D3B70(void*) __asm__("Fn_71006D3B70");
void F_71007DEAF0(void*) __asm__("Fn_71007DEAF0");

// 0x71012D4430
void Init_012D4430() {
    g_7101A77F24 = 0;
    g_7101A77F28 = 0x54484B41;
    g_7101A77F2C = 0x434F4D50;
    g_7101A77F30 = 0x54454D50;
    g_7101A77F34 = 0;
    g_7101A77F38 = 0x41435456;
    g_7101A77F3C = 0x49435456;
    g_7101A77F40 = 0;
    g_7101A77F44 = 0x41435456;
    g_7101A77F48 = 0x49435456;
    g_7101A77F4C = 0x5844454C;
    g_7101A77F50 = 0x4C414354;
    g_7101A77F54 = 0x54414354;
    g_7101A77F58 = 0x41434D50;
    g_7101A77F5C = 0x49434D50;
    g_7101A77F60 = 0xFFFFFFFFFFFFFFFF;
    g_7101A77F68.f_0 = 0x69D08E75;
    g_7101A77F68.f_4 = 0;
    g_7101A77F68.f_C = 0;
    g_7101A77F7C = 0xFFFFFFFFFFFFFFFF;
    g_7101A77F84.f_0 = 0xF1735348;
    g_7101A77F84.f_4 = 0;
    g_7101A77F84.f_C = 0;
    g_7101A77F98.f_0 = 0x8E3F9FA5;
    g_7101A77F98.f_4 = 0;
    g_7101A77F98.f_C = 0;
    g_7101A77FAC.f_0 = 0x12D934F4;
    g_7101A77FAC.f_4 = 0;
    g_7101A77FAC.f_C = 0;
    g_7101A77FC0 = RegisterLocalType(0x267CE3E6, (const void*)&F_71006D3B70,
                                     (const void*)&F_71007DEAF0);  // hot
}

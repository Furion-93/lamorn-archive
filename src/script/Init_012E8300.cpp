// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A84F74 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A84F88 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A84F9C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A84FB8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101A84F6C;  // 0x7101A84F6C
extern Obj_7101A84F74 g_7101A84F74;  // 0x7101A84F74
extern Obj_7101A84F88 g_7101A84F88;  // 0x7101A84F88
extern Obj_7101A84F9C g_7101A84F9C;  // 0x7101A84F9C
extern u64a4 g_7101A84FB0;  // 0x7101A84FB0
extern Obj_7101A84FB8 g_7101A84FB8;  // 0x7101A84FB8
extern Guid g_7101A84FD0;  // 0x7101A84FD0
extern u32 g_7101A84F30;  // 0x7101A84F30
extern u32 g_7101A84F34;  // 0x7101A84F34
extern u32 g_7101A84F38;  // 0x7101A84F38
extern u32 g_7101A84F3C;  // 0x7101A84F3C
extern u32 g_7101A84F40;  // 0x7101A84F40
extern u32 g_7101A84F44;  // 0x7101A84F44
extern u32 g_7101A84F48;  // 0x7101A84F48
extern u32 g_7101A84F4C;  // 0x7101A84F4C
extern u32 g_7101A84F50;  // 0x7101A84F50
extern u32 g_7101A84F54;  // 0x7101A84F54
extern u32 g_7101A84F58;  // 0x7101A84F58
extern u32 g_7101A84F5C;  // 0x7101A84F5C
extern u32 g_7101A84F60;  // 0x7101A84F60
extern u32 g_7101A84F64;  // 0x7101A84F64
extern u32 g_7101A84F68;  // 0x7101A84F68
extern u32 g_7101A84FE0;  // 0x7101A84FE0
extern bool g_7101A86C04;  // 0x7101A86C04
void F_71012E5A10(void*) __asm__("Fn_71012E5A10");
void F_71012E5AB0(void*) __asm__("Fn_71012E5AB0");

// 0x71012E8300
void Init_012E8300() {
    g_7101A84F30 = 0;
    g_7101A84F34 = 0x54484B41;
    g_7101A84F38 = 0x434F4D50;
    g_7101A84F3C = 0x54454D50;
    g_7101A84F40 = 0;
    g_7101A84F44 = 0x41435456;
    g_7101A84F48 = 0x49435456;
    g_7101A84F4C = 0;
    g_7101A84F50 = 0x41435456;
    g_7101A84F54 = 0x49435456;
    g_7101A84F58 = 0x5844454C;
    g_7101A84F5C = 0x4C414354;
    g_7101A84F60 = 0x54414354;
    g_7101A84F64 = 0x41434D50;
    g_7101A84F68 = 0x49434D50;
    g_7101A84F6C = 0xFFFFFFFFFFFFFFFF;
    g_7101A84F74.f_0 = 0xF1735348;
    g_7101A84F74.f_4 = 0;
    g_7101A84F74.f_C = 0;
    g_7101A84F88.f_0 = 0x8E3F9FA5;
    g_7101A84F88.f_4 = 0;
    g_7101A84F88.f_C = 0;
    g_7101A84F9C.f_0 = 0x12D934F4;
    g_7101A84F9C.f_4 = 0;
    g_7101A84F9C.f_C = 0;
    g_7101A84FB0 = 0xFFFFFFFFFFFFFFFF;
    g_7101A84FB8.f_0 = 0x69D08E75;
    g_7101A84FB8.f_4 = 0;
    g_7101A84FB8.f_C = 0;
    g_7101A84FD0 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_7101A84FE0 = 0;
    g_7101A86C04 = RegisterLocalType(0xDB5AA1BA, (const void*)&F_71012E5A10,
                                     (const void*)&F_71012E5AB0);  // hot
}

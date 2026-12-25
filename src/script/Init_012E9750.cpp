// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A86C84 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A86C98 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A86CAC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A86CC8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101A86C84 g_7101A86C84;  // 0x7101A86C84
extern Obj_7101A86C98 g_7101A86C98;  // 0x7101A86C98
extern Obj_7101A86CAC g_7101A86CAC;  // 0x7101A86CAC
extern u64a4 g_7101A86CC0;  // 0x7101A86CC0
extern Obj_7101A86CC8 g_7101A86CC8;  // 0x7101A86CC8
extern u64a4 g_7101A86CDC;  // 0x7101A86CDC
extern Guid g_7101A86CE8;  // 0x7101A86CE8
extern u32 g_7101A86C48;  // 0x7101A86C48
extern u32 g_7101A86C4C;  // 0x7101A86C4C
extern u32 g_7101A86C50;  // 0x7101A86C50
extern u32 g_7101A86C54;  // 0x7101A86C54
extern u32 g_7101A86C58;  // 0x7101A86C58
extern u32 g_7101A86C5C;  // 0x7101A86C5C
extern u32 g_7101A86C60;  // 0x7101A86C60
extern u32 g_7101A86C64;  // 0x7101A86C64
extern u32 g_7101A86C68;  // 0x7101A86C68
extern u32 g_7101A86C6C;  // 0x7101A86C6C
extern u32 g_7101A86C70;  // 0x7101A86C70
extern u32 g_7101A86C74;  // 0x7101A86C74
extern u32 g_7101A86C78;  // 0x7101A86C78
extern u32 g_7101A86C7C;  // 0x7101A86C7C
extern u32 g_7101A86C80;  // 0x7101A86C80
extern u32 g_7101A86CF8;  // 0x7101A86CF8
extern bool g_7101A8891C;  // 0x7101A8891C
void F_71009A6EE0(void*) __asm__("Fn_71009A6EE0");
void F_71009F72B0(void*) __asm__("Fn_71009F72B0");

// 0x71012E9750
void Init_012E9750() {
    g_7101A86C48 = 0;
    g_7101A86C4C = 0x54484B41;
    g_7101A86C50 = 0x434F4D50;
    g_7101A86C54 = 0x54454D50;
    g_7101A86C58 = 0;
    g_7101A86C5C = 0x41435456;
    g_7101A86C60 = 0x49435456;
    g_7101A86C64 = 0;
    g_7101A86C68 = 0x41435456;
    g_7101A86C6C = 0x49435456;
    g_7101A86C70 = 0x5844454C;
    g_7101A86C74 = 0x4C414354;
    g_7101A86C78 = 0x54414354;
    g_7101A86C7C = 0x41434D50;
    g_7101A86C80 = 0x49434D50;
    g_7101A86C84.f_0 = 0xF1735348;
    g_7101A86C84.f_4 = 0;
    g_7101A86C84.f_C = 0;
    g_7101A86C98.f_0 = 0x8E3F9FA5;
    g_7101A86C98.f_4 = 0;
    g_7101A86C98.f_C = 0;
    g_7101A86CAC.f_0 = 0x12D934F4;
    g_7101A86CAC.f_4 = 0;
    g_7101A86CAC.f_C = 0;
    g_7101A86CC0 = 0xFFFFFFFFFFFFFFFF;
    g_7101A86CC8.f_0 = 0x69D08E75;
    g_7101A86CC8.f_4 = 0;
    g_7101A86CC8.f_C = 0;
    g_7101A86CDC = 0xFFFFFFFFFFFFFFFF;
    g_7101A86CE8 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_7101A86CF8 = 0;
    g_7101A8891C = RegisterLocalType(0x47210550, (const void*)&F_71009A6EE0,
                                     (const void*)&F_71009F72B0);  // hot
}

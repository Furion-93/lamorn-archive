// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101989E60 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101989E74 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101989E88 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101989E50;  // 0x7101989E50
extern u64a4 g_7101989E58;  // 0x7101989E58
extern Obj_7101989E60 g_7101989E60;  // 0x7101989E60
extern Obj_7101989E74 g_7101989E74;  // 0x7101989E74
extern Obj_7101989E88 g_7101989E88;  // 0x7101989E88
extern Guid g_7101989EA0;  // 0x7101989EA0
extern u32 g_7101989E14;  // 0x7101989E14
extern u32 g_7101989E18;  // 0x7101989E18
extern u32 g_7101989E1C;  // 0x7101989E1C
extern u32 g_7101989E20;  // 0x7101989E20
extern u32 g_7101989E24;  // 0x7101989E24
extern u32 g_7101989E28;  // 0x7101989E28
extern u32 g_7101989E2C;  // 0x7101989E2C
extern u32 g_7101989E30;  // 0x7101989E30
extern u32 g_7101989E34;  // 0x7101989E34
extern u32 g_7101989E38;  // 0x7101989E38
extern u32 g_7101989E3C;  // 0x7101989E3C
extern u32 g_7101989E40;  // 0x7101989E40
extern u32 g_7101989E44;  // 0x7101989E44
extern u32 g_7101989E48;  // 0x7101989E48
extern u32 g_7101989E4C;  // 0x7101989E4C
extern u32 g_7101989EB0;  // 0x7101989EB0
extern bool g_710198BAD4;  // 0x710198BAD4
void F_7100C6BFC0(void*) __asm__("fn_7100C6BFC0");
void F_71006E3A30(void*) __asm__("fn_71006E3A30");

// 0x71010DB2F0
void Init_010DB2F0() {
    g_7101989E14 = 0;
    g_7101989E18 = 0x54484B41;
    g_7101989E1C = 0x434F4D50;
    g_7101989E20 = 0x54454D50;
    g_7101989E24 = 0;
    g_7101989E28 = 0x41435456;
    g_7101989E2C = 0x49435456;
    g_7101989E30 = 0;
    g_7101989E34 = 0x41435456;
    g_7101989E38 = 0x49435456;
    g_7101989E3C = 0x5844454C;
    g_7101989E40 = 0x4C414354;
    g_7101989E44 = 0x54414354;
    g_7101989E48 = 0x41434D50;
    g_7101989E4C = 0x49434D50;
    g_7101989E50 = 0xFFFFFFFFFFFFFFFF;
    g_7101989E58 = 0xFFFFFFFFFFFFFFFF;
    g_7101989E60.f_C = 0;
    g_7101989E60.f_0 = 0xF1735348;
    g_7101989E60.f_4 = 0;
    g_7101989E74.f_0 = 0x8E3F9FA5;
    g_7101989E74.f_4 = 0;
    g_7101989E74.f_C = 0;
    g_7101989E88.f_0 = 0x12D934F4;
    g_7101989E88.f_4 = 0;
    g_7101989E88.f_C = 0;
    g_7101989EA0 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_7101989EB0 = 0;
    g_710198BAD4 = RegisterType(0x2EB3CB6C, (const void*)&F_7100C6BFC0,
                                (const void*)&F_71006E3A30);  // hot
}

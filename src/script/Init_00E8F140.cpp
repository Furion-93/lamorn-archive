// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710187CA10 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710187CA24 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710187CA38 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_710187C9F4;  // 0x710187C9F4
extern Guid g_710187CA00;  // 0x710187CA00
extern Obj_710187CA10 g_710187CA10;  // 0x710187CA10
extern Obj_710187CA24 g_710187CA24;  // 0x710187CA24
extern Obj_710187CA38 g_710187CA38;  // 0x710187CA38
extern u64a4 g_710187CA4C;  // 0x710187CA4C
extern u32 g_710187C9B8;  // 0x710187C9B8
extern u32 g_710187C9BC;  // 0x710187C9BC
extern u32 g_710187C9C0;  // 0x710187C9C0
extern u32 g_710187C9C4;  // 0x710187C9C4
extern u32 g_710187C9C8;  // 0x710187C9C8
extern u32 g_710187C9CC;  // 0x710187C9CC
extern u32 g_710187C9D0;  // 0x710187C9D0
extern u32 g_710187C9D4;  // 0x710187C9D4
extern u32 g_710187C9D8;  // 0x710187C9D8
extern u32 g_710187C9DC;  // 0x710187C9DC
extern u32 g_710187C9E0;  // 0x710187C9E0
extern u32 g_710187C9E4;  // 0x710187C9E4
extern u32 g_710187C9E8;  // 0x710187C9E8
extern u32 g_710187C9EC;  // 0x710187C9EC
extern u32 g_710187C9F0;  // 0x710187C9F0
extern u32 g_710187CA54;  // 0x710187CA54

void Init_00E8F140() {  // 0x7100E8F140
    g_710187C9B8 = 0;
    g_710187C9BC = 0x54484B41;
    g_710187C9C0 = 0x434F4D50;
    g_710187C9C4 = 0x54454D50;
    g_710187C9C8 = 0;
    g_710187C9CC = 0x41435456;
    g_710187C9D0 = 0x49435456;
    g_710187C9D4 = 0;
    g_710187C9D8 = 0x41435456;
    g_710187C9DC = 0x49435456;
    g_710187C9E0 = 0x5844454C;
    g_710187C9E4 = 0x4C414354;
    g_710187C9E8 = 0x54414354;
    g_710187C9EC = 0x41434D50;
    g_710187C9F0 = 0x49434D50;
    g_710187C9F4 = 0xFFFFFFFFFFFFFFFF;
    g_710187CA00 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_710187CA10.f_0 = 0xF1735348;
    g_710187CA10.f_4 = 0;
    g_710187CA10.f_C = 0;
    g_710187CA24.f_0 = 0x8E3F9FA5;
    g_710187CA24.f_4 = 0;
    g_710187CA24.f_C = 0;
    g_710187CA38.f_0 = 0x12D934F4;
    g_710187CA38.f_4 = 0;
    g_710187CA38.f_C = 0;
    g_710187CA4C = 0xFFFFFFFFFFFFFFFF;
    g_710187CA54 = 0;
}

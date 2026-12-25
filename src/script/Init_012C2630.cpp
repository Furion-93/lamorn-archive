// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A724E8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A724FC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A72510 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101A724E8 g_7101A724E8;  // 0x7101A724E8
extern Obj_7101A724FC g_7101A724FC;  // 0x7101A724FC
extern Obj_7101A72510 g_7101A72510;  // 0x7101A72510
extern u64a4 g_7101A72524;  // 0x7101A72524
extern Guid g_7101A72530;  // 0x7101A72530
extern u32 g_7101A724AC;  // 0x7101A724AC
extern u32 g_7101A724B0;  // 0x7101A724B0
extern u32 g_7101A724B4;  // 0x7101A724B4
extern u32 g_7101A724B8;  // 0x7101A724B8
extern u32 g_7101A724BC;  // 0x7101A724BC
extern u32 g_7101A724C0;  // 0x7101A724C0
extern u32 g_7101A724C4;  // 0x7101A724C4
extern u32 g_7101A724C8;  // 0x7101A724C8
extern u32 g_7101A724CC;  // 0x7101A724CC
extern u32 g_7101A724D0;  // 0x7101A724D0
extern u32 g_7101A724D4;  // 0x7101A724D4
extern u32 g_7101A724D8;  // 0x7101A724D8
extern u32 g_7101A724DC;  // 0x7101A724DC
extern u32 g_7101A724E0;  // 0x7101A724E0
extern u32 g_7101A724E4;  // 0x7101A724E4
extern bool g_7101A72540;  // 0x7101A72540
void F_71006D3E60(void*) __asm__("fn_71006D3E60");
void F_71006A6C50(void*) __asm__("fn_71006A6C50");

// 0x71012C2630
void Init_012C2630() {
    g_7101A724AC = 0;
    g_7101A724B0 = 0x54484B41;
    g_7101A724B4 = 0x434F4D50;
    g_7101A724B8 = 0x54454D50;
    g_7101A724BC = 0;
    g_7101A724C0 = 0x41435456;
    g_7101A724C4 = 0x49435456;
    g_7101A724C8 = 0;
    g_7101A724CC = 0x41435456;
    g_7101A724D0 = 0x49435456;
    g_7101A724D4 = 0x5844454C;
    g_7101A724D8 = 0x4C414354;
    g_7101A724DC = 0x54414354;
    g_7101A724E0 = 0x41434D50;
    g_7101A724E4 = 0x49434D50;
    g_7101A724E8.f_0 = 0xF1735348;
    g_7101A724E8.f_4 = 0;
    g_7101A724E8.f_C = 0;
    g_7101A724FC.f_0 = 0x8E3F9FA5;
    g_7101A724FC.f_4 = 0;
    g_7101A724FC.f_C = 0;
    g_7101A72510.f_0 = 0x12D934F4;
    g_7101A72510.f_4 = 0;
    g_7101A72510.f_C = 0;
    g_7101A72524 = 0xFFFFFFFFFFFFFFFF;
    g_7101A72530 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_7101A72540 = RegisterLocalType(0xE888BD6D, (const void*)&F_71006D3E60,
                                     (const void*)&F_71006A6C50);  // hot
}

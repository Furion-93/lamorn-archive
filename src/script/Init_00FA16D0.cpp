// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101911538 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710191154C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101911560 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101911538 g_7101911538;  // 0x7101911538
extern Obj_710191154C g_710191154C;  // 0x710191154C
extern Obj_7101911560 g_7101911560;  // 0x7101911560
extern u64a4 g_7101911574;  // 0x7101911574
extern u64a4 g_710191157C;  // 0x710191157C
extern Guid g_7101911588;  // 0x7101911588
extern u32 g_71019114FC;  // 0x71019114FC
extern u32 g_7101911500;  // 0x7101911500
extern u32 g_7101911504;  // 0x7101911504
extern u32 g_7101911508;  // 0x7101911508
extern u32 g_710191150C;  // 0x710191150C
extern u32 g_7101911510;  // 0x7101911510
extern u32 g_7101911514;  // 0x7101911514
extern u32 g_7101911518;  // 0x7101911518
extern u32 g_710191151C;  // 0x710191151C
extern u32 g_7101911520;  // 0x7101911520
extern u32 g_7101911524;  // 0x7101911524
extern u32 g_7101911528;  // 0x7101911528
extern u32 g_710191152C;  // 0x710191152C
extern u32 g_7101911530;  // 0x7101911530
extern u32 g_7101911534;  // 0x7101911534
extern u32 g_7101911598;  // 0x7101911598
extern u32 g_71019131BC;  // 0x71019131BC

void Init_00FA16D0() {  // 0x7100FA16D0
    g_71019114FC = 0;
    g_7101911500 = 0x54484B41;
    g_7101911504 = 0x434F4D50;
    g_7101911508 = 0x54454D50;
    g_710191150C = 0;
    g_7101911510 = 0x41435456;
    g_7101911514 = 0x49435456;
    g_7101911518 = 0;
    g_710191151C = 0x41435456;
    g_7101911520 = 0x49435456;
    g_7101911524 = 0x5844454C;
    g_7101911528 = 0x4C414354;
    g_710191152C = 0x54414354;
    g_7101911530 = 0x41434D50;
    g_7101911534 = 0x49434D50;
    g_7101911538.f_0 = 0xF1735348;
    g_7101911538.f_4 = 0;
    g_7101911538.f_C = 0;
    g_710191154C.f_0 = 0x8E3F9FA5;
    g_710191154C.f_4 = 0;
    g_710191154C.f_C = 0;
    g_7101911560.f_0 = 0x12D934F4;
    g_7101911560.f_4 = 0;
    g_7101911560.f_C = 0;
    g_7101911574 = 0xFFFFFFFFFFFFFFFF;
    g_710191157C = 0xFFFFFFFFFFFFFFFF;
    g_7101911588 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_7101911598 = 0;
    g_71019131BC = 0x753F0964;
}

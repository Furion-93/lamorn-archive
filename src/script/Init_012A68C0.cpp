// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A677E8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A67804 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A67818 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A6782C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101A677E0;  // 0x7101A677E0
extern Obj_7101A677E8 g_7101A677E8;  // 0x7101A677E8
extern u64a4 g_7101A677FC;  // 0x7101A677FC
extern Obj_7101A67804 g_7101A67804;  // 0x7101A67804
extern Obj_7101A67818 g_7101A67818;  // 0x7101A67818
extern Obj_7101A6782C g_7101A6782C;  // 0x7101A6782C
extern Guid g_7101A67840;  // 0x7101A67840
extern u32 g_7101A677A4;  // 0x7101A677A4
extern u32 g_7101A677A8;  // 0x7101A677A8
extern u32 g_7101A677AC;  // 0x7101A677AC
extern u32 g_7101A677B0;  // 0x7101A677B0
extern u32 g_7101A677B4;  // 0x7101A677B4
extern u32 g_7101A677B8;  // 0x7101A677B8
extern u32 g_7101A677BC;  // 0x7101A677BC
extern u32 g_7101A677C0;  // 0x7101A677C0
extern u32 g_7101A677C4;  // 0x7101A677C4
extern u32 g_7101A677C8;  // 0x7101A677C8
extern u32 g_7101A677CC;  // 0x7101A677CC
extern u32 g_7101A677D0;  // 0x7101A677D0
extern u32 g_7101A677D4;  // 0x7101A677D4
extern u32 g_7101A677D8;  // 0x7101A677D8
extern u32 g_7101A677DC;  // 0x7101A677DC
extern u32 g_7101A67850;  // 0x7101A67850

void Init_012A68C0() {  // 0x71012A68C0
    g_7101A677A4 = 0;
    g_7101A677A8 = 0x54484B41;
    g_7101A677AC = 0x434F4D50;
    g_7101A677B0 = 0x54454D50;
    g_7101A677B4 = 0;
    g_7101A677B8 = 0x41435456;
    g_7101A677BC = 0x49435456;
    g_7101A677C0 = 0;
    g_7101A677C4 = 0x41435456;
    g_7101A677C8 = 0x49435456;
    g_7101A677CC = 0x5844454C;
    g_7101A677D0 = 0x4C414354;
    g_7101A677D4 = 0x54414354;
    g_7101A677D8 = 0x41434D50;
    g_7101A677DC = 0x49434D50;
    g_7101A677E0 = 0xFFFFFFFFFFFFFFFF;
    g_7101A677E8.f_0 = 0x69D08E75;
    g_7101A677E8.f_4 = 0;
    g_7101A677E8.f_C = 0;
    g_7101A677FC = 0xFFFFFFFFFFFFFFFF;
    g_7101A67804.f_0 = 0xF1735348;
    g_7101A67804.f_4 = 0;
    g_7101A67804.f_C = 0;
    g_7101A67818.f_0 = 0x8E3F9FA5;
    g_7101A67818.f_4 = 0;
    g_7101A67818.f_C = 0;
    g_7101A6782C.f_0 = 0x12D934F4;
    g_7101A6782C.f_4 = 0;
    g_7101A6782C.f_C = 0;
    g_7101A67840 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_7101A67850 = 0;
}

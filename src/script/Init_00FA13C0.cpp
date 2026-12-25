// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710190F85C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710190F870 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710190F884 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710190F898 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_710190F854;  // 0x710190F854
extern Obj_710190F85C g_710190F85C;  // 0x710190F85C
extern Obj_710190F870 g_710190F870;  // 0x710190F870
extern Obj_710190F884 g_710190F884;  // 0x710190F884
extern Obj_710190F898 g_710190F898;  // 0x710190F898
extern u64a4 g_710190F8AC;  // 0x710190F8AC
extern Guid g_710190F8B8;  // 0x710190F8B8
extern u32 g_710190F818;  // 0x710190F818
extern u32 g_710190F81C;  // 0x710190F81C
extern u32 g_710190F820;  // 0x710190F820
extern u32 g_710190F824;  // 0x710190F824
extern u32 g_710190F828;  // 0x710190F828
extern u32 g_710190F82C;  // 0x710190F82C
extern u32 g_710190F830;  // 0x710190F830
extern u32 g_710190F834;  // 0x710190F834
extern u32 g_710190F838;  // 0x710190F838
extern u32 g_710190F83C;  // 0x710190F83C
extern u32 g_710190F840;  // 0x710190F840
extern u32 g_710190F844;  // 0x710190F844
extern u32 g_710190F848;  // 0x710190F848
extern u32 g_710190F84C;  // 0x710190F84C
extern u32 g_710190F850;  // 0x710190F850
extern u32 g_710190F8C8;  // 0x710190F8C8
extern u32 g_71019114EC;  // 0x71019114EC
extern u32 g_71019114F0;  // 0x71019114F0
extern f32 g_71019114F4;  // 0x71019114F4
extern u32 g_71019114F8;  // 0x71019114F8

void Init_00FA13C0() {  // 0x7100FA13C0
    g_710190F818 = 0;
    g_710190F81C = 0x54484B41;
    g_710190F820 = 0x434F4D50;
    g_710190F824 = 0x54454D50;
    g_710190F828 = 0;
    g_710190F82C = 0x41435456;
    g_710190F830 = 0x49435456;
    g_710190F834 = 0;
    g_710190F838 = 0x41435456;
    g_710190F83C = 0x49435456;
    g_710190F840 = 0x5844454C;
    g_710190F844 = 0x4C414354;
    g_710190F848 = 0x54414354;
    g_710190F84C = 0x41434D50;
    g_710190F850 = 0x49434D50;
    g_710190F854 = 0xFFFFFFFFFFFFFFFF;
    g_710190F85C.f_0 = 0xF1735348;
    g_710190F85C.f_4 = 0;
    g_710190F85C.f_C = 0;
    g_710190F870.f_0 = 0x8E3F9FA5;
    g_710190F870.f_4 = 0;
    g_710190F870.f_C = 0;
    g_710190F884.f_0 = 0x12D934F4;
    g_710190F884.f_4 = 0;
    g_710190F884.f_C = 0;
    g_710190F898.f_0 = 0x69D08E75;
    g_710190F898.f_4 = 0;
    g_710190F898.f_C = 0;
    g_710190F8AC = 0xFFFFFFFFFFFFFFFF;
    g_710190F8B8 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_710190F8C8 = 0;
    g_71019114EC = 0x4CAA4456;
    g_71019114F0 = 0x90BB9A0E;
    g_71019114F4 = -2265.9638671875f;
    g_71019114F8 = 0x588C804;
}

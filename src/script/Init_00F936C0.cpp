// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710190A06C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710190A080 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710190A094 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710190A0A8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_710190A05C;  // 0x710190A05C
extern u64a4 g_710190A064;  // 0x710190A064
extern Obj_710190A06C g_710190A06C;  // 0x710190A06C
extern Obj_710190A080 g_710190A080;  // 0x710190A080
extern Obj_710190A094 g_710190A094;  // 0x710190A094
extern Obj_710190A0A8 g_710190A0A8;  // 0x710190A0A8
extern Guid g_710190A0C0;  // 0x710190A0C0
extern u32 g_710190A020;  // 0x710190A020
extern u32 g_710190A024;  // 0x710190A024
extern u32 g_710190A028;  // 0x710190A028
extern u32 g_710190A02C;  // 0x710190A02C
extern u32 g_710190A030;  // 0x710190A030
extern u32 g_710190A034;  // 0x710190A034
extern u32 g_710190A038;  // 0x710190A038
extern u32 g_710190A03C;  // 0x710190A03C
extern u32 g_710190A040;  // 0x710190A040
extern u32 g_710190A044;  // 0x710190A044
extern u32 g_710190A048;  // 0x710190A048
extern u32 g_710190A04C;  // 0x710190A04C
extern u32 g_710190A050;  // 0x710190A050
extern u32 g_710190A054;  // 0x710190A054
extern u32 g_710190A058;  // 0x710190A058
extern u32 g_710190A0D0;  // 0x710190A0D0
extern u32 g_710190BCF4;  // 0x710190BCF4
extern u32 g_710190BCF8;  // 0x710190BCF8
extern u32 g_710190BCFC;  // 0x710190BCFC
extern u32 g_710190BD00;  // 0x710190BD00
extern u32 g_710190BD04;  // 0x710190BD04
extern u32 g_710190BD08;  // 0x710190BD08

void Init_00F936C0() {  // 0x7100F936C0
    g_710190A020 = 0;
    g_710190A024 = 0x54484B41;
    g_710190A028 = 0x434F4D50;
    g_710190A02C = 0x54454D50;
    g_710190A030 = 0;
    g_710190A034 = 0x41435456;
    g_710190A038 = 0x49435456;
    g_710190A03C = 0;
    g_710190A040 = 0x41435456;
    g_710190A044 = 0x49435456;
    g_710190A048 = 0x5844454C;
    g_710190A04C = 0x4C414354;
    g_710190A050 = 0x54414354;
    g_710190A054 = 0x41434D50;
    g_710190A058 = 0x49434D50;
    g_710190A05C = 0xFFFFFFFFFFFFFFFF;
    g_710190A064 = 0xFFFFFFFFFFFFFFFF;
    g_710190A06C.f_C = 0;
    g_710190A06C.f_0 = 0xF1735348;
    g_710190A06C.f_4 = 0;
    g_710190A080.f_0 = 0x8E3F9FA5;
    g_710190A080.f_4 = 0;
    g_710190A080.f_C = 0;
    g_710190A094.f_0 = 0x12D934F4;
    g_710190A094.f_4 = 0;
    g_710190A094.f_C = 0;
    g_710190A0A8.f_0 = 0x69D08E75;
    g_710190A0A8.f_4 = 0;
    g_710190A0A8.f_C = 0;
    g_710190A0C0 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_710190A0D0 = 0;
    g_710190BCF4 = 0x72CBEA5E;
    g_710190BCF8 = 0x955799F0;
    g_710190BCFC = 0xB1B0B12D;
    g_710190BD00 = 0x236FD7ED;
    g_710190BD04 = 0x9BDE613F;
    g_710190BD08 = 0xD5574625;
}

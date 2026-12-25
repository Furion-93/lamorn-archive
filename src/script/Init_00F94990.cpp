// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710190BD48 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710190BD5C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710190BD70 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710190BD8C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_710190BD48 g_710190BD48;  // 0x710190BD48
extern Obj_710190BD5C g_710190BD5C;  // 0x710190BD5C
extern Obj_710190BD70 g_710190BD70;  // 0x710190BD70
extern u64a4 g_710190BD84;  // 0x710190BD84
extern Obj_710190BD8C g_710190BD8C;  // 0x710190BD8C
extern Guid g_710190BDA0;  // 0x710190BDA0
extern u64a4 g_710190BDB0;  // 0x710190BDB0
extern u32 g_710190BD0C;  // 0x710190BD0C
extern u32 g_710190BD10;  // 0x710190BD10
extern u32 g_710190BD14;  // 0x710190BD14
extern u32 g_710190BD18;  // 0x710190BD18
extern u32 g_710190BD1C;  // 0x710190BD1C
extern u32 g_710190BD20;  // 0x710190BD20
extern u32 g_710190BD24;  // 0x710190BD24
extern u32 g_710190BD28;  // 0x710190BD28
extern u32 g_710190BD2C;  // 0x710190BD2C
extern u32 g_710190BD30;  // 0x710190BD30
extern u32 g_710190BD34;  // 0x710190BD34
extern u32 g_710190BD38;  // 0x710190BD38
extern u32 g_710190BD3C;  // 0x710190BD3C
extern u32 g_710190BD40;  // 0x710190BD40
extern u32 g_710190BD44;  // 0x710190BD44
extern u32 g_710190BDB8;  // 0x710190BDB8
extern u32 g_710190D9DC;  // 0x710190D9DC

void Init_00F94990() {  // 0x7100F94990
    g_710190BD0C = 0;
    g_710190BD10 = 0x54484B41;
    g_710190BD14 = 0x434F4D50;
    g_710190BD18 = 0x54454D50;
    g_710190BD1C = 0;
    g_710190BD20 = 0x41435456;
    g_710190BD24 = 0x49435456;
    g_710190BD28 = 0;
    g_710190BD2C = 0x41435456;
    g_710190BD30 = 0x49435456;
    g_710190BD34 = 0x5844454C;
    g_710190BD38 = 0x4C414354;
    g_710190BD3C = 0x54414354;
    g_710190BD40 = 0x41434D50;
    g_710190BD44 = 0x49434D50;
    g_710190BD48.f_0 = 0xF1735348;
    g_710190BD48.f_4 = 0;
    g_710190BD48.f_C = 0;
    g_710190BD5C.f_0 = 0x8E3F9FA5;
    g_710190BD5C.f_4 = 0;
    g_710190BD5C.f_C = 0;
    g_710190BD70.f_0 = 0x12D934F4;
    g_710190BD70.f_4 = 0;
    g_710190BD70.f_C = 0;
    g_710190BD84 = 0xFFFFFFFFFFFFFFFF;
    g_710190BD8C.f_0 = 0x69D08E75;
    g_710190BD8C.f_4 = 0;
    g_710190BD8C.f_C = 0;
    g_710190BDA0 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_710190BDB0 = 0xFFFFFFFFFFFFFFFF;
    g_710190BDB8 = 0;
    g_710190D9DC = 0x1BC24EAC;
}

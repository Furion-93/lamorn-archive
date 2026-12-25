// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710190487C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101904890 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019048A4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_710190486C;  // 0x710190486C
extern u64a4 g_7101904874;  // 0x7101904874
extern Obj_710190487C g_710190487C;  // 0x710190487C
extern Obj_7101904890 g_7101904890;  // 0x7101904890
extern Obj_71019048A4 g_71019048A4;  // 0x71019048A4
extern Guid g_71019048B8;  // 0x71019048B8
extern u32 g_7101904830;  // 0x7101904830
extern u32 g_7101904834;  // 0x7101904834
extern u32 g_7101904838;  // 0x7101904838
extern u32 g_710190483C;  // 0x710190483C
extern u32 g_7101904840;  // 0x7101904840
extern u32 g_7101904844;  // 0x7101904844
extern u32 g_7101904848;  // 0x7101904848
extern u32 g_710190484C;  // 0x710190484C
extern u32 g_7101904850;  // 0x7101904850
extern u32 g_7101904854;  // 0x7101904854
extern u32 g_7101904858;  // 0x7101904858
extern u32 g_710190485C;  // 0x710190485C
extern u32 g_7101904860;  // 0x7101904860
extern u32 g_7101904864;  // 0x7101904864
extern u32 g_7101904868;  // 0x7101904868
extern u32 g_71019048C8;  // 0x71019048C8
extern u32 g_71019064EC;  // 0x71019064EC
extern f32 g_71019064F0;  // 0x71019064F0

void Init_00F8C840() {  // 0x7100F8C840
    g_7101904830 = 0;
    g_7101904834 = 0x54484B41;
    g_7101904838 = 0x434F4D50;
    g_710190483C = 0x54454D50;
    g_7101904840 = 0;
    g_7101904844 = 0x41435456;
    g_7101904848 = 0x49435456;
    g_710190484C = 0;
    g_7101904850 = 0x41435456;
    g_7101904854 = 0x49435456;
    g_7101904858 = 0x5844454C;
    g_710190485C = 0x4C414354;
    g_7101904860 = 0x54414354;
    g_7101904864 = 0x41434D50;
    g_7101904868 = 0x49434D50;
    g_710190486C = 0xFFFFFFFFFFFFFFFF;
    g_7101904874 = 0xFFFFFFFFFFFFFFFF;
    g_710190487C.f_C = 0;
    g_710190487C.f_0 = 0xF1735348;
    g_710190487C.f_4 = 0;
    g_7101904890.f_C = 0;
    g_7101904890.f_0 = 0x8E3F9FA5;
    g_7101904890.f_4 = 0;
    g_71019048A4.f_C = 0;
    g_71019048A4.f_0 = 0x12D934F4;
    g_71019048A4.f_4 = 0;
    g_71019048B8 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_71019048C8 = 0;
    g_71019064EC = 0xA6ED3553;
    g_71019064F0 = -1.6535597069378127e-07f;
}

// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019EB85C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019EB870 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019EB884 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019ED4D4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_71019EB85C g_71019EB85C;  // 0x71019EB85C
extern Obj_71019EB870 g_71019EB870;  // 0x71019EB870
extern Obj_71019EB884 g_71019EB884;  // 0x71019EB884
extern u64a4 g_71019EB898;  // 0x71019EB898
extern Guid g_71019EB8A0;  // 0x71019EB8A0
extern Obj_71019ED4D4 g_71019ED4D4;  // 0x71019ED4D4
extern u32 g_71019EB820;  // 0x71019EB820
extern u32 g_71019EB824;  // 0x71019EB824
extern u32 g_71019EB828;  // 0x71019EB828
extern u32 g_71019EB82C;  // 0x71019EB82C
extern u32 g_71019EB830;  // 0x71019EB830
extern u32 g_71019EB834;  // 0x71019EB834
extern u32 g_71019EB838;  // 0x71019EB838
extern u32 g_71019EB83C;  // 0x71019EB83C
extern u32 g_71019EB840;  // 0x71019EB840
extern u32 g_71019EB844;  // 0x71019EB844
extern u32 g_71019EB848;  // 0x71019EB848
extern u32 g_71019EB84C;  // 0x71019EB84C
extern u32 g_71019EB850;  // 0x71019EB850
extern u32 g_71019EB854;  // 0x71019EB854
extern u32 g_71019EB858;  // 0x71019EB858
extern u32 g_71019EB8B0;  // 0x71019EB8B0

void Init_012140E0() {  // 0x71012140E0
    g_71019EB820 = 0;
    g_71019EB824 = 0x54484B41;
    g_71019EB828 = 0x434F4D50;
    g_71019EB82C = 0x54454D50;
    g_71019EB830 = 0;
    g_71019EB834 = 0x41435456;
    g_71019EB838 = 0x49435456;
    g_71019EB83C = 0;
    g_71019EB840 = 0x41435456;
    g_71019EB844 = 0x49435456;
    g_71019EB848 = 0x5844454C;
    g_71019EB84C = 0x4C414354;
    g_71019EB850 = 0x54414354;
    g_71019EB854 = 0x41434D50;
    g_71019EB858 = 0x49434D50;
    g_71019EB85C.f_0 = 0xF1735348;
    g_71019EB85C.f_4 = 0;
    g_71019EB85C.f_C = 0;
    g_71019EB870.f_0 = 0x8E3F9FA5;
    g_71019EB870.f_4 = 0;
    g_71019EB870.f_C = 0;
    g_71019EB884.f_0 = 0x12D934F4;
    g_71019EB884.f_4 = 0;
    g_71019EB884.f_C = 0;
    g_71019EB898 = 0xFFFFFFFFFFFFFFFF;
    g_71019EB8A0 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011", 0x24);
    g_71019EB8B0 = 0;
    g_71019ED4D4.f_0 = 0x69D08E75;
    g_71019ED4D4.f_4 = 0;
    g_71019ED4D4.f_C = 0;
}

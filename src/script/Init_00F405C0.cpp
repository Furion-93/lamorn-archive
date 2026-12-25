// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71018CC970 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018CC984 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018CC998 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018CE5F8 {
    u64 f_0;
    u64 f_8;
};

extern u64a4 g_71018CC968;  // 0x71018CC968
extern Obj_71018CC970 g_71018CC970;  // 0x71018CC970
extern Obj_71018CC984 g_71018CC984;  // 0x71018CC984
extern Obj_71018CC998 g_71018CC998;  // 0x71018CC998
extern u64a4 g_71018CC9AC;  // 0x71018CC9AC
extern Guid g_71018CC9B8;  // 0x71018CC9B8
extern Obj_71018CE5F8 g_71018CE5F8;  // 0x71018CE5F8
extern u32 g_71018CC92C;  // 0x71018CC92C
extern u32 g_71018CC930;  // 0x71018CC930
extern u32 g_71018CC934;  // 0x71018CC934
extern u32 g_71018CC938;  // 0x71018CC938
extern u32 g_71018CC93C;  // 0x71018CC93C
extern u32 g_71018CC940;  // 0x71018CC940
extern u32 g_71018CC944;  // 0x71018CC944
extern u32 g_71018CC948;  // 0x71018CC948
extern u32 g_71018CC94C;  // 0x71018CC94C
extern u32 g_71018CC950;  // 0x71018CC950
extern u32 g_71018CC954;  // 0x71018CC954
extern u32 g_71018CC958;  // 0x71018CC958
extern u32 g_71018CC95C;  // 0x71018CC95C
extern u32 g_71018CC960;  // 0x71018CC960
extern u32 g_71018CC964;  // 0x71018CC964
extern u32 g_71018CC9C8;  // 0x71018CC9C8
extern u32 g_71018CE5EC;  // 0x71018CE5EC
extern f32 g_71018CE5F0;  // 0x71018CE5F0
extern u32 g_71018CE5F4;  // 0x71018CE5F4

void Init_00F405C0() {  // 0x7100F405C0
    g_71018CC92C = 0;
    g_71018CC930 = 0x54484B41;
    g_71018CC934 = 0x434F4D50;
    g_71018CC938 = 0x54454D50;
    g_71018CC93C = 0;
    g_71018CC940 = 0x41435456;
    g_71018CC944 = 0x49435456;
    g_71018CC948 = 0;
    g_71018CC94C = 0x41435456;
    g_71018CC950 = 0x49435456;
    g_71018CC954 = 0x5844454C;
    g_71018CC958 = 0x4C414354;
    g_71018CC95C = 0x54414354;
    g_71018CC960 = 0x41434D50;
    g_71018CC964 = 0x49434D50;
    g_71018CC968 = 0xFFFFFFFFFFFFFFFF;
    g_71018CC970.f_0 = 0xF1735348;
    g_71018CC970.f_4 = 0;
    g_71018CC970.f_C = 0;
    g_71018CC984.f_0 = 0x8E3F9FA5;
    g_71018CC984.f_4 = 0;
    g_71018CC984.f_C = 0;
    g_71018CC998.f_0 = 0x12D934F4;
    g_71018CC998.f_4 = 0;
    g_71018CC998.f_C = 0;
    g_71018CC9AC = 0xFFFFFFFFFFFFFFFF;
    g_71018CC9B8 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_71018CC9C8 = 0;
    g_71018CE5EC = 0x18AC3C28;
    g_71018CE5F0 = -3.2465441108797677e-06f;
    g_71018CE5F4 = 0xDD430A60;
    g_71018CE5F8 = Obj_71018CE5F8{0, 0};
}

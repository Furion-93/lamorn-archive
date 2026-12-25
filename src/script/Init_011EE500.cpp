// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019CC8B0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019CC8C4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019CC8D8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71019CC8A0;  // 0x71019CC8A0
extern u64a4 g_71019CC8A8;  // 0x71019CC8A8
extern Obj_71019CC8B0 g_71019CC8B0;  // 0x71019CC8B0
extern Obj_71019CC8C4 g_71019CC8C4;  // 0x71019CC8C4
extern Obj_71019CC8D8 g_71019CC8D8;  // 0x71019CC8D8
extern Guid g_71019CC8F0;  // 0x71019CC8F0
extern u32 g_71019CC864;  // 0x71019CC864
extern u32 g_71019CC868;  // 0x71019CC868
extern u32 g_71019CC86C;  // 0x71019CC86C
extern u32 g_71019CC870;  // 0x71019CC870
extern u32 g_71019CC874;  // 0x71019CC874
extern u32 g_71019CC878;  // 0x71019CC878
extern u32 g_71019CC87C;  // 0x71019CC87C
extern u32 g_71019CC880;  // 0x71019CC880
extern u32 g_71019CC884;  // 0x71019CC884
extern u32 g_71019CC888;  // 0x71019CC888
extern u32 g_71019CC88C;  // 0x71019CC88C
extern u32 g_71019CC890;  // 0x71019CC890
extern u32 g_71019CC894;  // 0x71019CC894
extern u32 g_71019CC898;  // 0x71019CC898
extern u32 g_71019CC89C;  // 0x71019CC89C
extern u32 g_71019CC900;  // 0x71019CC900

void Init_011EE500() {  // 0x71011EE500
    g_71019CC864 = 0;
    g_71019CC868 = 0x54484B41;
    g_71019CC86C = 0x434F4D50;
    g_71019CC870 = 0x54454D50;
    g_71019CC874 = 0;
    g_71019CC878 = 0x41435456;
    g_71019CC87C = 0x49435456;
    g_71019CC880 = 0;
    g_71019CC884 = 0x41435456;
    g_71019CC888 = 0x49435456;
    g_71019CC88C = 0x5844454C;
    g_71019CC890 = 0x4C414354;
    g_71019CC894 = 0x54414354;
    g_71019CC898 = 0x41434D50;
    g_71019CC89C = 0x49434D50;
    g_71019CC8A0 = 0xFFFFFFFFFFFFFFFF;
    g_71019CC8A8 = 0xFFFFFFFFFFFFFFFF;
    g_71019CC8B0.f_C = 0;
    g_71019CC8B0.f_0 = 0xF1735348;
    g_71019CC8B0.f_4 = 0;
    g_71019CC8C4.f_C = 0;
    g_71019CC8C4.f_0 = 0x8E3F9FA5;
    g_71019CC8C4.f_4 = 0;
    g_71019CC8D8.f_C = 0;
    g_71019CC8D8.f_0 = 0x12D934F4;
    g_71019CC8D8.f_4 = 0;
    g_71019CC8F0 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_71019CC900 = 0;
}

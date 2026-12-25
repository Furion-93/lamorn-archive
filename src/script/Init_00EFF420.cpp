// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71018A2938 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018A294C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018A2960 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71018A2928;  // 0x71018A2928
extern u64a4 g_71018A2930;  // 0x71018A2930
extern Obj_71018A2938 g_71018A2938;  // 0x71018A2938
extern Obj_71018A294C g_71018A294C;  // 0x71018A294C
extern Obj_71018A2960 g_71018A2960;  // 0x71018A2960
extern Guid g_71018A2978;  // 0x71018A2978
extern u32 g_71018A28EC;  // 0x71018A28EC
extern u32 g_71018A28F0;  // 0x71018A28F0
extern u32 g_71018A28F4;  // 0x71018A28F4
extern u32 g_71018A28F8;  // 0x71018A28F8
extern u32 g_71018A28FC;  // 0x71018A28FC
extern u32 g_71018A2900;  // 0x71018A2900
extern u32 g_71018A2904;  // 0x71018A2904
extern u32 g_71018A2908;  // 0x71018A2908
extern u32 g_71018A290C;  // 0x71018A290C
extern u32 g_71018A2910;  // 0x71018A2910
extern u32 g_71018A2914;  // 0x71018A2914
extern u32 g_71018A2918;  // 0x71018A2918
extern u32 g_71018A291C;  // 0x71018A291C
extern u32 g_71018A2920;  // 0x71018A2920
extern u32 g_71018A2924;  // 0x71018A2924
extern u32 g_71018A2988;  // 0x71018A2988

void Init_00EFF420() {  // 0x7100EFF420
    g_71018A28EC = 0;
    g_71018A28F0 = 0x54484B41;
    g_71018A28F4 = 0x434F4D50;
    g_71018A28F8 = 0x54454D50;
    g_71018A28FC = 0;
    g_71018A2900 = 0x41435456;
    g_71018A2904 = 0x49435456;
    g_71018A2908 = 0;
    g_71018A290C = 0x41435456;
    g_71018A2910 = 0x49435456;
    g_71018A2914 = 0x5844454C;
    g_71018A2918 = 0x4C414354;
    g_71018A291C = 0x54414354;
    g_71018A2920 = 0x41434D50;
    g_71018A2924 = 0x49434D50;
    g_71018A2928 = 0xFFFFFFFFFFFFFFFF;
    g_71018A2930 = 0xFFFFFFFFFFFFFFFF;
    g_71018A2938.f_C = 0;
    g_71018A2938.f_0 = 0xF1735348;
    g_71018A2938.f_4 = 0;
    g_71018A294C.f_C = 0;
    g_71018A294C.f_0 = 0x8E3F9FA5;
    g_71018A294C.f_4 = 0;
    g_71018A2960.f_C = 0;
    g_71018A2960.f_0 = 0x12D934F4;
    g_71018A2960.f_4 = 0;
    g_71018A2978 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_71018A2988 = 0;
}

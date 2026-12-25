// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019678B4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019678C8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019678DC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71019678AC;  // 0x71019678AC
extern Obj_71019678B4 g_71019678B4;  // 0x71019678B4
extern Obj_71019678C8 g_71019678C8;  // 0x71019678C8
extern Obj_71019678DC g_71019678DC;  // 0x71019678DC
extern u64a4 g_71019678F0;  // 0x71019678F0
extern Guid g_71019678F8;  // 0x71019678F8
extern u32 g_7101967870;  // 0x7101967870
extern u32 g_7101967874;  // 0x7101967874
extern u32 g_7101967878;  // 0x7101967878
extern u32 g_710196787C;  // 0x710196787C
extern u32 g_7101967880;  // 0x7101967880
extern u32 g_7101967884;  // 0x7101967884
extern u32 g_7101967888;  // 0x7101967888
extern u32 g_710196788C;  // 0x710196788C
extern u32 g_7101967890;  // 0x7101967890
extern u32 g_7101967894;  // 0x7101967894
extern u32 g_7101967898;  // 0x7101967898
extern u32 g_710196789C;  // 0x710196789C
extern u32 g_71019678A0;  // 0x71019678A0
extern u32 g_71019678A4;  // 0x71019678A4
extern u32 g_71019678A8;  // 0x71019678A8
extern u32 g_7101967908;  // 0x7101967908

void Init_01031480() {  // 0x7101031480
    g_7101967870 = 0;
    g_7101967874 = 0x54484B41;
    g_7101967878 = 0x434F4D50;
    g_710196787C = 0x54454D50;
    g_7101967880 = 0;
    g_7101967884 = 0x41435456;
    g_7101967888 = 0x49435456;
    g_710196788C = 0;
    g_7101967890 = 0x41435456;
    g_7101967894 = 0x49435456;
    g_7101967898 = 0x5844454C;
    g_710196789C = 0x4C414354;
    g_71019678A0 = 0x54414354;
    g_71019678A4 = 0x41434D50;
    g_71019678A8 = 0x49434D50;
    g_71019678AC = 0xFFFFFFFFFFFFFFFF;
    g_71019678B4.f_0 = 0xF1735348;
    g_71019678B4.f_4 = 0;
    g_71019678B4.f_C = 0;
    g_71019678C8.f_0 = 0x8E3F9FA5;
    g_71019678C8.f_4 = 0;
    g_71019678C8.f_C = 0;
    g_71019678DC.f_0 = 0x12D934F4;
    g_71019678DC.f_4 = 0;
    g_71019678DC.f_C = 0;
    g_71019678F0 = 0xFFFFFFFFFFFFFFFF;
    g_71019678F8 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_7101967908 = 0;
}

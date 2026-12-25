// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019CE61C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019CE630 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019CE644 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71019CE60C;  // 0x71019CE60C
extern u64a4 g_71019CE614;  // 0x71019CE614
extern Obj_71019CE61C g_71019CE61C;  // 0x71019CE61C
extern Obj_71019CE630 g_71019CE630;  // 0x71019CE630
extern Obj_71019CE644 g_71019CE644;  // 0x71019CE644
extern Guid g_71019CE658;  // 0x71019CE658
extern u32 g_71019CE5D0;  // 0x71019CE5D0
extern u32 g_71019CE5D4;  // 0x71019CE5D4
extern u32 g_71019CE5D8;  // 0x71019CE5D8
extern u32 g_71019CE5DC;  // 0x71019CE5DC
extern u32 g_71019CE5E0;  // 0x71019CE5E0
extern u32 g_71019CE5E4;  // 0x71019CE5E4
extern u32 g_71019CE5E8;  // 0x71019CE5E8
extern u32 g_71019CE5EC;  // 0x71019CE5EC
extern u32 g_71019CE5F0;  // 0x71019CE5F0
extern u32 g_71019CE5F4;  // 0x71019CE5F4
extern u32 g_71019CE5F8;  // 0x71019CE5F8
extern u32 g_71019CE5FC;  // 0x71019CE5FC
extern u32 g_71019CE600;  // 0x71019CE600
extern u32 g_71019CE604;  // 0x71019CE604
extern u32 g_71019CE608;  // 0x71019CE608
extern u32 g_71019CE668;  // 0x71019CE668

void Init_011F0670() {  // 0x71011F0670
    g_71019CE5D0 = 0;
    g_71019CE5D4 = 0x54484B41;
    g_71019CE5D8 = 0x434F4D50;
    g_71019CE5DC = 0x54454D50;
    g_71019CE5E0 = 0;
    g_71019CE5E4 = 0x41435456;
    g_71019CE5E8 = 0x49435456;
    g_71019CE5EC = 0;
    g_71019CE5F0 = 0x41435456;
    g_71019CE5F4 = 0x49435456;
    g_71019CE5F8 = 0x5844454C;
    g_71019CE5FC = 0x4C414354;
    g_71019CE600 = 0x54414354;
    g_71019CE604 = 0x41434D50;
    g_71019CE608 = 0x49434D50;
    g_71019CE60C = 0xFFFFFFFFFFFFFFFF;
    g_71019CE614 = 0xFFFFFFFFFFFFFFFF;
    g_71019CE61C.f_C = 0;
    g_71019CE61C.f_0 = 0xF1735348;
    g_71019CE61C.f_4 = 0;
    g_71019CE630.f_C = 0;
    g_71019CE630.f_0 = 0x8E3F9FA5;
    g_71019CE630.f_4 = 0;
    g_71019CE644.f_C = 0;
    g_71019CE644.f_0 = 0x12D934F4;
    g_71019CE644.f_4 = 0;
    g_71019CE658 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_71019CE668 = 0;
}

// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019BB848 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019BB85C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019BB870 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71019BB840;  // 0x71019BB840
extern Obj_71019BB848 g_71019BB848;  // 0x71019BB848
extern Obj_71019BB85C g_71019BB85C;  // 0x71019BB85C
extern Obj_71019BB870 g_71019BB870;  // 0x71019BB870
extern u64a4 g_71019BB884;  // 0x71019BB884
extern Guid g_71019BB890;  // 0x71019BB890
extern u32 g_71019BB804;  // 0x71019BB804
extern u32 g_71019BB808;  // 0x71019BB808
extern u32 g_71019BB80C;  // 0x71019BB80C
extern u32 g_71019BB810;  // 0x71019BB810
extern u32 g_71019BB814;  // 0x71019BB814
extern u32 g_71019BB818;  // 0x71019BB818
extern u32 g_71019BB81C;  // 0x71019BB81C
extern u32 g_71019BB820;  // 0x71019BB820
extern u32 g_71019BB824;  // 0x71019BB824
extern u32 g_71019BB828;  // 0x71019BB828
extern u32 g_71019BB82C;  // 0x71019BB82C
extern u32 g_71019BB830;  // 0x71019BB830
extern u32 g_71019BB834;  // 0x71019BB834
extern u32 g_71019BB838;  // 0x71019BB838
extern u32 g_71019BB83C;  // 0x71019BB83C
extern u32 g_71019BB8A0;  // 0x71019BB8A0
extern bool g_71019BD4C4;  // 0x71019BD4C4
void F_71006DFEB0(void*) __asm__("Fn_71006DFEB0");
void F_71007F2310(void*) __asm__("Fn_71007F2310");

// 0x71011B9FD0
void Init_011B9FD0() {
    g_71019BB804 = 0;
    g_71019BB808 = 0x54484B41;
    g_71019BB80C = 0x434F4D50;
    g_71019BB810 = 0x54454D50;
    g_71019BB814 = 0;
    g_71019BB818 = 0x41435456;
    g_71019BB81C = 0x49435456;
    g_71019BB820 = 0;
    g_71019BB824 = 0x41435456;
    g_71019BB828 = 0x49435456;
    g_71019BB82C = 0x5844454C;
    g_71019BB830 = 0x4C414354;
    g_71019BB834 = 0x54414354;
    g_71019BB838 = 0x41434D50;
    g_71019BB83C = 0x49434D50;
    g_71019BB840 = 0xFFFFFFFFFFFFFFFF;
    g_71019BB848.f_0 = 0xF1735348;
    g_71019BB848.f_4 = 0;
    g_71019BB848.f_C = 0;
    g_71019BB85C.f_0 = 0x8E3F9FA5;
    g_71019BB85C.f_4 = 0;
    g_71019BB85C.f_C = 0;
    g_71019BB870.f_0 = 0x12D934F4;
    g_71019BB870.f_4 = 0;
    g_71019BB870.f_C = 0;
    g_71019BB884 = 0xFFFFFFFFFFFFFFFF;
    g_71019BB890 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_71019BB8A0 = 0;
    g_71019BD4C4 = RegisterType(0xEB76A74E, (const void*)&F_71006DFEB0,
                                (const void*)&F_71007F2310);  // hot
}

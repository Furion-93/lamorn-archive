// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A11820 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A11834 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A11848 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A1186C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101A11820 g_7101A11820;  // 0x7101A11820
extern Obj_7101A11834 g_7101A11834;  // 0x7101A11834
extern Obj_7101A11848 g_7101A11848;  // 0x7101A11848
extern u64a4 g_7101A11864;  // 0x7101A11864
extern Obj_7101A1186C g_7101A1186C;  // 0x7101A1186C
extern Guid g_7101A11880;  // 0x7101A11880
extern u32 g_7101A117E4;  // 0x7101A117E4
extern u32 g_7101A117E8;  // 0x7101A117E8
extern u32 g_7101A117EC;  // 0x7101A117EC
extern u32 g_7101A117F0;  // 0x7101A117F0
extern u32 g_7101A117F4;  // 0x7101A117F4
extern u32 g_7101A117F8;  // 0x7101A117F8
extern u32 g_7101A117FC;  // 0x7101A117FC
extern u32 g_7101A11800;  // 0x7101A11800
extern u32 g_7101A11804;  // 0x7101A11804
extern u32 g_7101A11808;  // 0x7101A11808
extern u32 g_7101A1180C;  // 0x7101A1180C
extern u32 g_7101A11810;  // 0x7101A11810
extern u32 g_7101A11814;  // 0x7101A11814
extern u32 g_7101A11818;  // 0x7101A11818
extern u32 g_7101A1181C;  // 0x7101A1181C
extern f32 g_7101A1185C;  // 0x7101A1185C
extern f32 g_7101A11860;  // 0x7101A11860
extern u32 g_7101A11890;  // 0x7101A11890
extern f32 g_7101A134B4;  // 0x7101A134B4
extern u32 g_7101A134B8;  // 0x7101A134B8
extern f32 g_7101A134BC;  // 0x7101A134BC
extern f32 g_7101A134C0;  // 0x7101A134C0
extern u32 g_7101A134C4;  // 0x7101A134C4
extern f32 g_7101A134C8;  // 0x7101A134C8
extern f32 g_7101A134CC;  // 0x7101A134CC

void Init_0124A660() {  // 0x710124A660
    g_7101A117E4 = 0;
    g_7101A117E8 = 0x54484B41;
    g_7101A117EC = 0x434F4D50;
    g_7101A117F0 = 0x54454D50;
    g_7101A117F4 = 0;
    g_7101A117F8 = 0x41435456;
    g_7101A117FC = 0x49435456;
    g_7101A11800 = 0;
    g_7101A11804 = 0x41435456;
    g_7101A11808 = 0x49435456;
    g_7101A1180C = 0x5844454C;
    g_7101A11810 = 0x4C414354;
    g_7101A11814 = 0x54414354;
    g_7101A11818 = 0x41434D50;
    g_7101A1181C = 0x49434D50;
    g_7101A11820.f_0 = 0xF1735348;
    g_7101A11820.f_4 = 0;
    g_7101A11820.f_C = 0;
    g_7101A11834.f_0 = 0x8E3F9FA5;
    g_7101A11834.f_4 = 0;
    g_7101A11834.f_C = 0;
    g_7101A11848.f_0 = 0x12D934F4;
    g_7101A11848.f_4 = 0;
    g_7101A11848.f_C = 0;
    g_7101A1185C = 0.1745329201221466f;
    g_7101A11860 = 0.0872664600610733f;
    g_7101A11864 = 0xFFFFFFFFFFFFFFFF;
    g_7101A1186C.f_0 = 0x69D08E75;
    g_7101A1186C.f_4 = 0;
    g_7101A1186C.f_C = 0;
    g_7101A11880 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011", 0x24);
    g_7101A11890 = 0;
    g_7101A134B4 = -1.1661969423294067f;
    g_7101A134B8 = 0x7D44D623;
    g_7101A134BC = 3.614015327002562e-07f;
    g_7101A134C0 = -1.2305766344070435f;
    g_7101A134C4 = 0x6C450F50;
    g_7101A134C8 = 3.362033385201357e-05f;
    g_7101A134CC = 2.356194496154785f;
}

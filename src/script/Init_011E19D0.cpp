// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019C71AC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019C71C0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019C71D4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019C8E20 {
    u64 f_0;
    u64 f_8;
    u32 f_10;
};

extern u64a4 g_71019C719C;  // 0x71019C719C
extern u64a4 g_71019C71A4;  // 0x71019C71A4
extern Obj_71019C71AC g_71019C71AC;  // 0x71019C71AC
extern Obj_71019C71C0 g_71019C71C0;  // 0x71019C71C0
extern Obj_71019C71D4 g_71019C71D4;  // 0x71019C71D4
extern Guid g_71019C71E8;  // 0x71019C71E8
extern Obj_71019C8E20 g_71019C8E20;  // 0x71019C8E20
extern u32 g_71019C7158;  // 0x71019C7158
extern u32 g_71019C715C;  // 0x71019C715C
extern u32 g_71019C7160;  // 0x71019C7160
extern u32 g_71019C7164;  // 0x71019C7164
extern u32 g_71019C7168;  // 0x71019C7168
extern u32 g_71019C716C;  // 0x71019C716C
extern u32 g_71019C7170;  // 0x71019C7170
extern u32 g_71019C7174;  // 0x71019C7174
extern u32 g_71019C7178;  // 0x71019C7178
extern u32 g_71019C717C;  // 0x71019C717C
extern u32 g_71019C7180;  // 0x71019C7180
extern u32 g_71019C7184;  // 0x71019C7184
extern u32 g_71019C7188;  // 0x71019C7188
extern u32 g_71019C718C;  // 0x71019C718C
extern u32 g_71019C7190;  // 0x71019C7190
extern f32 g_71019C7194;  // 0x71019C7194
extern f32 g_71019C7198;  // 0x71019C7198
extern u32 g_71019C71F8;  // 0x71019C71F8

void Init_011E19D0() {  // 0x71011E19D0
    g_71019C7158 = 0;
    g_71019C715C = 0x54484B41;
    g_71019C7160 = 0x434F4D50;
    g_71019C7164 = 0x54454D50;
    g_71019C7168 = 0;
    g_71019C716C = 0x41435456;
    g_71019C7170 = 0x49435456;
    g_71019C7174 = 0;
    g_71019C7178 = 0x41435456;
    g_71019C717C = 0x49435456;
    g_71019C7180 = 0x5844454C;
    g_71019C7184 = 0x4C414354;
    g_71019C7188 = 0x54414354;
    g_71019C718C = 0x41434D50;
    g_71019C7190 = 0x49434D50;
    g_71019C7194 = 0.1745329201221466f;
    g_71019C7198 = 0.0872664600610733f;
    g_71019C719C = 0xFFFFFFFFFFFFFFFF;
    g_71019C71A4 = 0xFFFFFFFFFFFFFFFF;
    g_71019C71AC.f_0 = 0xF1735348;
    g_71019C71AC.f_4 = 0;
    g_71019C71AC.f_C = 0;
    g_71019C71C0.f_0 = 0x8E3F9FA5;
    g_71019C71C0.f_4 = 0;
    g_71019C71C0.f_C = 0;
    g_71019C71D4.f_0 = 0x12D934F4;
    g_71019C71D4.f_4 = 0;
    g_71019C71D4.f_C = 0;
    g_71019C71E8 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_71019C71F8 = 0;
    g_71019C8E20 = Obj_71019C8E20{0, 1, 0};
}

// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019F4A60 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019F4A74 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019F4A88 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019F4AA4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_71019F4A60 g_71019F4A60;  // 0x71019F4A60
extern Obj_71019F4A74 g_71019F4A74;  // 0x71019F4A74
extern Obj_71019F4A88 g_71019F4A88;  // 0x71019F4A88
extern u64a4 g_71019F4A9C;  // 0x71019F4A9C
extern Obj_71019F4AA4 g_71019F4AA4;  // 0x71019F4AA4
extern Guid g_71019F4AB8;  // 0x71019F4AB8
extern u32 g_71019F4A24;  // 0x71019F4A24
extern u32 g_71019F4A28;  // 0x71019F4A28
extern u32 g_71019F4A2C;  // 0x71019F4A2C
extern u32 g_71019F4A30;  // 0x71019F4A30
extern u32 g_71019F4A34;  // 0x71019F4A34
extern u32 g_71019F4A38;  // 0x71019F4A38
extern u32 g_71019F4A3C;  // 0x71019F4A3C
extern u32 g_71019F4A40;  // 0x71019F4A40
extern u32 g_71019F4A44;  // 0x71019F4A44
extern u32 g_71019F4A48;  // 0x71019F4A48
extern u32 g_71019F4A4C;  // 0x71019F4A4C
extern u32 g_71019F4A50;  // 0x71019F4A50
extern u32 g_71019F4A54;  // 0x71019F4A54
extern u32 g_71019F4A58;  // 0x71019F4A58
extern u32 g_71019F4A5C;  // 0x71019F4A5C
extern u32 g_71019F4AC8;  // 0x71019F4AC8
extern u32 g_71019F66EC;  // 0x71019F66EC
extern u32 g_71019F66F0;  // 0x71019F66F0

void Init_0122DF60() {  // 0x710122DF60
    g_71019F4A24 = 0;
    g_71019F4A28 = 0x54484B41;
    g_71019F4A2C = 0x434F4D50;
    g_71019F4A30 = 0x54454D50;
    g_71019F4A34 = 0;
    g_71019F4A38 = 0x41435456;
    g_71019F4A3C = 0x49435456;
    g_71019F4A40 = 0;
    g_71019F4A44 = 0x41435456;
    g_71019F4A48 = 0x49435456;
    g_71019F4A4C = 0x5844454C;
    g_71019F4A50 = 0x4C414354;
    g_71019F4A54 = 0x54414354;
    g_71019F4A58 = 0x41434D50;
    g_71019F4A5C = 0x49434D50;
    g_71019F4A60.f_0 = 0xF1735348;
    g_71019F4A60.f_4 = 0;
    g_71019F4A60.f_C = 0;
    g_71019F4A74.f_0 = 0x8E3F9FA5;
    g_71019F4A74.f_4 = 0;
    g_71019F4A74.f_C = 0;
    g_71019F4A88.f_0 = 0x12D934F4;
    g_71019F4A88.f_4 = 0;
    g_71019F4A88.f_C = 0;
    g_71019F4A9C = 0xFFFFFFFFFFFFFFFF;
    g_71019F4AA4.f_0 = 0x69D08E75;
    g_71019F4AA4.f_4 = 0;
    g_71019F4AA4.f_C = 0;
    g_71019F4AB8 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011", 0x24);
    g_71019F4AC8 = 0;
    g_71019F66EC = 0xA06FDA58;
    g_71019F66F0 = 0x62CF16EB;
}

// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71018ABAB0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018ABAC4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018ABAD8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71018ABAA0;  // 0x71018ABAA0
extern u64a4 g_71018ABAA8;  // 0x71018ABAA8
extern Obj_71018ABAB0 g_71018ABAB0;  // 0x71018ABAB0
extern Obj_71018ABAC4 g_71018ABAC4;  // 0x71018ABAC4
extern Obj_71018ABAD8 g_71018ABAD8;  // 0x71018ABAD8
extern Guid g_71018ABAF0;  // 0x71018ABAF0
extern u32 g_71018ABA64;  // 0x71018ABA64
extern u32 g_71018ABA68;  // 0x71018ABA68
extern u32 g_71018ABA6C;  // 0x71018ABA6C
extern u32 g_71018ABA70;  // 0x71018ABA70
extern u32 g_71018ABA74;  // 0x71018ABA74
extern u32 g_71018ABA78;  // 0x71018ABA78
extern u32 g_71018ABA7C;  // 0x71018ABA7C
extern u32 g_71018ABA80;  // 0x71018ABA80
extern u32 g_71018ABA84;  // 0x71018ABA84
extern u32 g_71018ABA88;  // 0x71018ABA88
extern u32 g_71018ABA8C;  // 0x71018ABA8C
extern u32 g_71018ABA90;  // 0x71018ABA90
extern u32 g_71018ABA94;  // 0x71018ABA94
extern u32 g_71018ABA98;  // 0x71018ABA98
extern u32 g_71018ABA9C;  // 0x71018ABA9C
extern u32 g_71018ABB00;  // 0x71018ABB00
extern u32 g_71018AD724;  // 0x71018AD724
extern f32 g_71018AD728;  // 0x71018AD728
extern u32 g_71018AD72C;  // 0x71018AD72C
extern u32 g_71018AD730;  // 0x71018AD730

void Init_00F0AE00() {  // 0x7100F0AE00
    g_71018ABA64 = 0;
    g_71018ABA68 = 0x54484B41;
    g_71018ABA6C = 0x434F4D50;
    g_71018ABA70 = 0x54454D50;
    g_71018ABA74 = 0;
    g_71018ABA78 = 0x41435456;
    g_71018ABA7C = 0x49435456;
    g_71018ABA80 = 0;
    g_71018ABA84 = 0x41435456;
    g_71018ABA88 = 0x49435456;
    g_71018ABA8C = 0x5844454C;
    g_71018ABA90 = 0x4C414354;
    g_71018ABA94 = 0x54414354;
    g_71018ABA98 = 0x41434D50;
    g_71018ABA9C = 0x49434D50;
    g_71018ABAA0 = 0xFFFFFFFFFFFFFFFF;
    g_71018ABAA8 = 0xFFFFFFFFFFFFFFFF;
    g_71018ABAB0.f_C = 0;
    g_71018ABAB0.f_0 = 0xF1735348;
    g_71018ABAB0.f_4 = 0;
    g_71018ABAC4.f_C = 0;
    g_71018ABAC4.f_0 = 0x8E3F9FA5;
    g_71018ABAC4.f_4 = 0;
    g_71018ABAD8.f_C = 0;
    g_71018ABAD8.f_0 = 0x12D934F4;
    g_71018ABAD8.f_4 = 0;
    g_71018ABAF0 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_71018ABB00 = 0;
    g_71018AD724 = 0xDF464DAA;
    g_71018AD728 = -218.00970458984375f;
    g_71018AD72C = 0x9FE2A2FE;
    g_71018AD730 = 0x2D04923C;
}

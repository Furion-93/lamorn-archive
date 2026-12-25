// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"
#include "util/Opaque.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A1C638 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A1C64C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A1C660 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A1C674 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101A1C61C;  // 0x7101A1C61C
extern Guid g_7101A1C628;  // 0x7101A1C628
extern Obj_7101A1C638 g_7101A1C638;  // 0x7101A1C638
extern Obj_7101A1C64C g_7101A1C64C;  // 0x7101A1C64C
extern Obj_7101A1C660 g_7101A1C660;  // 0x7101A1C660
extern Obj_7101A1C674 g_7101A1C674;  // 0x7101A1C674
extern Guid g_7101A1C688;  // 0x7101A1C688
extern u32 g_7101A1C5E0;  // 0x7101A1C5E0
extern u32 g_7101A1C5E4;  // 0x7101A1C5E4
extern u32 g_7101A1C5E8;  // 0x7101A1C5E8
extern u32 g_7101A1C5EC;  // 0x7101A1C5EC
extern u32 g_7101A1C5F0;  // 0x7101A1C5F0
extern u32 g_7101A1C5F4;  // 0x7101A1C5F4
extern u32 g_7101A1C5F8;  // 0x7101A1C5F8
extern u32 g_7101A1C5FC;  // 0x7101A1C5FC
extern u32 g_7101A1C600;  // 0x7101A1C600
extern u32 g_7101A1C604;  // 0x7101A1C604
extern u32 g_7101A1C608;  // 0x7101A1C608
extern u32 g_7101A1C60C;  // 0x7101A1C60C
extern u32 g_7101A1C610;  // 0x7101A1C610
extern u32 g_7101A1C614;  // 0x7101A1C614
extern u32 g_7101A1C618;  // 0x7101A1C618
extern u32 g_7101A1C698;  // 0x7101A1C698
extern u32 g_7101A1E2BC;  // 0x7101A1E2BC
extern u32 g_7101A1E2C0;  // 0x7101A1E2C0
extern u32 g_7101A1E2C4;  // 0x7101A1E2C4
extern u32 g_7101A1E2C8;  // 0x7101A1E2C8
extern u32 g_7101A1E2CC;  // 0x7101A1E2CC
extern u32 g_7101A1E2D0;  // 0x7101A1E2D0
extern u32 g_7101A1E2D4;  // 0x7101A1E2D4
extern u32 g_7101A1E2D8;  // 0x7101A1E2D8
extern f32 g_7101A1E2DC;  // 0x7101A1E2DC
extern u32 g_7101A1E2E0;  // 0x7101A1E2E0
extern u32 g_7101A1E2E4;  // 0x7101A1E2E4
extern u32 g_7101A1E2E8;  // 0x7101A1E2E8
extern u32 g_7101A1E2EC;  // 0x7101A1E2EC
extern u32 g_7101A1E2F0;  // 0x7101A1E2F0

void Init_0125B240() {  // 0x710125B240
    // The original keeps the length in a callee-saved register across all calls.
    size_t len = Opaque<size_t>(0x24);
    g_7101A1C5E0 = 0;
    g_7101A1C5E4 = 0x54484B41;
    g_7101A1C5E8 = 0x434F4D50;
    g_7101A1C5EC = 0x54454D50;
    g_7101A1C5F0 = 0;
    g_7101A1C5F4 = 0x41435456;
    g_7101A1C5F8 = 0x49435456;
    g_7101A1C5FC = 0;
    g_7101A1C600 = 0x41435456;
    g_7101A1C604 = 0x49435456;
    g_7101A1C608 = 0x5844454C;
    g_7101A1C60C = 0x4C414354;
    g_7101A1C610 = 0x54414354;
    g_7101A1C614 = 0x41434D50;
    g_7101A1C618 = 0x49434D50;
    g_7101A1C61C = 0xFFFFFFFFFFFFFFFF;
    g_7101A1C628 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", len);
    g_7101A1C638.f_0 = 0x69D08E75;
    g_7101A1C638.f_4 = 0;
    g_7101A1C638.f_C = 0;
    g_7101A1C64C.f_0 = 0xF1735348;
    g_7101A1C64C.f_4 = 0;
    g_7101A1C64C.f_C = 0;
    g_7101A1C660.f_0 = 0x8E3F9FA5;
    g_7101A1C660.f_4 = 0;
    g_7101A1C660.f_C = 0;
    g_7101A1C674.f_0 = 0x12D934F4;
    g_7101A1C674.f_4 = 0;
    g_7101A1C674.f_C = 0;
    g_7101A1C688 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011", len);
    g_7101A1C698 = 0;
    g_7101A1E2BC = 0x5DFED9DE;
    g_7101A1E2C0 = 0xD7641504;
    g_7101A1E2C4 = 0xE15CB10F;
    g_7101A1E2C8 = 0x698C8246;
    g_7101A1E2CC = 0x520B599D;
    g_7101A1E2D0 = 0xF2B2F8F4;
    g_7101A1E2D4 = 0x99830B0B;
    g_7101A1E2D8 = 0x8326BA5E;
    g_7101A1E2DC = -13956.537109375f;
    g_7101A1E2E0 = 0xA1BCB4DD;
    g_7101A1E2E4 = 0xA56D6CDC;
    g_7101A1E2E8 = 0x840577A3;
    g_7101A1E2EC = 0x1182B9B2;
    g_7101A1E2F0 = 0xA5541477;
}

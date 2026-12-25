// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019552A0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019552B4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019552C8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019552E0 {
    u64 f_0;
    f32 f_8;
};

extern u64a4 g_7101955284;  // 0x7101955284
extern Guid g_7101955290;  // 0x7101955290
extern Obj_71019552A0 g_71019552A0;  // 0x71019552A0
extern Obj_71019552B4 g_71019552B4;  // 0x71019552B4
extern Obj_71019552C8 g_71019552C8;  // 0x71019552C8
extern Obj_71019552E0 g_71019552E0;  // 0x71019552E0
extern u32 g_7101955248;  // 0x7101955248
extern u32 g_710195524C;  // 0x710195524C
extern u32 g_7101955250;  // 0x7101955250
extern u32 g_7101955254;  // 0x7101955254
extern u32 g_7101955258;  // 0x7101955258
extern u32 g_710195525C;  // 0x710195525C
extern u32 g_7101955260;  // 0x7101955260
extern u32 g_7101955264;  // 0x7101955264
extern u32 g_7101955268;  // 0x7101955268
extern u32 g_710195526C;  // 0x710195526C
extern u32 g_7101955270;  // 0x7101955270
extern u32 g_7101955274;  // 0x7101955274
extern u32 g_7101955278;  // 0x7101955278
extern u32 g_710195527C;  // 0x710195527C
extern u32 g_7101955280;  // 0x7101955280

void Init_00FFF260() {  // 0x7100FFF260
    g_7101955248 = 0;
    g_710195524C = 0x54484B41;
    g_7101955250 = 0x434F4D50;
    g_7101955254 = 0x54454D50;
    g_7101955258 = 0;
    g_710195525C = 0x41435456;
    g_7101955260 = 0x49435456;
    g_7101955264 = 0;
    g_7101955268 = 0x41435456;
    g_710195526C = 0x49435456;
    g_7101955270 = 0x5844454C;
    g_7101955274 = 0x4C414354;
    g_7101955278 = 0x54414354;
    g_710195527C = 0x41434D50;
    g_7101955280 = 0x49434D50;
    g_7101955284 = 0xFFFFFFFFFFFFFFFF;
    g_7101955290 = ParseGuid("424EA566-E6F4-4C65-8E6B-E6CDE8A1E753", 0x24);
    g_71019552A0.f_0 = 0xF1735348;
    g_71019552A0.f_4 = 0;
    g_71019552A0.f_C = 0;
    g_71019552B4.f_0 = 0x8E3F9FA5;
    g_71019552B4.f_4 = 0;
    g_71019552B4.f_C = 0;
    g_71019552C8.f_0 = 0x12D934F4;
    g_71019552C8.f_4 = 0;
    g_71019552C8.f_C = 0;
    g_71019552E0 = Obj_71019552E0{0x3DCCCCCD3DCCCCCD, 0.10000000149011612f};
}

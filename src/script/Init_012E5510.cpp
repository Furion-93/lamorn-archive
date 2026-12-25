// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A832A0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A832B4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A832C8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A84F20 {
    u64 f_0;
    u64 f_8;
};

extern u64a4 g_7101A83298;  // 0x7101A83298
extern Obj_7101A832A0 g_7101A832A0;  // 0x7101A832A0
extern Obj_7101A832B4 g_7101A832B4;  // 0x7101A832B4
extern Obj_7101A832C8 g_7101A832C8;  // 0x7101A832C8
extern u64a4 g_7101A832DC;  // 0x7101A832DC
extern Guid g_7101A832E8;  // 0x7101A832E8
extern Obj_7101A84F20 g_7101A84F20;  // 0x7101A84F20
extern u32 g_7101A8325C;  // 0x7101A8325C
extern u32 g_7101A83260;  // 0x7101A83260
extern u32 g_7101A83264;  // 0x7101A83264
extern u32 g_7101A83268;  // 0x7101A83268
extern u32 g_7101A8326C;  // 0x7101A8326C
extern u32 g_7101A83270;  // 0x7101A83270
extern u32 g_7101A83274;  // 0x7101A83274
extern u32 g_7101A83278;  // 0x7101A83278
extern u32 g_7101A8327C;  // 0x7101A8327C
extern u32 g_7101A83280;  // 0x7101A83280
extern u32 g_7101A83284;  // 0x7101A83284
extern u32 g_7101A83288;  // 0x7101A83288
extern u32 g_7101A8328C;  // 0x7101A8328C
extern u32 g_7101A83290;  // 0x7101A83290
extern u32 g_7101A83294;  // 0x7101A83294
extern u32 g_7101A832F8;  // 0x7101A832F8
extern u8 g_7101A84F1C;  // 0x7101A84F1C
void F_71008DCE20(void*) __asm__("Fn_71008DCE20");
void F_710091EED0(void*) __asm__("Fn_710091EED0");

// M: the stores are scheduled differently (equiv: no difference)
// 0x71012E5510
void Init_012E5510() {
    g_7101A8325C = 0;
    g_7101A83260 = 0x54484B41;
    g_7101A83264 = 0x434F4D50;
    g_7101A83268 = 0x54454D50;
    g_7101A8326C = 0;
    g_7101A83270 = 0x41435456;
    g_7101A83274 = 0x49435456;
    g_7101A83278 = 0;
    g_7101A8327C = 0x41435456;
    g_7101A83280 = 0x49435456;
    g_7101A83284 = 0x5844454C;
    g_7101A83288 = 0x4C414354;
    g_7101A8328C = 0x54414354;
    g_7101A83290 = 0x41434D50;
    g_7101A83294 = 0x49434D50;
    g_7101A83298 = 0xFFFFFFFFFFFFFFFF;
    g_7101A832A0.f_0 = 0xF1735348;
    g_7101A832A0.f_4 = 0;
    g_7101A832A0.f_C = 0;
    g_7101A832B4.f_0 = 0x8E3F9FA5;
    g_7101A832B4.f_4 = 0;
    g_7101A832B4.f_C = 0;
    g_7101A832C8.f_0 = 0x12D934F4;
    g_7101A832C8.f_4 = 0;
    g_7101A832C8.f_C = 0;
    g_7101A832DC = 0xFFFFFFFFFFFFFFFF;
    g_7101A832E8 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_7101A832F8 = 0;
    g_7101A84F1C = 1;
    RegisterLocalType(0xED495BEE, (const void*)&F_71008DCE20,
                      (const void*)&F_710091EED0);  // hot
    g_7101A84F20 = Obj_7101A84F20{0x3F800000BF800000, 0x3F800000};
}

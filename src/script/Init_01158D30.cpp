// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019A13B4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019A13C8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019A13DC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71019A13A4;  // 0x71019A13A4
extern u64a4 g_71019A13AC;  // 0x71019A13AC
extern Obj_71019A13B4 g_71019A13B4;  // 0x71019A13B4
extern Obj_71019A13C8 g_71019A13C8;  // 0x71019A13C8
extern Obj_71019A13DC g_71019A13DC;  // 0x71019A13DC
extern Guid g_71019A13F0;  // 0x71019A13F0
extern u32 g_71019A1368;  // 0x71019A1368
extern u32 g_71019A136C;  // 0x71019A136C
extern u32 g_71019A1370;  // 0x71019A1370
extern u32 g_71019A1374;  // 0x71019A1374
extern u32 g_71019A1378;  // 0x71019A1378
extern u32 g_71019A137C;  // 0x71019A137C
extern u32 g_71019A1380;  // 0x71019A1380
extern u32 g_71019A1384;  // 0x71019A1384
extern u32 g_71019A1388;  // 0x71019A1388
extern u32 g_71019A138C;  // 0x71019A138C
extern u32 g_71019A1390;  // 0x71019A1390
extern u32 g_71019A1394;  // 0x71019A1394
extern u32 g_71019A1398;  // 0x71019A1398
extern u32 g_71019A139C;  // 0x71019A139C
extern u32 g_71019A13A0;  // 0x71019A13A0
extern u32 g_71019A1400;  // 0x71019A1400
extern bool g_71019A3024;  // 0x71019A3024
void F_7100A6CC90(void*) __asm__("Fn_7100A6CC90");
void F_71009DE4E0(void*) __asm__("Fn_71009DE4E0");

// 0x7101158D30
void Init_01158D30() {
    g_71019A1368 = 0;
    g_71019A136C = 0x54484B41;
    g_71019A1370 = 0x434F4D50;
    g_71019A1374 = 0x54454D50;
    g_71019A1378 = 0;
    g_71019A137C = 0x41435456;
    g_71019A1380 = 0x49435456;
    g_71019A1384 = 0;
    g_71019A1388 = 0x41435456;
    g_71019A138C = 0x49435456;
    g_71019A1390 = 0x5844454C;
    g_71019A1394 = 0x4C414354;
    g_71019A1398 = 0x54414354;
    g_71019A139C = 0x41434D50;
    g_71019A13A0 = 0x49434D50;
    g_71019A13A4 = 0xFFFFFFFFFFFFFFFF;
    g_71019A13AC = 0xFFFFFFFFFFFFFFFF;
    g_71019A13B4.f_C = 0;
    g_71019A13B4.f_0 = 0xF1735348;
    g_71019A13B4.f_4 = 0;
    g_71019A13C8.f_0 = 0x8E3F9FA5;
    g_71019A13C8.f_4 = 0;
    g_71019A13C8.f_C = 0;
    g_71019A13DC.f_0 = 0x12D934F4;
    g_71019A13DC.f_4 = 0;
    g_71019A13DC.f_C = 0;
    g_71019A13F0 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_71019A1400 = 0;
    g_71019A3024 = RegisterType(0x25C06FA9, (const void*)&F_7100A6CC90,
                                (const void*)&F_71009DE4E0);  // hot
}

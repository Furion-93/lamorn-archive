// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A6E240 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A6E254 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A6E268 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A6E27C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101A6E238;  // 0x7101A6E238
extern Obj_7101A6E240 g_7101A6E240;  // 0x7101A6E240
extern Obj_7101A6E254 g_7101A6E254;  // 0x7101A6E254
extern Obj_7101A6E268 g_7101A6E268;  // 0x7101A6E268
extern Obj_7101A6E27C g_7101A6E27C;  // 0x7101A6E27C
extern u64a4 g_7101A6FEB4;  // 0x7101A6FEB4
extern Guid g_7101A6FEC0;  // 0x7101A6FEC0
extern u32 g_7101A6E1FC;  // 0x7101A6E1FC
extern u32 g_7101A6E200;  // 0x7101A6E200
extern u32 g_7101A6E204;  // 0x7101A6E204
extern u32 g_7101A6E208;  // 0x7101A6E208
extern u32 g_7101A6E20C;  // 0x7101A6E20C
extern u32 g_7101A6E210;  // 0x7101A6E210
extern u32 g_7101A6E214;  // 0x7101A6E214
extern u32 g_7101A6E218;  // 0x7101A6E218
extern u32 g_7101A6E21C;  // 0x7101A6E21C
extern u32 g_7101A6E220;  // 0x7101A6E220
extern u32 g_7101A6E224;  // 0x7101A6E224
extern u32 g_7101A6E228;  // 0x7101A6E228
extern u32 g_7101A6E22C;  // 0x7101A6E22C
extern u32 g_7101A6E230;  // 0x7101A6E230
extern u32 g_7101A6E234;  // 0x7101A6E234
extern u32 g_7101A6E290;  // 0x7101A6E290
extern bool g_7101A6FED0;  // 0x7101A6FED0
void F_7100CF8430(void*) __asm__("fn_7100CF8430");
void F_7100CF8540(void*) __asm__("fn_7100CF8540");

// 0x71012AA750
void Init_012AA750() {
    g_7101A6E1FC = 0;
    g_7101A6E200 = 0x54484B41;
    g_7101A6E204 = 0x434F4D50;
    g_7101A6E208 = 0x54454D50;
    g_7101A6E20C = 0;
    g_7101A6E210 = 0x41435456;
    g_7101A6E214 = 0x49435456;
    g_7101A6E218 = 0;
    g_7101A6E21C = 0x41435456;
    g_7101A6E220 = 0x49435456;
    g_7101A6E224 = 0x5844454C;
    g_7101A6E228 = 0x4C414354;
    g_7101A6E22C = 0x54414354;
    g_7101A6E230 = 0x41434D50;
    g_7101A6E234 = 0x49434D50;
    g_7101A6E238 = 0xFFFFFFFFFFFFFFFF;
    g_7101A6E240.f_0 = 0xF1735348;
    g_7101A6E240.f_4 = 0;
    g_7101A6E240.f_C = 0;
    g_7101A6E254.f_0 = 0x8E3F9FA5;
    g_7101A6E254.f_4 = 0;
    g_7101A6E254.f_C = 0;
    g_7101A6E268.f_0 = 0x12D934F4;
    g_7101A6E268.f_4 = 0;
    g_7101A6E268.f_C = 0;
    g_7101A6E27C.f_0 = 0x69D08E75;
    g_7101A6E27C.f_4 = 0;
    g_7101A6E27C.f_C = 0;
    g_7101A6E290 = 0;
    g_7101A6FEB4 = 0xFFFFFFFFFFFFFFFF;
    g_7101A6FEC0 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_7101A6FED0 = RegisterLocalType(0x1443ADB3, (const void*)&F_7100CF8430,
                                     (const void*)&F_7100CF8540);  // hot
}

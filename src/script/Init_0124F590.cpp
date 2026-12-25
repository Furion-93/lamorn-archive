// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"
#include "util/Opaque.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A13528 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101A1350C;  // 0x7101A1350C
extern Guid g_7101A13518;  // 0x7101A13518
extern Obj_7101A13528 g_7101A13528;  // 0x7101A13528
extern Guid g_7101A13540;  // 0x7101A13540
extern u32 g_7101A134D0;  // 0x7101A134D0
extern u32 g_7101A134D4;  // 0x7101A134D4
extern u32 g_7101A134D8;  // 0x7101A134D8
extern u32 g_7101A134DC;  // 0x7101A134DC
extern u32 g_7101A134E0;  // 0x7101A134E0
extern u32 g_7101A134E4;  // 0x7101A134E4
extern u32 g_7101A134E8;  // 0x7101A134E8
extern u32 g_7101A134EC;  // 0x7101A134EC
extern u32 g_7101A134F0;  // 0x7101A134F0
extern u32 g_7101A134F4;  // 0x7101A134F4
extern u32 g_7101A134F8;  // 0x7101A134F8
extern u32 g_7101A134FC;  // 0x7101A134FC
extern u32 g_7101A13500;  // 0x7101A13500
extern u32 g_7101A13504;  // 0x7101A13504
extern u32 g_7101A13508;  // 0x7101A13508
extern u32 g_7101A13550;  // 0x7101A13550
extern f32 g_7101A15174;  // 0x7101A15174
extern f32 g_7101A15178;  // 0x7101A15178
extern u32 g_7101A1517C;  // 0x7101A1517C
extern u32 g_7101A15180;  // 0x7101A15180
extern u32 g_7101A15184;  // 0x7101A15184
extern u32 g_7101A15188;  // 0x7101A15188
extern u32 g_7101A1518C;  // 0x7101A1518C
extern u32 g_7101A15190;  // 0x7101A15190

void Init_0124F590() {  // 0x710124F590
    // The original keeps the length in a callee-saved register across all calls.
    size_t len = Opaque<size_t>(0x24);
    g_7101A134D0 = 0;
    g_7101A134D4 = 0x54484B41;
    g_7101A134D8 = 0x434F4D50;
    g_7101A134DC = 0x54454D50;
    g_7101A134E0 = 0;
    g_7101A134E4 = 0x41435456;
    g_7101A134E8 = 0x49435456;
    g_7101A134EC = 0;
    g_7101A134F0 = 0x41435456;
    g_7101A134F4 = 0x49435456;
    g_7101A134F8 = 0x5844454C;
    g_7101A134FC = 0x4C414354;
    g_7101A13500 = 0x54414354;
    g_7101A13504 = 0x41434D50;
    g_7101A13508 = 0x49434D50;
    g_7101A1350C = 0xFFFFFFFFFFFFFFFF;
    g_7101A13518 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", len);
    g_7101A13528.f_0 = 0x69D08E75;
    g_7101A13528.f_4 = 0;
    g_7101A13528.f_C = 0;
    g_7101A13540 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011", len);
    g_7101A13550 = 0;
    g_7101A15174 = 0.1745329201221466f;
    g_7101A15178 = 0.0872664600610733f;
    g_7101A1517C = 0x1D959583;
    g_7101A15180 = 0x78F3407C;
    g_7101A15184 = 0x88B3A0D2;
    g_7101A15188 = 0x8802D14B;
    g_7101A1518C = 0x8E3B9A5E;
    g_7101A15190 = 0x9AF65771;
}

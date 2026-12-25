// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"
#include "util/Opaque.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A50134 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A50148 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A5015C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101A5012C;  // 0x7101A5012C
extern Obj_7101A50134 g_7101A50134;  // 0x7101A50134
extern Obj_7101A50148 g_7101A50148;  // 0x7101A50148
extern Obj_7101A5015C g_7101A5015C;  // 0x7101A5015C
extern Guid g_7101A50170;  // 0x7101A50170
extern Guid g_7101A51DA8;  // 0x7101A51DA8
extern u32 g_7101A500F0;  // 0x7101A500F0
extern u32 g_7101A500F4;  // 0x7101A500F4
extern u32 g_7101A500F8;  // 0x7101A500F8
extern u32 g_7101A500FC;  // 0x7101A500FC
extern u32 g_7101A50100;  // 0x7101A50100
extern u32 g_7101A50104;  // 0x7101A50104
extern u32 g_7101A50108;  // 0x7101A50108
extern u32 g_7101A5010C;  // 0x7101A5010C
extern u32 g_7101A50110;  // 0x7101A50110
extern u32 g_7101A50114;  // 0x7101A50114
extern u32 g_7101A50118;  // 0x7101A50118
extern u32 g_7101A5011C;  // 0x7101A5011C
extern u32 g_7101A50120;  // 0x7101A50120
extern u32 g_7101A50124;  // 0x7101A50124
extern u32 g_7101A50128;  // 0x7101A50128
extern u32 g_7101A50180;  // 0x7101A50180

void Init_01298940() {  // 0x7101298940
    // The original keeps the length in a callee-saved register across all calls.
    size_t len = Opaque<size_t>(0x24);
    g_7101A500F0 = 0;
    g_7101A500F4 = 0x54484B41;
    g_7101A500F8 = 0x434F4D50;
    g_7101A500FC = 0x54454D50;
    g_7101A50100 = 0;
    g_7101A50104 = 0x41435456;
    g_7101A50108 = 0x49435456;
    g_7101A5010C = 0;
    g_7101A50110 = 0x41435456;
    g_7101A50114 = 0x49435456;
    g_7101A50118 = 0x5844454C;
    g_7101A5011C = 0x4C414354;
    g_7101A50120 = 0x54414354;
    g_7101A50124 = 0x41434D50;
    g_7101A50128 = 0x49434D50;
    g_7101A5012C = 0xFFFFFFFFFFFFFFFF;
    g_7101A50134.f_0 = 0xF1735348;
    g_7101A50134.f_4 = 0;
    g_7101A50134.f_C = 0;
    g_7101A50148.f_0 = 0x8E3F9FA5;
    g_7101A50148.f_4 = 0;
    g_7101A50148.f_C = 0;
    g_7101A5015C.f_0 = 0x12D934F4;
    g_7101A5015C.f_4 = 0;
    g_7101A5015C.f_C = 0;
    g_7101A50170 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011", len);
    g_7101A50180 = 0;
    g_7101A51DA8 = ParseGuid("1e85abbf-382f-4f57-883c-4a4d55a031be", len);
}

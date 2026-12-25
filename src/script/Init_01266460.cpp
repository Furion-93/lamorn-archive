// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"
#include "util/Opaque.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A2ACBC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A2ACD0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A2ACE4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A2AD08 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A2C960 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101A2ACBC g_7101A2ACBC;  // 0x7101A2ACBC
extern Obj_7101A2ACD0 g_7101A2ACD0;  // 0x7101A2ACD0
extern Obj_7101A2ACE4 g_7101A2ACE4;  // 0x7101A2ACE4
extern u64a4 g_7101A2ACF8;  // 0x7101A2ACF8
extern u64a4 g_7101A2AD00;  // 0x7101A2AD00
extern Obj_7101A2AD08 g_7101A2AD08;  // 0x7101A2AD08
extern Guid g_7101A2C940;  // 0x7101A2C940
extern Guid g_7101A2C950;  // 0x7101A2C950
extern Obj_7101A2C960 g_7101A2C960;  // 0x7101A2C960
extern u32 g_7101A2AC80;  // 0x7101A2AC80
extern u32 g_7101A2AC84;  // 0x7101A2AC84
extern u32 g_7101A2AC88;  // 0x7101A2AC88
extern u32 g_7101A2AC8C;  // 0x7101A2AC8C
extern u32 g_7101A2AC90;  // 0x7101A2AC90
extern u32 g_7101A2AC94;  // 0x7101A2AC94
extern u32 g_7101A2AC98;  // 0x7101A2AC98
extern u32 g_7101A2AC9C;  // 0x7101A2AC9C
extern u32 g_7101A2ACA0;  // 0x7101A2ACA0
extern u32 g_7101A2ACA4;  // 0x7101A2ACA4
extern u32 g_7101A2ACA8;  // 0x7101A2ACA8
extern u32 g_7101A2ACAC;  // 0x7101A2ACAC
extern u32 g_7101A2ACB0;  // 0x7101A2ACB0
extern u32 g_7101A2ACB4;  // 0x7101A2ACB4
extern u32 g_7101A2ACB8;  // 0x7101A2ACB8
extern u32 g_7101A2AD1C;  // 0x7101A2AD1C
extern u32 g_7101A2C974;  // 0x7101A2C974
extern u32 g_7101A2C978;  // 0x7101A2C978
extern u32 g_7101A2C97C;  // 0x7101A2C97C
extern u32 g_7101A2C980;  // 0x7101A2C980
extern u32 g_7101A2C984;  // 0x7101A2C984
extern u32 g_7101A2C988;  // 0x7101A2C988
extern u32 g_7101A2C98C;  // 0x7101A2C98C
extern u32 g_7101A2C990;  // 0x7101A2C990
extern u32 g_7101A2C994;  // 0x7101A2C994
extern f32 g_7101A2C998;  // 0x7101A2C998
extern u32 g_7101A2C99C;  // 0x7101A2C99C
extern u32 g_7101A2C9A0;  // 0x7101A2C9A0
extern u32 g_7101A2C9A4;  // 0x7101A2C9A4
extern u32 g_7101A2C9A8;  // 0x7101A2C9A8
extern u32 g_7101A2C9AC;  // 0x7101A2C9AC
extern u32 g_7101A2C9B0;  // 0x7101A2C9B0
extern u32 g_7101A2C9B4;  // 0x7101A2C9B4
extern u32 g_7101A2C9B8;  // 0x7101A2C9B8

void Init_01266460() {  // 0x7101266460
    // The original keeps the length in a callee-saved register across all calls.
    size_t len = Opaque<size_t>(0x24);
    g_7101A2AC80 = 0;
    g_7101A2AC84 = 0x54484B41;
    g_7101A2AC88 = 0x434F4D50;
    g_7101A2AC8C = 0x54454D50;
    g_7101A2AC90 = 0;
    g_7101A2AC94 = 0x41435456;
    g_7101A2AC98 = 0x49435456;
    g_7101A2AC9C = 0;
    g_7101A2ACA0 = 0x41435456;
    g_7101A2ACA4 = 0x49435456;
    g_7101A2ACA8 = 0x5844454C;
    g_7101A2ACAC = 0x4C414354;
    g_7101A2ACB0 = 0x54414354;
    g_7101A2ACB4 = 0x41434D50;
    g_7101A2ACB8 = 0x49434D50;
    g_7101A2ACBC.f_0 = 0xF1735348;
    g_7101A2ACBC.f_4 = 0;
    g_7101A2ACBC.f_C = 0;
    g_7101A2ACD0.f_0 = 0x8E3F9FA5;
    g_7101A2ACD0.f_4 = 0;
    g_7101A2ACD0.f_C = 0;
    g_7101A2ACE4.f_0 = 0x12D934F4;
    g_7101A2ACE4.f_4 = 0;
    g_7101A2ACE4.f_C = 0;
    g_7101A2ACF8 = 0xFFFFFFFFFFFFFFFF;
    g_7101A2AD00 = 0xFFFFFFFFFFFFFFFF;
    g_7101A2AD08.f_0 = 0x69D08E75;
    g_7101A2AD08.f_4 = 0;
    g_7101A2AD08.f_C = 0;
    g_7101A2AD1C = 0;
    g_7101A2C940 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", len);
    g_7101A2C950 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011", len);
    g_7101A2C960.f_0 = 0x25D4753B;
    g_7101A2C960.f_4 = 0;
    g_7101A2C960.f_C = 0;
    g_7101A2C974 = 0x85C77326;
    g_7101A2C978 = 0x1B30B95D;
    g_7101A2C97C = 0xCFD6372B;
    g_7101A2C980 = 0xF521FCB8;
    g_7101A2C984 = 0xFB1AEAAE;
    g_7101A2C988 = 0x2B2A0CA7;
    g_7101A2C98C = 0x5C58C5CD;
    g_7101A2C990 = 0x11991852;
    g_7101A2C994 = 0x717527B8;
    g_7101A2C998 = -0.00017074475181289017f;
    g_7101A2C99C = 0xA979FC1A;
    g_7101A2C9A0 = 0x45387EE;
    g_7101A2C9A4 = 0x6615EBBA;
    g_7101A2C9A8 = 0xA2F80A83;
    g_7101A2C9AC = 0x5B07DE81;
    g_7101A2C9B0 = 0x8E9DDBFC;
    g_7101A2C9B4 = 0x5471871D;
    g_7101A2C9B8 = 0x3D74657D;
}

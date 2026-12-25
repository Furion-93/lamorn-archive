// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"
#include "util/Opaque.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019E5FB8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019E5FCC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019E5FE0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019E5FF4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71019E5F9C;  // 0x71019E5F9C
extern Guid g_71019E5FA8;  // 0x71019E5FA8
extern Obj_71019E5FB8 g_71019E5FB8;  // 0x71019E5FB8
extern Obj_71019E5FCC g_71019E5FCC;  // 0x71019E5FCC
extern Obj_71019E5FE0 g_71019E5FE0;  // 0x71019E5FE0
extern Obj_71019E5FF4 g_71019E5FF4;  // 0x71019E5FF4
extern Guid g_71019E6008;  // 0x71019E6008
extern u32 g_71019E5F60;  // 0x71019E5F60
extern u32 g_71019E5F64;  // 0x71019E5F64
extern u32 g_71019E5F68;  // 0x71019E5F68
extern u32 g_71019E5F6C;  // 0x71019E5F6C
extern u32 g_71019E5F70;  // 0x71019E5F70
extern u32 g_71019E5F74;  // 0x71019E5F74
extern u32 g_71019E5F78;  // 0x71019E5F78
extern u32 g_71019E5F7C;  // 0x71019E5F7C
extern u32 g_71019E5F80;  // 0x71019E5F80
extern u32 g_71019E5F84;  // 0x71019E5F84
extern u32 g_71019E5F88;  // 0x71019E5F88
extern u32 g_71019E5F8C;  // 0x71019E5F8C
extern u32 g_71019E5F90;  // 0x71019E5F90
extern u32 g_71019E5F94;  // 0x71019E5F94
extern u32 g_71019E5F98;  // 0x71019E5F98
extern u32 g_71019E6018;  // 0x71019E6018
extern u32 g_71019E7C3C;  // 0x71019E7C3C
extern u32 g_71019E7C40;  // 0x71019E7C40
extern u32 g_71019E7C44;  // 0x71019E7C44
extern f32 g_71019E7C48;  // 0x71019E7C48
extern u32 g_71019E7C4C;  // 0x71019E7C4C
extern u32 g_71019E7C50;  // 0x71019E7C50
extern u32 g_71019E7C54;  // 0x71019E7C54
extern u32 g_71019E7C58;  // 0x71019E7C58
extern u32 g_71019E7C5C;  // 0x71019E7C5C
extern u32 g_71019E7C60;  // 0x71019E7C60
extern u32 g_71019E7C64;  // 0x71019E7C64
extern u32 g_71019E7C68;  // 0x71019E7C68
extern u32 g_71019E7C6C;  // 0x71019E7C6C
extern u32 g_71019E7C70;  // 0x71019E7C70

void Init_0120F040() {  // 0x710120F040
    // The original keeps the length in a callee-saved register across all calls.
    size_t len = Opaque<size_t>(0x24);
    g_71019E5F60 = 0;
    g_71019E5F64 = 0x54484B41;
    g_71019E5F68 = 0x434F4D50;
    g_71019E5F6C = 0x54454D50;
    g_71019E5F70 = 0;
    g_71019E5F74 = 0x41435456;
    g_71019E5F78 = 0x49435456;
    g_71019E5F7C = 0;
    g_71019E5F80 = 0x41435456;
    g_71019E5F84 = 0x49435456;
    g_71019E5F88 = 0x5844454C;
    g_71019E5F8C = 0x4C414354;
    g_71019E5F90 = 0x54414354;
    g_71019E5F94 = 0x41434D50;
    g_71019E5F98 = 0x49434D50;
    g_71019E5F9C = 0xFFFFFFFFFFFFFFFF;
    g_71019E5FA8 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", len);
    g_71019E5FB8.f_0 = 0x69D08E75;
    g_71019E5FB8.f_4 = 0;
    g_71019E5FB8.f_C = 0;
    g_71019E5FCC.f_0 = 0xF1735348;
    g_71019E5FCC.f_4 = 0;
    g_71019E5FCC.f_C = 0;
    g_71019E5FE0.f_0 = 0x8E3F9FA5;
    g_71019E5FE0.f_4 = 0;
    g_71019E5FE0.f_C = 0;
    g_71019E5FF4.f_0 = 0x12D934F4;
    g_71019E5FF4.f_4 = 0;
    g_71019E5FF4.f_C = 0;
    g_71019E6008 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011", len);
    g_71019E6018 = 0;
    g_71019E7C3C = 0xF0F90BCA;
    g_71019E7C40 = 0xA266FFB9;
    g_71019E7C44 = 0x94DFD8F7;
    g_71019E7C48 = -0.00326861091889441f;
    g_71019E7C4C = 0xEA4F2AF;
    g_71019E7C50 = 0x2AC216DA;
    g_71019E7C54 = 0xCEE61B63;
    g_71019E7C58 = 0x5B3EA4C4;
    g_71019E7C5C = 0xAD2AC2C8;
    g_71019E7C60 = 0x26D7044F;
    g_71019E7C64 = 0x5715E65E;
    g_71019E7C68 = 0xA7AA2D54;
    g_71019E7C6C = 0x7C966B6B;
    g_71019E7C70 = 0x5E065421;
}

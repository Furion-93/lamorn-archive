// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"
#include "util/Opaque.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019DCF98 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019DCFAC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019DCFC0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019DEC08 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71019DCF88;  // 0x71019DCF88
extern Obj_71019DCF98 g_71019DCF98;  // 0x71019DCF98
extern Obj_71019DCFAC g_71019DCFAC;  // 0x71019DCFAC
extern Obj_71019DCFC0 g_71019DCFC0;  // 0x71019DCFC0
extern Guid g_71019DEBF8;  // 0x71019DEBF8
extern Obj_71019DEC08 g_71019DEC08;  // 0x71019DEC08
extern Guid g_71019DEC20;  // 0x71019DEC20
extern Guid g_71019DEC30;  // 0x71019DEC30
extern u32 g_71019DCF4C;  // 0x71019DCF4C
extern u32 g_71019DCF50;  // 0x71019DCF50
extern u32 g_71019DCF54;  // 0x71019DCF54
extern u32 g_71019DCF58;  // 0x71019DCF58
extern u32 g_71019DCF5C;  // 0x71019DCF5C
extern u32 g_71019DCF60;  // 0x71019DCF60
extern u32 g_71019DCF64;  // 0x71019DCF64
extern u32 g_71019DCF68;  // 0x71019DCF68
extern u32 g_71019DCF6C;  // 0x71019DCF6C
extern u32 g_71019DCF70;  // 0x71019DCF70
extern u32 g_71019DCF74;  // 0x71019DCF74
extern u32 g_71019DCF78;  // 0x71019DCF78
extern u32 g_71019DCF7C;  // 0x71019DCF7C
extern u32 g_71019DCF80;  // 0x71019DCF80
extern u32 g_71019DCF84;  // 0x71019DCF84
extern f32 g_71019DCF90;  // 0x71019DCF90
extern f32 g_71019DCF94;  // 0x71019DCF94
extern u32 g_71019DCFD4;  // 0x71019DCFD4
extern u32 g_71019DEC40;  // 0x71019DEC40
extern u32 g_71019DEC44;  // 0x71019DEC44
extern u32 g_71019DEC48;  // 0x71019DEC48
extern u32 g_71019DEC4C;  // 0x71019DEC4C
extern u32 g_71019DEC50;  // 0x71019DEC50
extern u32 g_71019DEC54;  // 0x71019DEC54
extern u32 g_71019DEC58;  // 0x71019DEC58
extern u32 g_71019DEC5C;  // 0x71019DEC5C
extern u32 g_71019DEC60;  // 0x71019DEC60
extern u32 g_71019DEC64;  // 0x71019DEC64
extern u32 g_71019DEC68;  // 0x71019DEC68
extern u32 g_71019DEC6C;  // 0x71019DEC6C
extern u32 g_71019DEC70;  // 0x71019DEC70
extern u32 g_71019DEC74;  // 0x71019DEC74
extern u32 g_71019DEC78;  // 0x71019DEC78
extern u32 g_71019DEC7C;  // 0x71019DEC7C

void Init_01202310() {  // 0x7101202310
    // The original keeps the length in a callee-saved register across all calls.
    size_t len = Opaque<size_t>(0x24);
    g_71019DCF4C = 0;
    g_71019DCF50 = 0x54484B41;
    g_71019DCF54 = 0x434F4D50;
    g_71019DCF58 = 0x54454D50;
    g_71019DCF5C = 0;
    g_71019DCF60 = 0x41435456;
    g_71019DCF64 = 0x49435456;
    g_71019DCF68 = 0;
    g_71019DCF6C = 0x41435456;
    g_71019DCF70 = 0x49435456;
    g_71019DCF74 = 0x5844454C;
    g_71019DCF78 = 0x4C414354;
    g_71019DCF7C = 0x54414354;
    g_71019DCF80 = 0x41434D50;
    g_71019DCF84 = 0x49434D50;
    g_71019DCF88 = 0xFFFFFFFFFFFFFFFF;
    g_71019DCF90 = 0.1745329201221466f;
    g_71019DCF94 = 0.0872664600610733f;
    g_71019DCF98.f_0 = 0xF1735348;
    g_71019DCF98.f_4 = 0;
    g_71019DCF98.f_C = 0;
    g_71019DCFAC.f_0 = 0x8E3F9FA5;
    g_71019DCFAC.f_4 = 0;
    g_71019DCFAC.f_C = 0;
    g_71019DCFC0.f_0 = 0x12D934F4;
    g_71019DCFC0.f_4 = 0;
    g_71019DCFC0.f_C = 0;
    g_71019DCFD4 = 0;
    g_71019DEBF8 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", len);
    g_71019DEC08.f_0 = 0x69D08E75;
    g_71019DEC08.f_4 = 0;
    g_71019DEC08.f_C = 0;
    g_71019DEC20 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011", len);
    g_71019DEC30 = ParseGuid("8251ceb6-4f38-4400-aa14-343527958a12", len);
    g_71019DEC40 = 0x870AE153;
    g_71019DEC44 = 0xD82A33E1;
    g_71019DEC48 = 0x7E648C44;
    g_71019DEC4C = 0xAE78E9A;
    g_71019DEC50 = 0x274E68BD;
    g_71019DEC54 = 0xE61307A7;
    g_71019DEC58 = 0x984A3DCB;
    g_71019DEC5C = 0x59F2DD60;
    g_71019DEC60 = 0x624D1C76;
    g_71019DEC64 = 0x264DAB98;
    g_71019DEC68 = 0x2542D35C;
    g_71019DEC6C = 0x719B1F68;
    g_71019DEC70 = 0x93DE473C;
    g_71019DEC74 = 0xA3329F3;
    g_71019DEC78 = 0x5E1401C3;
    g_71019DEC7C = 0x8323ECE7;
}

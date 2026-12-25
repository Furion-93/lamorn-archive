// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019F1024 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019F1038 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019F104C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019F1060 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71019F101C;  // 0x71019F101C
extern Obj_71019F1024 g_71019F1024;  // 0x71019F1024
extern Obj_71019F1038 g_71019F1038;  // 0x71019F1038
extern Obj_71019F104C g_71019F104C;  // 0x71019F104C
extern Obj_71019F1060 g_71019F1060;  // 0x71019F1060
extern u64a4 g_71019F1074;  // 0x71019F1074
extern Guid g_71019F1080;  // 0x71019F1080
extern u32 g_71019F0FE0;  // 0x71019F0FE0
extern u32 g_71019F0FE4;  // 0x71019F0FE4
extern u32 g_71019F0FE8;  // 0x71019F0FE8
extern u32 g_71019F0FEC;  // 0x71019F0FEC
extern u32 g_71019F0FF0;  // 0x71019F0FF0
extern u32 g_71019F0FF4;  // 0x71019F0FF4
extern u32 g_71019F0FF8;  // 0x71019F0FF8
extern u32 g_71019F0FFC;  // 0x71019F0FFC
extern u32 g_71019F1000;  // 0x71019F1000
extern u32 g_71019F1004;  // 0x71019F1004
extern u32 g_71019F1008;  // 0x71019F1008
extern u32 g_71019F100C;  // 0x71019F100C
extern u32 g_71019F1010;  // 0x71019F1010
extern u32 g_71019F1014;  // 0x71019F1014
extern u32 g_71019F1018;  // 0x71019F1018
extern u32 g_71019F1090;  // 0x71019F1090
extern u32 g_71019F2CB4;  // 0x71019F2CB4
extern u32 g_71019F2CB8;  // 0x71019F2CB8

void Init_0121EB60() {  // 0x710121EB60
    g_71019F0FE0 = 0;
    g_71019F0FE4 = 0x54484B41;
    g_71019F0FE8 = 0x434F4D50;
    g_71019F0FEC = 0x54454D50;
    g_71019F0FF0 = 0;
    g_71019F0FF4 = 0x41435456;
    g_71019F0FF8 = 0x49435456;
    g_71019F0FFC = 0;
    g_71019F1000 = 0x41435456;
    g_71019F1004 = 0x49435456;
    g_71019F1008 = 0x5844454C;
    g_71019F100C = 0x4C414354;
    g_71019F1010 = 0x54414354;
    g_71019F1014 = 0x41434D50;
    g_71019F1018 = 0x49434D50;
    g_71019F101C = 0xFFFFFFFFFFFFFFFF;
    g_71019F1024.f_0 = 0xF1735348;
    g_71019F1024.f_4 = 0;
    g_71019F1024.f_C = 0;
    g_71019F1038.f_0 = 0x8E3F9FA5;
    g_71019F1038.f_4 = 0;
    g_71019F1038.f_C = 0;
    g_71019F104C.f_0 = 0x12D934F4;
    g_71019F104C.f_4 = 0;
    g_71019F104C.f_C = 0;
    g_71019F1060.f_0 = 0x69D08E75;
    g_71019F1060.f_4 = 0;
    g_71019F1060.f_C = 0;
    g_71019F1074 = 0xFFFFFFFFFFFFFFFF;
    g_71019F1080 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_71019F1090 = 0;
    g_71019F2CB4 = 0x652B4480;
    g_71019F2CB8 = 0x3346C13D;
}

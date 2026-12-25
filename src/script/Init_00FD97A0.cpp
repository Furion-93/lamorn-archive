// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101946A6C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101946A80 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101946A94 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101946A5C;  // 0x7101946A5C
extern u64a4 g_7101946A64;  // 0x7101946A64
extern Obj_7101946A6C g_7101946A6C;  // 0x7101946A6C
extern Obj_7101946A80 g_7101946A80;  // 0x7101946A80
extern Obj_7101946A94 g_7101946A94;  // 0x7101946A94
extern Guid g_7101946AA8;  // 0x7101946AA8
extern u32 g_7101946A20;  // 0x7101946A20
extern u32 g_7101946A24;  // 0x7101946A24
extern u32 g_7101946A28;  // 0x7101946A28
extern u32 g_7101946A2C;  // 0x7101946A2C
extern u32 g_7101946A30;  // 0x7101946A30
extern u32 g_7101946A34;  // 0x7101946A34
extern u32 g_7101946A38;  // 0x7101946A38
extern u32 g_7101946A3C;  // 0x7101946A3C
extern u32 g_7101946A40;  // 0x7101946A40
extern u32 g_7101946A44;  // 0x7101946A44
extern u32 g_7101946A48;  // 0x7101946A48
extern u32 g_7101946A4C;  // 0x7101946A4C
extern u32 g_7101946A50;  // 0x7101946A50
extern u32 g_7101946A54;  // 0x7101946A54
extern u32 g_7101946A58;  // 0x7101946A58
extern u32 g_7101946AB8;  // 0x7101946AB8
extern u32 g_71019486DC;  // 0x71019486DC
extern u32 g_71019486E0;  // 0x71019486E0
extern u32 g_71019486E4;  // 0x71019486E4
extern u32 g_71019486E8;  // 0x71019486E8

void Init_00FD97A0() {  // 0x7100FD97A0
    g_7101946A20 = 0;
    g_7101946A24 = 0x54484B41;
    g_7101946A28 = 0x434F4D50;
    g_7101946A2C = 0x54454D50;
    g_7101946A30 = 0;
    g_7101946A34 = 0x41435456;
    g_7101946A38 = 0x49435456;
    g_7101946A3C = 0;
    g_7101946A40 = 0x41435456;
    g_7101946A44 = 0x49435456;
    g_7101946A48 = 0x5844454C;
    g_7101946A4C = 0x4C414354;
    g_7101946A50 = 0x54414354;
    g_7101946A54 = 0x41434D50;
    g_7101946A58 = 0x49434D50;
    g_7101946A5C = 0xFFFFFFFFFFFFFFFF;
    g_7101946A64 = 0xFFFFFFFFFFFFFFFF;
    g_7101946A6C.f_C = 0;
    g_7101946A6C.f_0 = 0xF1735348;
    g_7101946A6C.f_4 = 0;
    g_7101946A80.f_C = 0;
    g_7101946A80.f_0 = 0x8E3F9FA5;
    g_7101946A80.f_4 = 0;
    g_7101946A94.f_C = 0;
    g_7101946A94.f_0 = 0x12D934F4;
    g_7101946A94.f_4 = 0;
    g_7101946AA8 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_7101946AB8 = 0;
    g_71019486DC = 0xF29A3C86;
    g_71019486E0 = 0x7BDD0829;
    g_71019486E4 = 0x2DAB2804;
    g_71019486E8 = 0x522E5BBF;
}

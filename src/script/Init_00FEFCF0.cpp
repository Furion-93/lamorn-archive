// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710194C0E8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710194C0FC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710194C110 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710194C124 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_710194C0E0;  // 0x710194C0E0
extern Obj_710194C0E8 g_710194C0E8;  // 0x710194C0E8
extern Obj_710194C0FC g_710194C0FC;  // 0x710194C0FC
extern Obj_710194C110 g_710194C110;  // 0x710194C110
extern Obj_710194C124 g_710194C124;  // 0x710194C124
extern u64a4 g_710194C138;  // 0x710194C138
extern Guid g_710194C140;  // 0x710194C140
extern u32 g_710194C0A4;  // 0x710194C0A4
extern u32 g_710194C0A8;  // 0x710194C0A8
extern u32 g_710194C0AC;  // 0x710194C0AC
extern u32 g_710194C0B0;  // 0x710194C0B0
extern u32 g_710194C0B4;  // 0x710194C0B4
extern u32 g_710194C0B8;  // 0x710194C0B8
extern u32 g_710194C0BC;  // 0x710194C0BC
extern u32 g_710194C0C0;  // 0x710194C0C0
extern u32 g_710194C0C4;  // 0x710194C0C4
extern u32 g_710194C0C8;  // 0x710194C0C8
extern u32 g_710194C0CC;  // 0x710194C0CC
extern u32 g_710194C0D0;  // 0x710194C0D0
extern u32 g_710194C0D4;  // 0x710194C0D4
extern u32 g_710194C0D8;  // 0x710194C0D8
extern u32 g_710194C0DC;  // 0x710194C0DC
extern u32 g_710194C150;  // 0x710194C150
extern u32 g_710194DD74;  // 0x710194DD74
extern u32 g_710194DD78;  // 0x710194DD78
extern u32 g_710194DD7C;  // 0x710194DD7C
extern u32 g_710194DD80;  // 0x710194DD80
extern u32 g_710194DD84;  // 0x710194DD84
extern u32 g_710194DD88;  // 0x710194DD88
extern u32 g_710194DD8C;  // 0x710194DD8C
extern u32 g_710194DD90;  // 0x710194DD90
extern f32 g_710194DD94;  // 0x710194DD94
extern u32 g_710194DD98;  // 0x710194DD98
extern u32 g_710194DD9C;  // 0x710194DD9C

void Init_00FEFCF0() {  // 0x7100FEFCF0
    g_710194C0A4 = 0;
    g_710194C0A8 = 0x54484B41;
    g_710194C0AC = 0x434F4D50;
    g_710194C0B0 = 0x54454D50;
    g_710194C0B4 = 0;
    g_710194C0B8 = 0x41435456;
    g_710194C0BC = 0x49435456;
    g_710194C0C0 = 0;
    g_710194C0C4 = 0x41435456;
    g_710194C0C8 = 0x49435456;
    g_710194C0CC = 0x5844454C;
    g_710194C0D0 = 0x4C414354;
    g_710194C0D4 = 0x54414354;
    g_710194C0D8 = 0x41434D50;
    g_710194C0DC = 0x49434D50;
    g_710194C0E0 = 0xFFFFFFFFFFFFFFFF;
    g_710194C0E8.f_0 = 0x69D08E75;
    g_710194C0E8.f_4 = 0;
    g_710194C0E8.f_C = 0;
    g_710194C0FC.f_0 = 0xF1735348;
    g_710194C0FC.f_4 = 0;
    g_710194C0FC.f_C = 0;
    g_710194C110.f_0 = 0x8E3F9FA5;
    g_710194C110.f_4 = 0;
    g_710194C110.f_C = 0;
    g_710194C124.f_0 = 0x12D934F4;
    g_710194C124.f_4 = 0;
    g_710194C124.f_C = 0;
    g_710194C138 = 0xFFFFFFFFFFFFFFFF;
    g_710194C140 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_710194C150 = 0;
    g_710194DD74 = 0xCF9D89BB;
    g_710194DD78 = 0x12346577;
    g_710194DD7C = 0x6AF09AE7;
    g_710194DD80 = 0xF7A1C7B1;
    g_710194DD84 = 0xE0F2477E;
    g_710194DD88 = 0x7EE087A2;
    g_710194DD8C = 0x68ABFDCB;
    g_710194DD90 = 0xD02106DF;
    g_710194DD94 = 128472.65625f;
    g_710194DD98 = 0xAC2F9559;
    g_710194DD9C = 0x5106A627;
}

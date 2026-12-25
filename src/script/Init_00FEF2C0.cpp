// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710194A408 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710194A41C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710194A430 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_710194A408 g_710194A408;  // 0x710194A408
extern Obj_710194A41C g_710194A41C;  // 0x710194A41C
extern Obj_710194A430 g_710194A430;  // 0x710194A430
extern u64a4 g_710194A444;  // 0x710194A444
extern u64a4 g_710194A44C;  // 0x710194A44C
extern Guid g_710194A458;  // 0x710194A458
extern u32 g_710194A3CC;  // 0x710194A3CC
extern u32 g_710194A3D0;  // 0x710194A3D0
extern u32 g_710194A3D4;  // 0x710194A3D4
extern u32 g_710194A3D8;  // 0x710194A3D8
extern u32 g_710194A3DC;  // 0x710194A3DC
extern u32 g_710194A3E0;  // 0x710194A3E0
extern u32 g_710194A3E4;  // 0x710194A3E4
extern u32 g_710194A3E8;  // 0x710194A3E8
extern u32 g_710194A3EC;  // 0x710194A3EC
extern u32 g_710194A3F0;  // 0x710194A3F0
extern u32 g_710194A3F4;  // 0x710194A3F4
extern u32 g_710194A3F8;  // 0x710194A3F8
extern u32 g_710194A3FC;  // 0x710194A3FC
extern u32 g_710194A400;  // 0x710194A400
extern u32 g_710194A404;  // 0x710194A404
extern u32 g_710194A468;  // 0x710194A468
extern u32 g_710194C08C;  // 0x710194C08C
extern u32 g_710194C090;  // 0x710194C090
extern u32 g_710194C094;  // 0x710194C094
extern u32 g_710194C098;  // 0x710194C098
extern u32 g_710194C09C;  // 0x710194C09C
extern u32 g_710194C0A0;  // 0x710194C0A0

void Init_00FEF2C0() {  // 0x7100FEF2C0
    g_710194A3CC = 0;
    g_710194A3D0 = 0x54484B41;
    g_710194A3D4 = 0x434F4D50;
    g_710194A3D8 = 0x54454D50;
    g_710194A3DC = 0;
    g_710194A3E0 = 0x41435456;
    g_710194A3E4 = 0x49435456;
    g_710194A3E8 = 0;
    g_710194A3EC = 0x41435456;
    g_710194A3F0 = 0x49435456;
    g_710194A3F4 = 0x5844454C;
    g_710194A3F8 = 0x4C414354;
    g_710194A3FC = 0x54414354;
    g_710194A400 = 0x41434D50;
    g_710194A404 = 0x49434D50;
    g_710194A408.f_0 = 0xF1735348;
    g_710194A408.f_4 = 0;
    g_710194A408.f_C = 0;
    g_710194A41C.f_0 = 0x8E3F9FA5;
    g_710194A41C.f_4 = 0;
    g_710194A41C.f_C = 0;
    g_710194A430.f_0 = 0x12D934F4;
    g_710194A430.f_4 = 0;
    g_710194A430.f_C = 0;
    g_710194A444 = 0xFFFFFFFFFFFFFFFF;
    g_710194A44C = 0xFFFFFFFFFFFFFFFF;
    g_710194A458 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_710194A468 = 0;
    g_710194C08C = 0x1F9F4B12;
    g_710194C090 = 0x1CEA3EE3;
    g_710194C094 = 0x74F1D139;
    g_710194C098 = 0xF9252CCF;
    g_710194C09C = 0x9F9686D2;
    g_710194C0A0 = 0x2270A505;
}

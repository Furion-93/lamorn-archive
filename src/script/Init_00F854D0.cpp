// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71018FBC78 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018FBC8C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018FBCA0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_71018FBC78 g_71018FBC78;  // 0x71018FBC78
extern Obj_71018FBC8C g_71018FBC8C;  // 0x71018FBC8C
extern Obj_71018FBCA0 g_71018FBCA0;  // 0x71018FBCA0
extern u64a4 g_71018FBCB4;  // 0x71018FBCB4
extern u64a4 g_71018FBCBC;  // 0x71018FBCBC
extern Guid g_71018FBCC8;  // 0x71018FBCC8
extern u32 g_71018FBC3C;  // 0x71018FBC3C
extern u32 g_71018FBC40;  // 0x71018FBC40
extern u32 g_71018FBC44;  // 0x71018FBC44
extern u32 g_71018FBC48;  // 0x71018FBC48
extern u32 g_71018FBC4C;  // 0x71018FBC4C
extern u32 g_71018FBC50;  // 0x71018FBC50
extern u32 g_71018FBC54;  // 0x71018FBC54
extern u32 g_71018FBC58;  // 0x71018FBC58
extern u32 g_71018FBC5C;  // 0x71018FBC5C
extern u32 g_71018FBC60;  // 0x71018FBC60
extern u32 g_71018FBC64;  // 0x71018FBC64
extern u32 g_71018FBC68;  // 0x71018FBC68
extern u32 g_71018FBC6C;  // 0x71018FBC6C
extern u32 g_71018FBC70;  // 0x71018FBC70
extern u32 g_71018FBC74;  // 0x71018FBC74
extern u32 g_71018FBCD8;  // 0x71018FBCD8

void Init_00F854D0() {  // 0x7100F854D0
    g_71018FBC3C = 0;
    g_71018FBC40 = 0x54484B41;
    g_71018FBC44 = 0x434F4D50;
    g_71018FBC48 = 0x54454D50;
    g_71018FBC4C = 0;
    g_71018FBC50 = 0x41435456;
    g_71018FBC54 = 0x49435456;
    g_71018FBC58 = 0;
    g_71018FBC5C = 0x41435456;
    g_71018FBC60 = 0x49435456;
    g_71018FBC64 = 0x5844454C;
    g_71018FBC68 = 0x4C414354;
    g_71018FBC6C = 0x54414354;
    g_71018FBC70 = 0x41434D50;
    g_71018FBC74 = 0x49434D50;
    g_71018FBC78.f_0 = 0xF1735348;
    g_71018FBC78.f_4 = 0;
    g_71018FBC78.f_C = 0;
    g_71018FBC8C.f_0 = 0x8E3F9FA5;
    g_71018FBC8C.f_4 = 0;
    g_71018FBC8C.f_C = 0;
    g_71018FBCA0.f_0 = 0x12D934F4;
    g_71018FBCA0.f_4 = 0;
    g_71018FBCA0.f_C = 0;
    g_71018FBCB4 = 0xFFFFFFFFFFFFFFFF;
    g_71018FBCBC = 0xFFFFFFFFFFFFFFFF;
    g_71018FBCC8 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_71018FBCD8 = 0;
}

// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A60440 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A60454 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A60468 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101A60438;  // 0x7101A60438
extern Obj_7101A60440 g_7101A60440;  // 0x7101A60440
extern Obj_7101A60454 g_7101A60454;  // 0x7101A60454
extern Obj_7101A60468 g_7101A60468;  // 0x7101A60468
extern Guid g_7101A60480;  // 0x7101A60480
extern u32 g_7101A603FC;  // 0x7101A603FC
extern u32 g_7101A60400;  // 0x7101A60400
extern u32 g_7101A60404;  // 0x7101A60404
extern u32 g_7101A60408;  // 0x7101A60408
extern u32 g_7101A6040C;  // 0x7101A6040C
extern u32 g_7101A60410;  // 0x7101A60410
extern u32 g_7101A60414;  // 0x7101A60414
extern u32 g_7101A60418;  // 0x7101A60418
extern u32 g_7101A6041C;  // 0x7101A6041C
extern u32 g_7101A60420;  // 0x7101A60420
extern u32 g_7101A60424;  // 0x7101A60424
extern u32 g_7101A60428;  // 0x7101A60428
extern u32 g_7101A6042C;  // 0x7101A6042C
extern u32 g_7101A60430;  // 0x7101A60430
extern u32 g_7101A60434;  // 0x7101A60434
extern u32 g_7101A60490;  // 0x7101A60490
extern u32 g_7101A620B4;  // 0x7101A620B4
extern u32 g_7101A620B8;  // 0x7101A620B8
extern u32 g_7101A620BC;  // 0x7101A620BC
extern u32 g_7101A620C0;  // 0x7101A620C0
extern u32 g_7101A620C4;  // 0x7101A620C4
extern u32 g_7101A620C8;  // 0x7101A620C8
extern u32 g_7101A620CC;  // 0x7101A620CC
extern u32 g_7101A620D0;  // 0x7101A620D0

void Init_012A02A0() {  // 0x71012A02A0
    g_7101A603FC = 0;
    g_7101A60400 = 0x54484B41;
    g_7101A60404 = 0x434F4D50;
    g_7101A60408 = 0x54454D50;
    g_7101A6040C = 0;
    g_7101A60410 = 0x41435456;
    g_7101A60414 = 0x49435456;
    g_7101A60418 = 0;
    g_7101A6041C = 0x41435456;
    g_7101A60420 = 0x49435456;
    g_7101A60424 = 0x5844454C;
    g_7101A60428 = 0x4C414354;
    g_7101A6042C = 0x54414354;
    g_7101A60430 = 0x41434D50;
    g_7101A60434 = 0x49434D50;
    g_7101A60438 = 0xFFFFFFFFFFFFFFFF;
    g_7101A60440.f_0 = 0xF1735348;
    g_7101A60440.f_4 = 0;
    g_7101A60440.f_C = 0;
    g_7101A60454.f_0 = 0x8E3F9FA5;
    g_7101A60454.f_4 = 0;
    g_7101A60454.f_C = 0;
    g_7101A60468.f_0 = 0x12D934F4;
    g_7101A60468.f_4 = 0;
    g_7101A60468.f_C = 0;
    g_7101A60480 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011", 0x24);
    g_7101A60490 = 0;
    g_7101A620B4 = 0xDBB23642;
    g_7101A620B8 = 0x302E0FF8;
    g_7101A620BC = 0x11E3DD21;
    g_7101A620C0 = 0x7E9527B1;
    g_7101A620C4 = 0x7D775F72;
    g_7101A620C8 = 0xD18E880D;
    g_7101A620CC = 0xF502A18F;
    g_7101A620D0 = 0xEAD0A979;
}

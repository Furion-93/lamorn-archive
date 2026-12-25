// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71018D3C50 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018D3C64 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018D3C78 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71018D3C34;  // 0x71018D3C34
extern Guid g_71018D3C40;  // 0x71018D3C40
extern Obj_71018D3C50 g_71018D3C50;  // 0x71018D3C50
extern Obj_71018D3C64 g_71018D3C64;  // 0x71018D3C64
extern Obj_71018D3C78 g_71018D3C78;  // 0x71018D3C78
extern u64a4 g_71018D3C8C;  // 0x71018D3C8C
extern u32 g_71018D3BF8;  // 0x71018D3BF8
extern u32 g_71018D3BFC;  // 0x71018D3BFC
extern u32 g_71018D3C00;  // 0x71018D3C00
extern u32 g_71018D3C04;  // 0x71018D3C04
extern u32 g_71018D3C08;  // 0x71018D3C08
extern u32 g_71018D3C0C;  // 0x71018D3C0C
extern u32 g_71018D3C10;  // 0x71018D3C10
extern u32 g_71018D3C14;  // 0x71018D3C14
extern u32 g_71018D3C18;  // 0x71018D3C18
extern u32 g_71018D3C1C;  // 0x71018D3C1C
extern u32 g_71018D3C20;  // 0x71018D3C20
extern u32 g_71018D3C24;  // 0x71018D3C24
extern u32 g_71018D3C28;  // 0x71018D3C28
extern u32 g_71018D3C2C;  // 0x71018D3C2C
extern u32 g_71018D3C30;  // 0x71018D3C30
extern u32 g_71018D3C94;  // 0x71018D3C94

void Init_00F48D20() {  // 0x7100F48D20
    g_71018D3BF8 = 0;
    g_71018D3BFC = 0x54484B41;
    g_71018D3C00 = 0x434F4D50;
    g_71018D3C04 = 0x54454D50;
    g_71018D3C08 = 0;
    g_71018D3C0C = 0x41435456;
    g_71018D3C10 = 0x49435456;
    g_71018D3C14 = 0;
    g_71018D3C18 = 0x41435456;
    g_71018D3C1C = 0x49435456;
    g_71018D3C20 = 0x5844454C;
    g_71018D3C24 = 0x4C414354;
    g_71018D3C28 = 0x54414354;
    g_71018D3C2C = 0x41434D50;
    g_71018D3C30 = 0x49434D50;
    g_71018D3C34 = 0xFFFFFFFFFFFFFFFF;
    g_71018D3C40 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_71018D3C50.f_0 = 0xF1735348;
    g_71018D3C50.f_4 = 0;
    g_71018D3C50.f_C = 0;
    g_71018D3C64.f_0 = 0x8E3F9FA5;
    g_71018D3C64.f_4 = 0;
    g_71018D3C64.f_C = 0;
    g_71018D3C78.f_0 = 0x12D934F4;
    g_71018D3C78.f_4 = 0;
    g_71018D3C78.f_C = 0;
    g_71018D3C8C = 0xFFFFFFFFFFFFFFFF;
    g_71018D3C94 = 0;
}

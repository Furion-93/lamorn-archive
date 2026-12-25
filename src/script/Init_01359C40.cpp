// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101AB7D30 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101AB7D44 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101AB7D58 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101AB7D28;  // 0x7101AB7D28
extern Obj_7101AB7D30 g_7101AB7D30;  // 0x7101AB7D30
extern Obj_7101AB7D44 g_7101AB7D44;  // 0x7101AB7D44
extern Obj_7101AB7D58 g_7101AB7D58;  // 0x7101AB7D58
extern Guid g_7101AB7D70;  // 0x7101AB7D70
extern u32 g_7101AB7CEC;  // 0x7101AB7CEC
extern u32 g_7101AB7CF0;  // 0x7101AB7CF0
extern u32 g_7101AB7CF4;  // 0x7101AB7CF4
extern u32 g_7101AB7CF8;  // 0x7101AB7CF8
extern u32 g_7101AB7CFC;  // 0x7101AB7CFC
extern u32 g_7101AB7D00;  // 0x7101AB7D00
extern u32 g_7101AB7D04;  // 0x7101AB7D04
extern u32 g_7101AB7D08;  // 0x7101AB7D08
extern u32 g_7101AB7D0C;  // 0x7101AB7D0C
extern u32 g_7101AB7D10;  // 0x7101AB7D10
extern u32 g_7101AB7D14;  // 0x7101AB7D14
extern u32 g_7101AB7D18;  // 0x7101AB7D18
extern u32 g_7101AB7D1C;  // 0x7101AB7D1C
extern u32 g_7101AB7D20;  // 0x7101AB7D20
extern u32 g_7101AB7D24;  // 0x7101AB7D24
extern u32 g_7101AB7D80;  // 0x7101AB7D80
extern u32 g_7101AB99A4;  // 0x7101AB99A4
extern u32 g_7101AB99A8;  // 0x7101AB99A8

void Init_01359C40() {  // 0x7101359C40
    g_7101AB7CEC = 0;
    g_7101AB7CF0 = 0x54484B41;
    g_7101AB7CF4 = 0x434F4D50;
    g_7101AB7CF8 = 0x54454D50;
    g_7101AB7CFC = 0;
    g_7101AB7D00 = 0x41435456;
    g_7101AB7D04 = 0x49435456;
    g_7101AB7D08 = 0;
    g_7101AB7D0C = 0x41435456;
    g_7101AB7D10 = 0x49435456;
    g_7101AB7D14 = 0x5844454C;
    g_7101AB7D18 = 0x4C414354;
    g_7101AB7D1C = 0x54414354;
    g_7101AB7D20 = 0x41434D50;
    g_7101AB7D24 = 0x49434D50;
    g_7101AB7D28 = 0xFFFFFFFFFFFFFFFF;
    g_7101AB7D30.f_0 = 0xF1735348;
    g_7101AB7D30.f_4 = 0;
    g_7101AB7D30.f_C = 0;
    g_7101AB7D44.f_0 = 0x8E3F9FA5;
    g_7101AB7D44.f_4 = 0;
    g_7101AB7D44.f_C = 0;
    g_7101AB7D58.f_0 = 0x12D934F4;
    g_7101AB7D58.f_4 = 0;
    g_7101AB7D58.f_C = 0;
    g_7101AB7D70 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011", 0x24);
    g_7101AB7D80 = 0;
    g_7101AB99A4 = 0x976F4155;
    g_7101AB99A8 = 0x58D4DAE5;
}

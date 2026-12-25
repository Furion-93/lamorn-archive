// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A7BA74 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A7BA88 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A7BA9C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101A7BA64;  // 0x7101A7BA64
extern u64a4 g_7101A7BA6C;  // 0x7101A7BA6C
extern Obj_7101A7BA74 g_7101A7BA74;  // 0x7101A7BA74
extern Obj_7101A7BA88 g_7101A7BA88;  // 0x7101A7BA88
extern Obj_7101A7BA9C g_7101A7BA9C;  // 0x7101A7BA9C
extern Guid g_7101A7BAB0;  // 0x7101A7BAB0
extern u32 g_7101A7BA28;  // 0x7101A7BA28
extern u32 g_7101A7BA2C;  // 0x7101A7BA2C
extern u32 g_7101A7BA30;  // 0x7101A7BA30
extern u32 g_7101A7BA34;  // 0x7101A7BA34
extern u32 g_7101A7BA38;  // 0x7101A7BA38
extern u32 g_7101A7BA3C;  // 0x7101A7BA3C
extern u32 g_7101A7BA40;  // 0x7101A7BA40
extern u32 g_7101A7BA44;  // 0x7101A7BA44
extern u32 g_7101A7BA48;  // 0x7101A7BA48
extern u32 g_7101A7BA4C;  // 0x7101A7BA4C
extern u32 g_7101A7BA50;  // 0x7101A7BA50
extern u32 g_7101A7BA54;  // 0x7101A7BA54
extern u32 g_7101A7BA58;  // 0x7101A7BA58
extern u32 g_7101A7BA5C;  // 0x7101A7BA5C
extern u32 g_7101A7BA60;  // 0x7101A7BA60
extern u32 g_7101A7BAC0;  // 0x7101A7BAC0
extern u32 g_7101A7D6E4;  // 0x7101A7D6E4
extern u32 g_7101A7D6E8;  // 0x7101A7D6E8
extern u32 g_7101A7D6EC;  // 0x7101A7D6EC
extern u32 g_7101A7D6F0;  // 0x7101A7D6F0
extern u32 g_7101A7D6F4;  // 0x7101A7D6F4
extern u32 g_7101A7D6F8;  // 0x7101A7D6F8
extern u32 g_7101A7D6FC;  // 0x7101A7D6FC
extern f32 g_7101A7D700;  // 0x7101A7D700
extern u32 g_7101A7D704;  // 0x7101A7D704
extern u32 g_7101A7D708;  // 0x7101A7D708

void Init_012D9A60() {  // 0x71012D9A60
    g_7101A7BA28 = 0;
    g_7101A7BA2C = 0x54484B41;
    g_7101A7BA30 = 0x434F4D50;
    g_7101A7BA34 = 0x54454D50;
    g_7101A7BA38 = 0;
    g_7101A7BA3C = 0x41435456;
    g_7101A7BA40 = 0x49435456;
    g_7101A7BA44 = 0;
    g_7101A7BA48 = 0x41435456;
    g_7101A7BA4C = 0x49435456;
    g_7101A7BA50 = 0x5844454C;
    g_7101A7BA54 = 0x4C414354;
    g_7101A7BA58 = 0x54414354;
    g_7101A7BA5C = 0x41434D50;
    g_7101A7BA60 = 0x49434D50;
    g_7101A7BA64 = 0xFFFFFFFFFFFFFFFF;
    g_7101A7BA6C = 0xFFFFFFFFFFFFFFFF;
    g_7101A7BA74.f_C = 0;
    g_7101A7BA74.f_0 = 0xF1735348;
    g_7101A7BA74.f_4 = 0;
    g_7101A7BA88.f_C = 0;
    g_7101A7BA88.f_0 = 0x8E3F9FA5;
    g_7101A7BA88.f_4 = 0;
    g_7101A7BA9C.f_C = 0;
    g_7101A7BA9C.f_0 = 0x12D934F4;
    g_7101A7BA9C.f_4 = 0;
    g_7101A7BAB0 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_7101A7BAC0 = 0;
    g_7101A7D6E4 = 0xAB7E002D;
    g_7101A7D6E8 = 0xA90D75F2;
    g_7101A7D6EC = 0x2E04975E;
    g_7101A7D6F0 = 0x119A3238;
    g_7101A7D6F4 = 0xFF168DFD;
    g_7101A7D6F8 = 0x24AB30A0;
    g_7101A7D6FC = 0x7540B634;
    g_7101A7D700 = 124.164794921875f;
    g_7101A7D704 = 0xF9A8C801;
    g_7101A7D708 = 0x28A58A28;
}

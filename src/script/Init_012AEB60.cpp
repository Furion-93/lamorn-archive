// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A71D20 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A71D34 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A71D48 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101A71D20 g_7101A71D20;  // 0x7101A71D20
extern Obj_7101A71D34 g_7101A71D34;  // 0x7101A71D34
extern Obj_7101A71D48 g_7101A71D48;  // 0x7101A71D48
extern u32 g_7101A71CE4;  // 0x7101A71CE4
extern u32 g_7101A71CE8;  // 0x7101A71CE8
extern u32 g_7101A71CEC;  // 0x7101A71CEC
extern u32 g_7101A71CF0;  // 0x7101A71CF0
extern u32 g_7101A71CF4;  // 0x7101A71CF4
extern u32 g_7101A71CF8;  // 0x7101A71CF8
extern u32 g_7101A71CFC;  // 0x7101A71CFC
extern u32 g_7101A71D00;  // 0x7101A71D00
extern u32 g_7101A71D04;  // 0x7101A71D04
extern u32 g_7101A71D08;  // 0x7101A71D08
extern u32 g_7101A71D0C;  // 0x7101A71D0C
extern u32 g_7101A71D10;  // 0x7101A71D10
extern u32 g_7101A71D14;  // 0x7101A71D14
extern u32 g_7101A71D18;  // 0x7101A71D18
extern u32 g_7101A71D1C;  // 0x7101A71D1C
extern bool g_7101A71D5C;  // 0x7101A71D5C
void F_71007C9B90(void*) __asm__("Fn_71007C9B90");
void F_710081FD80(void*) __asm__("Fn_710081FD80");

// 0x71012AEB60
void Init_012AEB60() {
    g_7101A71CE4 = 0;
    g_7101A71CE8 = 0x54484B41;
    g_7101A71CEC = 0x434F4D50;
    g_7101A71CF0 = 0x54454D50;
    g_7101A71CF4 = 0;
    g_7101A71CF8 = 0x41435456;
    g_7101A71CFC = 0x49435456;
    g_7101A71D00 = 0;
    g_7101A71D04 = 0x41435456;
    g_7101A71D08 = 0x49435456;
    g_7101A71D0C = 0x5844454C;
    g_7101A71D10 = 0x4C414354;
    g_7101A71D14 = 0x54414354;
    g_7101A71D18 = 0x41434D50;
    g_7101A71D1C = 0x49434D50;
    g_7101A71D20.f_0 = 0xF1735348;
    g_7101A71D20.f_4 = 0;
    g_7101A71D20.f_C = 0;
    g_7101A71D34.f_0 = 0x8E3F9FA5;
    g_7101A71D34.f_4 = 0;
    g_7101A71D34.f_C = 0;
    g_7101A71D48.f_0 = 0x12D934F4;
    g_7101A71D48.f_4 = 0;
    g_7101A71D48.f_C = 0;
    g_7101A71D5C = RegisterLocalType(0x1EB5CF31, (const void*)&F_71007C9B90,
                                     (const void*)&F_710081FD80);  // hot
}

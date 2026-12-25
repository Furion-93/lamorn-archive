// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101978DF8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101978E0C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101978E20 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101978E34 {
    u64 f_0;
    u64 f_8;
};

extern Obj_7101978DF8 g_7101978DF8;  // 0x7101978DF8
extern Obj_7101978E0C g_7101978E0C;  // 0x7101978E0C
extern Obj_7101978E20 g_7101978E20;  // 0x7101978E20
extern Obj_7101978E34 g_7101978E34;  // 0x7101978E34
extern u32 g_7101978DBC;  // 0x7101978DBC
extern u32 g_7101978DC0;  // 0x7101978DC0
extern u32 g_7101978DC4;  // 0x7101978DC4
extern u32 g_7101978DC8;  // 0x7101978DC8
extern u32 g_7101978DCC;  // 0x7101978DCC
extern u32 g_7101978DD0;  // 0x7101978DD0
extern u32 g_7101978DD4;  // 0x7101978DD4
extern u32 g_7101978DD8;  // 0x7101978DD8
extern u32 g_7101978DDC;  // 0x7101978DDC
extern u32 g_7101978DE0;  // 0x7101978DE0
extern u32 g_7101978DE4;  // 0x7101978DE4
extern u32 g_7101978DE8;  // 0x7101978DE8
extern u32 g_7101978DEC;  // 0x7101978DEC
extern u32 g_7101978DF0;  // 0x7101978DF0
extern u32 g_7101978DF4;  // 0x7101978DF4
extern bool g_7101978E44;  // 0x7101978E44
void F_710107BD50(void*) __asm__("Fn_710107BD50");
void F_710107BDF0(void*) __asm__("Fn_710107BDF0");

// 0x710107C4F0
void Init_0107C4F0() {
    g_7101978DBC = 0;
    g_7101978DC0 = 0x54484B41;
    g_7101978DC4 = 0x434F4D50;
    g_7101978DC8 = 0x54454D50;
    g_7101978DCC = 0;
    g_7101978DD0 = 0x41435456;
    g_7101978DD4 = 0x49435456;
    g_7101978DD8 = 0;
    g_7101978DDC = 0x41435456;
    g_7101978DE0 = 0x49435456;
    g_7101978DE4 = 0x5844454C;
    g_7101978DE8 = 0x4C414354;
    g_7101978DEC = 0x54414354;
    g_7101978DF0 = 0x41434D50;
    g_7101978DF4 = 0x49434D50;
    g_7101978DF8.f_0 = 0xF1735348;
    g_7101978DF8.f_4 = 0;
    g_7101978DF8.f_C = 0;
    g_7101978E0C.f_0 = 0x8E3F9FA5;
    g_7101978E0C.f_4 = 0;
    g_7101978E0C.f_C = 0;
    g_7101978E20.f_0 = 0x12D934F4;
    g_7101978E20.f_4 = 0;
    g_7101978E20.f_C = 0;
    g_7101978E34 = Obj_7101978E34{0x6E89BE706E89BE7, 0x8151997647DD70D9};
    g_7101978E44 = RegisterType(0x9516C419, (const void*)&F_710107BD50,
                                (const void*)&F_710107BDF0);  // hot
}

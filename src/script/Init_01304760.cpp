// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8EC24 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8EC38 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8EC4C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101A8EC24 g_7101A8EC24;  // 0x7101A8EC24
extern Obj_7101A8EC38 g_7101A8EC38;  // 0x7101A8EC38
extern Obj_7101A8EC4C g_7101A8EC4C;  // 0x7101A8EC4C
extern u64a4 g_7101A8EC60;  // 0x7101A8EC60
extern u32 g_7101A8EBE8;  // 0x7101A8EBE8
extern u32 g_7101A8EBEC;  // 0x7101A8EBEC
extern u32 g_7101A8EBF0;  // 0x7101A8EBF0
extern u32 g_7101A8EBF4;  // 0x7101A8EBF4
extern u32 g_7101A8EBF8;  // 0x7101A8EBF8
extern u32 g_7101A8EBFC;  // 0x7101A8EBFC
extern u32 g_7101A8EC00;  // 0x7101A8EC00
extern u32 g_7101A8EC04;  // 0x7101A8EC04
extern u32 g_7101A8EC08;  // 0x7101A8EC08
extern u32 g_7101A8EC0C;  // 0x7101A8EC0C
extern u32 g_7101A8EC10;  // 0x7101A8EC10
extern u32 g_7101A8EC14;  // 0x7101A8EC14
extern u32 g_7101A8EC18;  // 0x7101A8EC18
extern u32 g_7101A8EC1C;  // 0x7101A8EC1C
extern u32 g_7101A8EC20;  // 0x7101A8EC20
extern bool g_7101A8EC68;  // 0x7101A8EC68
void F_7100689FB0(void*) __asm__("Fn_7100689FB0");
void F_71005BE660(void*) __asm__("Fn_71005BE660");

// 0x7101304760
void Init_01304760() {
    g_7101A8EBE8 = 0;
    g_7101A8EBEC = 0x54484B41;
    g_7101A8EBF0 = 0x434F4D50;
    g_7101A8EBF4 = 0x54454D50;
    g_7101A8EBF8 = 0;
    g_7101A8EBFC = 0x41435456;
    g_7101A8EC00 = 0x49435456;
    g_7101A8EC04 = 0;
    g_7101A8EC08 = 0x41435456;
    g_7101A8EC0C = 0x49435456;
    g_7101A8EC10 = 0x5844454C;
    g_7101A8EC14 = 0x4C414354;
    g_7101A8EC18 = 0x54414354;
    g_7101A8EC1C = 0x41434D50;
    g_7101A8EC20 = 0x49434D50;
    g_7101A8EC24.f_0 = 0xF1735348;
    g_7101A8EC24.f_4 = 0;
    g_7101A8EC24.f_C = 0;
    g_7101A8EC38.f_0 = 0x8E3F9FA5;
    g_7101A8EC38.f_4 = 0;
    g_7101A8EC38.f_C = 0;
    g_7101A8EC4C.f_0 = 0x12D934F4;
    g_7101A8EC4C.f_4 = 0;
    g_7101A8EC4C.f_C = 0;
    g_7101A8EC60 = 0xFFFFFFFFFFFFFFFF;
    g_7101A8EC68 = RegisterLocalType(0x5AFDEE66, (const void*)&F_7100689FB0,
                                     (const void*)&F_71005BE660);  // hot
}

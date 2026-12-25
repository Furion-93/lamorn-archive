// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019A6FA4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019A6FB8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019A6FCC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_71019A6FA4 g_71019A6FA4;  // 0x71019A6FA4
extern Obj_71019A6FB8 g_71019A6FB8;  // 0x71019A6FB8
extern Obj_71019A6FCC g_71019A6FCC;  // 0x71019A6FCC
extern u32 g_71019A6F68;  // 0x71019A6F68
extern u32 g_71019A6F6C;  // 0x71019A6F6C
extern u32 g_71019A6F70;  // 0x71019A6F70
extern u32 g_71019A6F74;  // 0x71019A6F74
extern u32 g_71019A6F78;  // 0x71019A6F78
extern u32 g_71019A6F7C;  // 0x71019A6F7C
extern u32 g_71019A6F80;  // 0x71019A6F80
extern u32 g_71019A6F84;  // 0x71019A6F84
extern u32 g_71019A6F88;  // 0x71019A6F88
extern u32 g_71019A6F8C;  // 0x71019A6F8C
extern u32 g_71019A6F90;  // 0x71019A6F90
extern u32 g_71019A6F94;  // 0x71019A6F94
extern u32 g_71019A6F98;  // 0x71019A6F98
extern u32 g_71019A6F9C;  // 0x71019A6F9C
extern u32 g_71019A6FA0;  // 0x71019A6FA0
extern bool g_71019A6FE0;  // 0x71019A6FE0
void F_7100B42330(void*) __asm__("Fn_7100B42330");
void F_7100B296E0(void*) __asm__("Fn_7100B296E0");

// 0x71011646E0
void Init_011646E0() {
    g_71019A6F68 = 0;
    g_71019A6F6C = 0x54484B41;
    g_71019A6F70 = 0x434F4D50;
    g_71019A6F74 = 0x54454D50;
    g_71019A6F78 = 0;
    g_71019A6F7C = 0x41435456;
    g_71019A6F80 = 0x49435456;
    g_71019A6F84 = 0;
    g_71019A6F88 = 0x41435456;
    g_71019A6F8C = 0x49435456;
    g_71019A6F90 = 0x5844454C;
    g_71019A6F94 = 0x4C414354;
    g_71019A6F98 = 0x54414354;
    g_71019A6F9C = 0x41434D50;
    g_71019A6FA0 = 0x49434D50;
    g_71019A6FA4.f_0 = 0xF1735348;
    g_71019A6FA4.f_4 = 0;
    g_71019A6FA4.f_C = 0;
    g_71019A6FB8.f_0 = 0x8E3F9FA5;
    g_71019A6FB8.f_4 = 0;
    g_71019A6FB8.f_C = 0;
    g_71019A6FCC.f_0 = 0x12D934F4;
    g_71019A6FCC.f_4 = 0;
    g_71019A6FCC.f_C = 0;
    g_71019A6FE0 = RegisterType(0x6593D432, (const void*)&F_7100B42330,
                                (const void*)&F_7100B296E0);  // hot
}

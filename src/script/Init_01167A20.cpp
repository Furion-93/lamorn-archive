// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019A8E88 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_71019A8E88 g_71019A8E88;  // 0x71019A8E88
extern u32 g_71019A8E4C;  // 0x71019A8E4C
extern u32 g_71019A8E50;  // 0x71019A8E50
extern u32 g_71019A8E54;  // 0x71019A8E54
extern u32 g_71019A8E58;  // 0x71019A8E58
extern u32 g_71019A8E5C;  // 0x71019A8E5C
extern u32 g_71019A8E60;  // 0x71019A8E60
extern u32 g_71019A8E64;  // 0x71019A8E64
extern u32 g_71019A8E68;  // 0x71019A8E68
extern u32 g_71019A8E6C;  // 0x71019A8E6C
extern u32 g_71019A8E70;  // 0x71019A8E70
extern u32 g_71019A8E74;  // 0x71019A8E74
extern u32 g_71019A8E78;  // 0x71019A8E78
extern u32 g_71019A8E7C;  // 0x71019A8E7C
extern u32 g_71019A8E80;  // 0x71019A8E80
extern u32 g_71019A8E84;  // 0x71019A8E84
extern bool g_71019A8E9C;  // 0x71019A8E9C
void F_7100C8B260(void*) __asm__("fn_7100C8B260");
void F_7101167290(void*) __asm__("fn_7101167290");

// 0x7101167A20
void Init_01167A20() {
    g_71019A8E4C = 0;
    g_71019A8E50 = 0x54484B41;
    g_71019A8E54 = 0x434F4D50;
    g_71019A8E58 = 0x54454D50;
    g_71019A8E5C = 0;
    g_71019A8E60 = 0x41435456;
    g_71019A8E64 = 0x49435456;
    g_71019A8E68 = 0;
    g_71019A8E6C = 0x41435456;
    g_71019A8E70 = 0x49435456;
    g_71019A8E74 = 0x5844454C;
    g_71019A8E78 = 0x4C414354;
    g_71019A8E7C = 0x54414354;
    g_71019A8E80 = 0x41434D50;
    g_71019A8E84 = 0x49434D50;
    g_71019A8E88.f_0 = 0x69D08E75;
    g_71019A8E88.f_4 = 0;
    g_71019A8E88.f_C = 0;
    g_71019A8E9C = RegisterType(0x9C44C50E, (const void*)&F_7100C8B260,
                                (const void*)&F_7101167290);  // hot
}

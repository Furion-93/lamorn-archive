// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019A8EDC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_71019A8EDC g_71019A8EDC;  // 0x71019A8EDC
extern u64a4 g_71019A8EF0;  // 0x71019A8EF0
extern u64a4 g_71019A8EF8;  // 0x71019A8EF8
extern u32 g_71019A8EA0;  // 0x71019A8EA0
extern u32 g_71019A8EA4;  // 0x71019A8EA4
extern u32 g_71019A8EA8;  // 0x71019A8EA8
extern u32 g_71019A8EAC;  // 0x71019A8EAC
extern u32 g_71019A8EB0;  // 0x71019A8EB0
extern u32 g_71019A8EB4;  // 0x71019A8EB4
extern u32 g_71019A8EB8;  // 0x71019A8EB8
extern u32 g_71019A8EBC;  // 0x71019A8EBC
extern u32 g_71019A8EC0;  // 0x71019A8EC0
extern u32 g_71019A8EC4;  // 0x71019A8EC4
extern u32 g_71019A8EC8;  // 0x71019A8EC8
extern u32 g_71019A8ECC;  // 0x71019A8ECC
extern u32 g_71019A8ED0;  // 0x71019A8ED0
extern u32 g_71019A8ED4;  // 0x71019A8ED4
extern u32 g_71019A8ED8;  // 0x71019A8ED8
extern bool g_71019A8F00;  // 0x71019A8F00
void F_7100728250(void*) __asm__("Fn_7100728250");
void F_710062B420(void*) __asm__("Fn_710062B420");

// 0x7101168060
void Init_01168060() {
    g_71019A8EA0 = 0;
    g_71019A8EA4 = 0x54484B41;
    g_71019A8EA8 = 0x434F4D50;
    g_71019A8EAC = 0x54454D50;
    g_71019A8EB0 = 0;
    g_71019A8EB4 = 0x41435456;
    g_71019A8EB8 = 0x49435456;
    g_71019A8EBC = 0;
    g_71019A8EC0 = 0x41435456;
    g_71019A8EC4 = 0x49435456;
    g_71019A8EC8 = 0x5844454C;
    g_71019A8ECC = 0x4C414354;
    g_71019A8ED0 = 0x54414354;
    g_71019A8ED4 = 0x41434D50;
    g_71019A8ED8 = 0x49434D50;
    g_71019A8EDC.f_0 = 0x69D08E75;
    g_71019A8EDC.f_4 = 0;
    g_71019A8EDC.f_C = 0;
    g_71019A8EF0 = 0xFFFFFFFFFFFFFFFF;
    g_71019A8EF8 = 0xFFFFFFFFFFFFFFFF;
    g_71019A8F00 = RegisterType(0x4BC219D1, (const void*)&F_7100728250,
                                (const void*)&F_710062B420);  // hot
}

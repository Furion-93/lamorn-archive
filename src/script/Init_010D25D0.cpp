// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101989A0C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101989A0C g_7101989A0C;  // 0x7101989A0C
extern u64a4 g_7101989A20;  // 0x7101989A20
extern u64a4 g_7101989A28;  // 0x7101989A28
extern u32 g_71019899D0;  // 0x71019899D0
extern u32 g_71019899D4;  // 0x71019899D4
extern u32 g_71019899D8;  // 0x71019899D8
extern u32 g_71019899DC;  // 0x71019899DC
extern u32 g_71019899E0;  // 0x71019899E0
extern u32 g_71019899E4;  // 0x71019899E4
extern u32 g_71019899E8;  // 0x71019899E8
extern u32 g_71019899EC;  // 0x71019899EC
extern u32 g_71019899F0;  // 0x71019899F0
extern u32 g_71019899F4;  // 0x71019899F4
extern u32 g_71019899F8;  // 0x71019899F8
extern u32 g_71019899FC;  // 0x71019899FC
extern u32 g_7101989A00;  // 0x7101989A00
extern u32 g_7101989A04;  // 0x7101989A04
extern u32 g_7101989A08;  // 0x7101989A08
extern bool g_7101989A30;  // 0x7101989A30
void F_71010D1030(void*) __asm__("Fn_71010D1030");
void F_71010D10D0(void*) __asm__("Fn_71010D10D0");

// 0x71010D25D0
void Init_010D25D0() {
    g_71019899D0 = 0;
    g_71019899D4 = 0x54484B41;
    g_71019899D8 = 0x434F4D50;
    g_71019899DC = 0x54454D50;
    g_71019899E0 = 0;
    g_71019899E4 = 0x41435456;
    g_71019899E8 = 0x49435456;
    g_71019899EC = 0;
    g_71019899F0 = 0x41435456;
    g_71019899F4 = 0x49435456;
    g_71019899F8 = 0x5844454C;
    g_71019899FC = 0x4C414354;
    g_7101989A00 = 0x54414354;
    g_7101989A04 = 0x41434D50;
    g_7101989A08 = 0x49434D50;
    g_7101989A0C.f_0 = 0x69D08E75;
    g_7101989A0C.f_4 = 0;
    g_7101989A0C.f_C = 0;
    g_7101989A20 = 0xFFFFFFFFFFFFFFFF;
    g_7101989A28 = 0xFFFFFFFFFFFFFFFF;
    g_7101989A30 = RegisterType(0xEBF61651, (const void*)&F_71010D1030,
                                (const void*)&F_71010D10D0);  // hot
}

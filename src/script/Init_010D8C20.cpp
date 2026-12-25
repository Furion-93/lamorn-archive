// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101989CE4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101989CF8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101989D0C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101989CD4;  // 0x7101989CD4
extern u64a4 g_7101989CDC;  // 0x7101989CDC
extern Obj_7101989CE4 g_7101989CE4;  // 0x7101989CE4
extern Obj_7101989CF8 g_7101989CF8;  // 0x7101989CF8
extern Obj_7101989D0C g_7101989D0C;  // 0x7101989D0C
extern u32 g_7101989C98;  // 0x7101989C98
extern u32 g_7101989C9C;  // 0x7101989C9C
extern u32 g_7101989CA0;  // 0x7101989CA0
extern u32 g_7101989CA4;  // 0x7101989CA4
extern u32 g_7101989CA8;  // 0x7101989CA8
extern u32 g_7101989CAC;  // 0x7101989CAC
extern u32 g_7101989CB0;  // 0x7101989CB0
extern u32 g_7101989CB4;  // 0x7101989CB4
extern u32 g_7101989CB8;  // 0x7101989CB8
extern u32 g_7101989CBC;  // 0x7101989CBC
extern u32 g_7101989CC0;  // 0x7101989CC0
extern u32 g_7101989CC4;  // 0x7101989CC4
extern u32 g_7101989CC8;  // 0x7101989CC8
extern u32 g_7101989CCC;  // 0x7101989CCC
extern u32 g_7101989CD0;  // 0x7101989CD0
extern bool g_7101989D20;  // 0x7101989D20
void F_7100C6AE60(void*) __asm__("fn_7100C6AE60");
void F_710066DE60(void*) __asm__("fn_710066DE60");

// 0x71010D8C20
void Init_010D8C20() {
    g_7101989C98 = 0;
    g_7101989C9C = 0x54484B41;
    g_7101989CA0 = 0x434F4D50;
    g_7101989CA4 = 0x54454D50;
    g_7101989CA8 = 0;
    g_7101989CAC = 0x41435456;
    g_7101989CB0 = 0x49435456;
    g_7101989CB4 = 0;
    g_7101989CB8 = 0x41435456;
    g_7101989CBC = 0x49435456;
    g_7101989CC0 = 0x5844454C;
    g_7101989CC4 = 0x4C414354;
    g_7101989CC8 = 0x54414354;
    g_7101989CCC = 0x41434D50;
    g_7101989CD0 = 0x49434D50;
    g_7101989CD4 = 0xFFFFFFFFFFFFFFFF;
    g_7101989CDC = 0xFFFFFFFFFFFFFFFF;
    g_7101989CE4.f_C = 0;
    g_7101989CE4.f_0 = 0xF1735348;
    g_7101989CE4.f_4 = 0;
    g_7101989CF8.f_0 = 0x8E3F9FA5;
    g_7101989CF8.f_4 = 0;
    g_7101989CF8.f_C = 0;
    g_7101989D0C.f_0 = 0x12D934F4;
    g_7101989D0C.f_4 = 0;
    g_7101989D0C.f_C = 0;
    g_7101989D20 = RegisterType(0xA0CDB928, (const void*)&F_7100C6AE60,
                                (const void*)&F_710066DE60);  // hot
}

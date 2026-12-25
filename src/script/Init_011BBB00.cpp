// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019BD614 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019BD628 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019BD63C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71019BD60C;  // 0x71019BD60C
extern Obj_71019BD614 g_71019BD614;  // 0x71019BD614
extern Obj_71019BD628 g_71019BD628;  // 0x71019BD628
extern Obj_71019BD63C g_71019BD63C;  // 0x71019BD63C
extern u32 g_71019BD5D0;  // 0x71019BD5D0
extern u32 g_71019BD5D4;  // 0x71019BD5D4
extern u32 g_71019BD5D8;  // 0x71019BD5D8
extern u32 g_71019BD5DC;  // 0x71019BD5DC
extern u32 g_71019BD5E0;  // 0x71019BD5E0
extern u32 g_71019BD5E4;  // 0x71019BD5E4
extern u32 g_71019BD5E8;  // 0x71019BD5E8
extern u32 g_71019BD5EC;  // 0x71019BD5EC
extern u32 g_71019BD5F0;  // 0x71019BD5F0
extern u32 g_71019BD5F4;  // 0x71019BD5F4
extern u32 g_71019BD5F8;  // 0x71019BD5F8
extern u32 g_71019BD5FC;  // 0x71019BD5FC
extern u32 g_71019BD600;  // 0x71019BD600
extern u32 g_71019BD604;  // 0x71019BD604
extern u32 g_71019BD608;  // 0x71019BD608
extern bool g_71019BD650;  // 0x71019BD650
void F_7100C98F60(void*) __asm__("fn_7100C98F60");
void F_7100581460(void*) __asm__("fn_7100581460");

// 0x71011BBB00
void Init_011BBB00() {
    g_71019BD5D0 = 0;
    g_71019BD5D4 = 0x54484B41;
    g_71019BD5D8 = 0x434F4D50;
    g_71019BD5DC = 0x54454D50;
    g_71019BD5E0 = 0;
    g_71019BD5E4 = 0x41435456;
    g_71019BD5E8 = 0x49435456;
    g_71019BD5EC = 0;
    g_71019BD5F0 = 0x41435456;
    g_71019BD5F4 = 0x49435456;
    g_71019BD5F8 = 0x5844454C;
    g_71019BD5FC = 0x4C414354;
    g_71019BD600 = 0x54414354;
    g_71019BD604 = 0x41434D50;
    g_71019BD608 = 0x49434D50;
    g_71019BD60C = 0xFFFFFFFFFFFFFFFF;
    g_71019BD614.f_0 = 0xF1735348;
    g_71019BD614.f_4 = 0;
    g_71019BD614.f_C = 0;
    g_71019BD628.f_0 = 0x8E3F9FA5;
    g_71019BD628.f_4 = 0;
    g_71019BD628.f_C = 0;
    g_71019BD63C.f_0 = 0x12D934F4;
    g_71019BD63C.f_4 = 0;
    g_71019BD63C.f_C = 0;
    g_71019BD650 = RegisterType(0x67539B1C, (const void*)&F_7100C98F60,
                                (const void*)&F_7100581460);  // hot
}

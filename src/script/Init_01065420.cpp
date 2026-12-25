// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019763EC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101976400 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101976414 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_71019763EC g_71019763EC;  // 0x71019763EC
extern Obj_7101976400 g_7101976400;  // 0x7101976400
extern Obj_7101976414 g_7101976414;  // 0x7101976414
extern u32 g_71019763B0;  // 0x71019763B0
extern u32 g_71019763B4;  // 0x71019763B4
extern u32 g_71019763B8;  // 0x71019763B8
extern u32 g_71019763BC;  // 0x71019763BC
extern u32 g_71019763C0;  // 0x71019763C0
extern u32 g_71019763C4;  // 0x71019763C4
extern u32 g_71019763C8;  // 0x71019763C8
extern u32 g_71019763CC;  // 0x71019763CC
extern u32 g_71019763D0;  // 0x71019763D0
extern u32 g_71019763D4;  // 0x71019763D4
extern u32 g_71019763D8;  // 0x71019763D8
extern u32 g_71019763DC;  // 0x71019763DC
extern u32 g_71019763E0;  // 0x71019763E0
extern u32 g_71019763E4;  // 0x71019763E4
extern u32 g_71019763E8;  // 0x71019763E8
extern bool g_7101976428;  // 0x7101976428
void F_7100C554D0(void*) __asm__("fn_7100C554D0");
void F_71007B7340(void*) __asm__("fn_71007B7340");

// 0x7101065420
void Init_01065420() {
    g_71019763B0 = 0;
    g_71019763B4 = 0x54484B41;
    g_71019763B8 = 0x434F4D50;
    g_71019763BC = 0x54454D50;
    g_71019763C0 = 0;
    g_71019763C4 = 0x41435456;
    g_71019763C8 = 0x49435456;
    g_71019763CC = 0;
    g_71019763D0 = 0x41435456;
    g_71019763D4 = 0x49435456;
    g_71019763D8 = 0x5844454C;
    g_71019763DC = 0x4C414354;
    g_71019763E0 = 0x54414354;
    g_71019763E4 = 0x41434D50;
    g_71019763E8 = 0x49434D50;
    g_71019763EC.f_0 = 0xF1735348;
    g_71019763EC.f_4 = 0;
    g_71019763EC.f_C = 0;
    g_7101976400.f_0 = 0x8E3F9FA5;
    g_7101976400.f_4 = 0;
    g_7101976400.f_C = 0;
    g_7101976414.f_0 = 0x12D934F4;
    g_7101976414.f_4 = 0;
    g_7101976414.f_C = 0;
    g_7101976428 = RegisterType(0x5C1AA02A, (const void*)&F_7100C554D0,
                                (const void*)&F_71007B7340);  // hot
}

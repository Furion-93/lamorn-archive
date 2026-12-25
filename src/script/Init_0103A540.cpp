// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019747EC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101974800 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101974814 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_71019747EC g_71019747EC;  // 0x71019747EC
extern Obj_7101974800 g_7101974800;  // 0x7101974800
extern Obj_7101974814 g_7101974814;  // 0x7101974814
extern u32 g_71019747B0;  // 0x71019747B0
extern u32 g_71019747B4;  // 0x71019747B4
extern u32 g_71019747B8;  // 0x71019747B8
extern u32 g_71019747BC;  // 0x71019747BC
extern u32 g_71019747C0;  // 0x71019747C0
extern u32 g_71019747C4;  // 0x71019747C4
extern u32 g_71019747C8;  // 0x71019747C8
extern u32 g_71019747CC;  // 0x71019747CC
extern u32 g_71019747D0;  // 0x71019747D0
extern u32 g_71019747D4;  // 0x71019747D4
extern u32 g_71019747D8;  // 0x71019747D8
extern u32 g_71019747DC;  // 0x71019747DC
extern u32 g_71019747E0;  // 0x71019747E0
extern u32 g_71019747E4;  // 0x71019747E4
extern u32 g_71019747E8;  // 0x71019747E8
extern bool g_7101974828;  // 0x7101974828
void F_7100C50120(void*) __asm__("fn_7100C50120");
void F_7100C503E0(void*) __asm__("fn_7100C503E0");

// 0x710103A540
void Init_0103A540() {
    g_71019747B0 = 0;
    g_71019747B4 = 0x54484B41;
    g_71019747B8 = 0x434F4D50;
    g_71019747BC = 0x54454D50;
    g_71019747C0 = 0;
    g_71019747C4 = 0x41435456;
    g_71019747C8 = 0x49435456;
    g_71019747CC = 0;
    g_71019747D0 = 0x41435456;
    g_71019747D4 = 0x49435456;
    g_71019747D8 = 0x5844454C;
    g_71019747DC = 0x4C414354;
    g_71019747E0 = 0x54414354;
    g_71019747E4 = 0x41434D50;
    g_71019747E8 = 0x49434D50;
    g_71019747EC.f_0 = 0xF1735348;
    g_71019747EC.f_4 = 0;
    g_71019747EC.f_C = 0;
    g_7101974800.f_0 = 0x8E3F9FA5;
    g_7101974800.f_4 = 0;
    g_7101974800.f_C = 0;
    g_7101974814.f_0 = 0x12D934F4;
    g_7101974814.f_4 = 0;
    g_7101974814.f_C = 0;
    g_7101974828 = RegisterType(0x42A85D6F, (const void*)&F_7100C50120,
                                (const void*)&F_7100C503E0);  // hot
}

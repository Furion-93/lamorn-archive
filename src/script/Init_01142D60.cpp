// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019998A4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019998B8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019998CC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_71019998A4 g_71019998A4;  // 0x71019998A4
extern Obj_71019998B8 g_71019998B8;  // 0x71019998B8
extern Obj_71019998CC g_71019998CC;  // 0x71019998CC
extern u32 g_7101999868;  // 0x7101999868
extern u32 g_710199986C;  // 0x710199986C
extern u32 g_7101999870;  // 0x7101999870
extern u32 g_7101999874;  // 0x7101999874
extern u32 g_7101999878;  // 0x7101999878
extern u32 g_710199987C;  // 0x710199987C
extern u32 g_7101999880;  // 0x7101999880
extern u32 g_7101999884;  // 0x7101999884
extern u32 g_7101999888;  // 0x7101999888
extern u32 g_710199988C;  // 0x710199988C
extern u32 g_7101999890;  // 0x7101999890
extern u32 g_7101999894;  // 0x7101999894
extern u32 g_7101999898;  // 0x7101999898
extern u32 g_710199989C;  // 0x710199989C
extern u32 g_71019998A0;  // 0x71019998A0
extern bool g_71019998E0;  // 0x71019998E0
void F_71008F5410(void*) __asm__("Fn_71008F5410");
void F_7100944D50(void*) __asm__("Fn_7100944D50");

// 0x7101142D60
void Init_01142D60() {
    g_7101999868 = 0;
    g_710199986C = 0x54484B41;
    g_7101999870 = 0x434F4D50;
    g_7101999874 = 0x54454D50;
    g_7101999878 = 0;
    g_710199987C = 0x41435456;
    g_7101999880 = 0x49435456;
    g_7101999884 = 0;
    g_7101999888 = 0x41435456;
    g_710199988C = 0x49435456;
    g_7101999890 = 0x5844454C;
    g_7101999894 = 0x4C414354;
    g_7101999898 = 0x54414354;
    g_710199989C = 0x41434D50;
    g_71019998A0 = 0x49434D50;
    g_71019998A4.f_0 = 0xF1735348;
    g_71019998A4.f_4 = 0;
    g_71019998A4.f_C = 0;
    g_71019998B8.f_0 = 0x8E3F9FA5;
    g_71019998B8.f_4 = 0;
    g_71019998B8.f_C = 0;
    g_71019998CC.f_0 = 0x12D934F4;
    g_71019998CC.f_4 = 0;
    g_71019998CC.f_C = 0;
    g_71019998E0 = RegisterType(0xC3910B62, (const void*)&F_71008F5410,
                                (const void*)&F_7100944D50);  // hot
}

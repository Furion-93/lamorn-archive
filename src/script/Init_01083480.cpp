// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019790C0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019790D4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019790E8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_71019790C0 g_71019790C0;  // 0x71019790C0
extern Obj_71019790D4 g_71019790D4;  // 0x71019790D4
extern Obj_71019790E8 g_71019790E8;  // 0x71019790E8
extern u32 g_7101979084;  // 0x7101979084
extern u32 g_7101979088;  // 0x7101979088
extern u32 g_710197908C;  // 0x710197908C
extern u32 g_7101979090;  // 0x7101979090
extern u32 g_7101979094;  // 0x7101979094
extern u32 g_7101979098;  // 0x7101979098
extern u32 g_710197909C;  // 0x710197909C
extern u32 g_71019790A0;  // 0x71019790A0
extern u32 g_71019790A4;  // 0x71019790A4
extern u32 g_71019790A8;  // 0x71019790A8
extern u32 g_71019790AC;  // 0x71019790AC
extern u32 g_71019790B0;  // 0x71019790B0
extern u32 g_71019790B4;  // 0x71019790B4
extern u32 g_71019790B8;  // 0x71019790B8
extern u32 g_71019790BC;  // 0x71019790BC
extern bool g_71019790FC;  // 0x71019790FC
void F_7100851360(void*) __asm__("Fn_7100851360");
void F_7100785830(void*) __asm__("Fn_7100785830");

// 0x7101083480
void Init_01083480() {
    g_7101979084 = 0;
    g_7101979088 = 0x54484B41;
    g_710197908C = 0x434F4D50;
    g_7101979090 = 0x54454D50;
    g_7101979094 = 0;
    g_7101979098 = 0x41435456;
    g_710197909C = 0x49435456;
    g_71019790A0 = 0;
    g_71019790A4 = 0x41435456;
    g_71019790A8 = 0x49435456;
    g_71019790AC = 0x5844454C;
    g_71019790B0 = 0x4C414354;
    g_71019790B4 = 0x54414354;
    g_71019790B8 = 0x41434D50;
    g_71019790BC = 0x49434D50;
    g_71019790C0.f_0 = 0xF1735348;
    g_71019790C0.f_4 = 0;
    g_71019790C0.f_C = 0;
    g_71019790D4.f_0 = 0x8E3F9FA5;
    g_71019790D4.f_4 = 0;
    g_71019790D4.f_C = 0;
    g_71019790E8.f_0 = 0x12D934F4;
    g_71019790E8.f_4 = 0;
    g_71019790E8.f_C = 0;
    g_71019790FC = RegisterType(0x6419129D, (const void*)&F_7100851360,
                                (const void*)&F_7100785830);  // hot
}

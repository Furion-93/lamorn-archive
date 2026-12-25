// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019EB758 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019EB76C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019EB780 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019EB794 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019EB7B8 {
    u64 f_0;
    u64 f_8;
    u32 f_10;
    u32 f_14;
};

extern u64a4 g_71019E9AF0;  // 0x71019E9AF0
extern Obj_71019EB758 g_71019EB758;  // 0x71019EB758
extern Obj_71019EB76C g_71019EB76C;  // 0x71019EB76C
extern Obj_71019EB780 g_71019EB780;  // 0x71019EB780
extern Obj_71019EB794 g_71019EB794;  // 0x71019EB794
extern Guid g_71019EB7A8;  // 0x71019EB7A8
extern Obj_71019EB7B8 g_71019EB7B8;  // 0x71019EB7B8
extern u32 g_71019E9AF8;  // 0x71019E9AF8
extern u32 g_71019E9AFC;  // 0x71019E9AFC
extern u32 g_71019E9B00;  // 0x71019E9B00
extern u32 g_71019E9B04;  // 0x71019E9B04
extern u32 g_71019E9B08;  // 0x71019E9B08
extern u32 g_71019E9B0C;  // 0x71019E9B0C
extern u32 g_71019E9B10;  // 0x71019E9B10
extern u32 g_71019E9B14;  // 0x71019E9B14
extern u32 g_71019E9B18;  // 0x71019E9B18
extern u32 g_71019E9B1C;  // 0x71019E9B1C
extern u32 g_71019E9B20;  // 0x71019E9B20
extern u32 g_71019E9B24;  // 0x71019E9B24
extern u32 g_71019E9B28;  // 0x71019E9B28
extern u32 g_71019E9B2C;  // 0x71019E9B2C
extern u32 g_71019E9B30;  // 0x71019E9B30
extern u32 g_71019E9B34;  // 0x71019E9B34
extern u32 g_71019EB7D0;  // 0x71019EB7D0
extern u32 g_71019EB7D4;  // 0x71019EB7D4
extern u32 g_71019EB7D8;  // 0x71019EB7D8
extern u32 g_71019EB7DC;  // 0x71019EB7DC
extern u32 g_71019EB7E0;  // 0x71019EB7E0
extern u32 g_71019EB7E4;  // 0x71019EB7E4
extern u32 g_71019EB7E8;  // 0x71019EB7E8
extern u32 g_71019EB7EC;  // 0x71019EB7EC
extern u32 g_71019EB7F0;  // 0x71019EB7F0
extern u32 g_71019EB7F4;  // 0x71019EB7F4
extern f32 g_71019EB7F8;  // 0x71019EB7F8
extern u32 g_71019EB7FC;  // 0x71019EB7FC
extern u32 g_71019EB800;  // 0x71019EB800
extern u32 g_71019EB804;  // 0x71019EB804
extern u32 g_71019EB808;  // 0x71019EB808
extern u32 g_71019EB80C;  // 0x71019EB80C
extern f32 g_71019EB810;  // 0x71019EB810
extern u32 g_71019EB814;  // 0x71019EB814
extern u32 g_71019EB818;  // 0x71019EB818
extern u32 g_71019EB81C;  // 0x71019EB81C
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
extern const u8 g_71013CB294[];  // 0x71013CB294
ENGINE_API void F_71009FC994(void*) __asm__("Fn_71009FC994");
extern u8 g_71017725E0;  // 0x71017725E0

void Init_012139B0() {  // 0x71012139B0
    g_71019E9AF8 = 0;
    g_71019E9AFC = 0x54484B41;
    g_71019E9AF0 = 0xFFFFFFFFFFFFFFFF;
    g_71019E9B00 = 0x434F4D50;
    g_71019E9B04 = 0x54454D50;
    g_71019E9B08 = 0;
    g_71019E9B0C = 0x41435456;
    g_71019E9B10 = 0x49435456;
    g_71019E9B14 = 0;
    g_71019E9B18 = 0x41435456;
    g_71019E9B1C = 0x49435456;
    g_71019E9B20 = 0x5844454C;
    g_71019E9B24 = 0x4C414354;
    g_71019E9B28 = 0x54414354;
    g_71019E9B2C = 0x41434D50;
    g_71019E9B30 = 0x49434D50;
    g_71019E9B34 = 0;
    g_71019EB758.f_C = 0;
    g_71019EB758.f_0 = 0x69D08E75;
    g_71019EB758.f_4 = 0;
    g_71019EB76C.f_0 = 0xF1735348;
    g_71019EB76C.f_4 = 0;
    g_71019EB76C.f_C = 0;
    g_71019EB780.f_0 = 0x8E3F9FA5;
    g_71019EB780.f_4 = 0;
    g_71019EB780.f_C = 0;
    g_71019EB794.f_0 = 0x12D934F4;
    g_71019EB794.f_4 = 0;
    g_71019EB794.f_C = 0;
    g_71019EB7A8 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011", 0x24);
    __builtin_memcpy(&g_71019EB7B8, g_71013CB294, 20);
    g_71019EB7B8.f_14 = 0;
    RegisterExitHandler(F_71009FC994, &g_71019EB7B8, &g_71017725E0);
    g_71019EB7D0 = 0x2FD3FE8;
    g_71019EB7D4 = 0x487E6A32;
    g_71019EB7D8 = 0xA2CDA795;
    g_71019EB7DC = 0x2D9F8390;
    g_71019EB7E0 = 0x22A950BB;
    g_71019EB7E4 = 0xF21B8335;
    g_71019EB7E8 = 0x95FDC20;
    g_71019EB7EC = 0xF36F07D8;
    g_71019EB7F0 = 0x5B15BF00;
    g_71019EB7F4 = 0x952B33BA;
    g_71019EB7F8 = 0.0069060176610946655f;
    g_71019EB7FC = 0x9105EB4F;
    g_71019EB800 = 0x65528396;
    g_71019EB804 = 0xCEE1B972;
    g_71019EB808 = 0xE5DDD017;
    g_71019EB80C = 0x5663713F;
    g_71019EB810 = -3.7540365156019107e-05f;
    g_71019EB814 = 0xD8F86FB;
    g_71019EB818 = 0x9ADB72B2;
    g_71019EB81C = 0x81666A7A;
}


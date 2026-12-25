// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Opaque.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A1A944 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A1A958 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A1A96C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A1C5A4 {
    u64 f_0;
    u64 f_8;
    u32 f_10;
    u32 f_14;
};

extern u64a4 g_7101A1A93C;  // 0x7101A1A93C
extern Obj_7101A1A944 g_7101A1A944;  // 0x7101A1A944
extern Obj_7101A1A958 g_7101A1A958;  // 0x7101A1A958
extern Obj_7101A1A96C g_7101A1A96C;  // 0x7101A1A96C
extern Obj_7101A1C5A4 g_7101A1C5A4;  // 0x7101A1C5A4
extern u64a4 g_7101A1C5BC;  // 0x7101A1C5BC
extern u32 g_7101A1A900;  // 0x7101A1A900
extern u32 g_7101A1A904;  // 0x7101A1A904
extern u32 g_7101A1A908;  // 0x7101A1A908
extern u32 g_7101A1A90C;  // 0x7101A1A90C
extern u32 g_7101A1A910;  // 0x7101A1A910
extern u32 g_7101A1A914;  // 0x7101A1A914
extern u32 g_7101A1A918;  // 0x7101A1A918
extern u32 g_7101A1A91C;  // 0x7101A1A91C
extern u32 g_7101A1A920;  // 0x7101A1A920
extern u32 g_7101A1A924;  // 0x7101A1A924
extern u32 g_7101A1A928;  // 0x7101A1A928
extern u32 g_7101A1A92C;  // 0x7101A1A92C
extern u32 g_7101A1A930;  // 0x7101A1A930
extern u32 g_7101A1A934;  // 0x7101A1A934
extern u32 g_7101A1A938;  // 0x7101A1A938
extern u32 g_7101A1A980;  // 0x7101A1A980
extern u32 g_7101A1C5C4;  // 0x7101A1C5C4
extern f32 g_7101A1C5C8;  // 0x7101A1C5C8
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
const void* F_71001CFE90() __asm__("Fn_71001CFE90");
ENGINE_API void F_71009FC994(void*) __asm__("Fn_71009FC994");
extern u8 g_71017725E0;  // 0x71017725E0

void Init_01255460() {  // 0x7101255460
    g_7101A1A900 = 0;
    g_7101A1A904 = 0x54484B41;
    g_7101A1A908 = 0x434F4D50;
    g_7101A1A90C = 0x54454D50;
    g_7101A1A910 = 0;
    g_7101A1A914 = 0x41435456;
    g_7101A1A918 = 0x49435456;
    g_7101A1A91C = 0;
    g_7101A1A920 = 0x41435456;
    g_7101A1A924 = 0x49435456;
    g_7101A1A928 = 0x5844454C;
    g_7101A1A92C = 0x4C414354;
    g_7101A1A930 = 0x54414354;
    g_7101A1A934 = 0x41434D50;
    g_7101A1A938 = 0x49434D50;
    u64 k0 = Opaque<u64>(0xFFFFFFFFFFFFFFFF);
    g_7101A1A93C = k0;
    g_7101A1A944.f_0 = 0xF1735348;
    g_7101A1A944.f_4 = 0;
    g_7101A1A944.f_C = 0;
    g_7101A1A958.f_0 = 0x8E3F9FA5;
    g_7101A1A958.f_4 = 0;
    g_7101A1A958.f_C = 0;
    g_7101A1A96C.f_0 = 0x12D934F4;
    g_7101A1A96C.f_4 = 0;
    g_7101A1A96C.f_C = 0;
    g_7101A1A980 = 0;
    const u8* r_71001CFE90 = (const u8*)F_71001CFE90();
    __builtin_memcpy(&g_7101A1C5A4, r_71001CFE90, 20);
    g_7101A1C5A4.f_14 = 0;
    RegisterExitHandler(F_71009FC994, &g_7101A1C5A4, &g_71017725E0);
    g_7101A1C5C4 = 0xF2A42967;
    g_7101A1C5BC = k0;
    g_7101A1C5C8 = 25548.291015625f;
}


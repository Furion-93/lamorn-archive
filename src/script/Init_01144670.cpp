// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019999A4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019999B8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019999CC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_71019999A4 g_71019999A4;  // 0x71019999A4
extern Obj_71019999B8 g_71019999B8;  // 0x71019999B8
extern Obj_71019999CC g_71019999CC;  // 0x71019999CC
extern u64a4 g_71019999E0;  // 0x71019999E0
extern u32 g_7101999968;  // 0x7101999968
extern u32 g_710199996C;  // 0x710199996C
extern u32 g_7101999970;  // 0x7101999970
extern u32 g_7101999974;  // 0x7101999974
extern u32 g_7101999978;  // 0x7101999978
extern u32 g_710199997C;  // 0x710199997C
extern u32 g_7101999980;  // 0x7101999980
extern u32 g_7101999984;  // 0x7101999984
extern u32 g_7101999988;  // 0x7101999988
extern u32 g_710199998C;  // 0x710199998C
extern u32 g_7101999990;  // 0x7101999990
extern u32 g_7101999994;  // 0x7101999994
extern u32 g_7101999998;  // 0x7101999998
extern u32 g_710199999C;  // 0x710199999C
extern u32 g_71019999A0;  // 0x71019999A0
extern bool g_71019999E8;  // 0x71019999E8
void F_7101143C20(void*) __asm__("Fn_7101143C20");
void F_7101143CC0(void*) __asm__("Fn_7101143CC0");

// 0x7101144670
void Init_01144670() {
    g_7101999968 = 0;
    g_710199996C = 0x54484B41;
    g_7101999970 = 0x434F4D50;
    g_7101999974 = 0x54454D50;
    g_7101999978 = 0;
    g_710199997C = 0x41435456;
    g_7101999980 = 0x49435456;
    g_7101999984 = 0;
    g_7101999988 = 0x41435456;
    g_710199998C = 0x49435456;
    g_7101999990 = 0x5844454C;
    g_7101999994 = 0x4C414354;
    g_7101999998 = 0x54414354;
    g_710199999C = 0x41434D50;
    g_71019999A0 = 0x49434D50;
    g_71019999A4.f_0 = 0xF1735348;
    g_71019999A4.f_4 = 0;
    g_71019999A4.f_C = 0;
    g_71019999B8.f_0 = 0x8E3F9FA5;
    g_71019999B8.f_4 = 0;
    g_71019999B8.f_C = 0;
    g_71019999CC.f_0 = 0x12D934F4;
    g_71019999CC.f_4 = 0;
    g_71019999CC.f_C = 0;
    g_71019999E0 = 0xFFFFFFFFFFFFFFFF;
    g_71019999E8 = RegisterType(0x5587FD5C, (const void*)&F_7101143C20,
                                (const void*)&F_7101143CC0);  // hot
}

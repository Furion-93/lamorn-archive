// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019BD9AC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019BD9C0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019BD9D4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71019BD9A4;  // 0x71019BD9A4
extern Obj_71019BD9AC g_71019BD9AC;  // 0x71019BD9AC
extern Obj_71019BD9C0 g_71019BD9C0;  // 0x71019BD9C0
extern Obj_71019BD9D4 g_71019BD9D4;  // 0x71019BD9D4
extern u32 g_71019BD968;  // 0x71019BD968
extern u32 g_71019BD96C;  // 0x71019BD96C
extern u32 g_71019BD970;  // 0x71019BD970
extern u32 g_71019BD974;  // 0x71019BD974
extern u32 g_71019BD978;  // 0x71019BD978
extern u32 g_71019BD97C;  // 0x71019BD97C
extern u32 g_71019BD980;  // 0x71019BD980
extern u32 g_71019BD984;  // 0x71019BD984
extern u32 g_71019BD988;  // 0x71019BD988
extern u32 g_71019BD98C;  // 0x71019BD98C
extern u32 g_71019BD990;  // 0x71019BD990
extern u32 g_71019BD994;  // 0x71019BD994
extern u32 g_71019BD998;  // 0x71019BD998
extern u32 g_71019BD99C;  // 0x71019BD99C
extern u32 g_71019BD9A0;  // 0x71019BD9A0
extern bool g_71019BD9E8;  // 0x71019BD9E8
void F_71011C03D0(void*) __asm__("Fn_71011C03D0");
void F_71011C0470(void*) __asm__("Fn_71011C0470");

// 0x71011C1260
void Init_011C1260() {
    g_71019BD968 = 0;
    g_71019BD96C = 0x54484B41;
    g_71019BD970 = 0x434F4D50;
    g_71019BD974 = 0x54454D50;
    g_71019BD978 = 0;
    g_71019BD97C = 0x41435456;
    g_71019BD980 = 0x49435456;
    g_71019BD984 = 0;
    g_71019BD988 = 0x41435456;
    g_71019BD98C = 0x49435456;
    g_71019BD990 = 0x5844454C;
    g_71019BD994 = 0x4C414354;
    g_71019BD998 = 0x54414354;
    g_71019BD99C = 0x41434D50;
    g_71019BD9A0 = 0x49434D50;
    g_71019BD9A4 = 0xFFFFFFFFFFFFFFFF;
    g_71019BD9AC.f_0 = 0xF1735348;
    g_71019BD9AC.f_4 = 0;
    g_71019BD9AC.f_C = 0;
    g_71019BD9C0.f_0 = 0x8E3F9FA5;
    g_71019BD9C0.f_4 = 0;
    g_71019BD9C0.f_C = 0;
    g_71019BD9D4.f_0 = 0x12D934F4;
    g_71019BD9D4.f_4 = 0;
    g_71019BD9D4.f_C = 0;
    g_71019BD9E8 = RegisterType(0x30C95BCF, (const void*)&F_71011C03D0,
                                (const void*)&F_71011C0470);  // hot
}

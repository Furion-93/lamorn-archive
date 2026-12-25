// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019D773C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019D7758 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019D776C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019D7780 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019D93CC {
    u64 f_0;
    u64 f_8;
    u32 f_10;
    u32 f_14;
};

extern Obj_71019D773C g_71019D773C;  // 0x71019D773C
extern u64a4 g_71019D7750;  // 0x71019D7750
extern Obj_71019D7758 g_71019D7758;  // 0x71019D7758
extern Obj_71019D776C g_71019D776C;  // 0x71019D776C
extern Obj_71019D7780 g_71019D7780;  // 0x71019D7780
extern Guid g_71019D7798;  // 0x71019D7798
extern Obj_71019D93CC g_71019D93CC;  // 0x71019D93CC
extern u32 g_71019D7700;  // 0x71019D7700
extern u32 g_71019D7704;  // 0x71019D7704
extern u32 g_71019D7708;  // 0x71019D7708
extern u32 g_71019D770C;  // 0x71019D770C
extern u32 g_71019D7710;  // 0x71019D7710
extern u32 g_71019D7714;  // 0x71019D7714
extern u32 g_71019D7718;  // 0x71019D7718
extern u32 g_71019D771C;  // 0x71019D771C
extern u32 g_71019D7720;  // 0x71019D7720
extern u32 g_71019D7724;  // 0x71019D7724
extern u32 g_71019D7728;  // 0x71019D7728
extern u32 g_71019D772C;  // 0x71019D772C
extern u32 g_71019D7730;  // 0x71019D7730
extern u32 g_71019D7734;  // 0x71019D7734
extern u32 g_71019D7738;  // 0x71019D7738
extern u32 g_71019D77A8;  // 0x71019D77A8
extern u32 g_71019D93E4;  // 0x71019D93E4
extern u32 g_71019D93E8;  // 0x71019D93E8
extern u32 g_71019D93EC;  // 0x71019D93EC
extern u32 g_71019D93F0;  // 0x71019D93F0
extern u32 g_71019D93F4;  // 0x71019D93F4
extern u32 g_71019D93F8;  // 0x71019D93F8
extern u32 g_71019D93FC;  // 0x71019D93FC
extern u32 g_71019D9400;  // 0x71019D9400
extern f32 g_71019D9404;  // 0x71019D9404
extern u32 g_71019D9408;  // 0x71019D9408
extern u32 g_71019D940C;  // 0x71019D940C
extern u32 g_71019D9410;  // 0x71019D9410
extern u32 g_71019D9414;  // 0x71019D9414
extern u32 g_71019D9418;  // 0x71019D9418
extern u32 g_71019D941C;  // 0x71019D941C
extern u32 g_71019D9420;  // 0x71019D9420
extern u32 g_71019D9424;  // 0x71019D9424
extern u8 g_71019D9428;  // 0x71019D9428
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
extern const u8 g_71013CB294[];  // 0x71013CB294
ENGINE_API void F_71009FC994(void*) __asm__("Fn_71009FC994");
extern u8 g_71017725E0;  // 0x71017725E0

void Init_011FC140() {  // 0x71011FC140
    g_71019D7700 = 0;
    g_71019D7704 = 0x54484B41;
    g_71019D7708 = 0x434F4D50;
    g_71019D770C = 0x54454D50;
    g_71019D7710 = 0;
    g_71019D7714 = 0x41435456;
    g_71019D7718 = 0x49435456;
    g_71019D771C = 0;
    g_71019D7720 = 0x41435456;
    g_71019D7724 = 0x49435456;
    g_71019D7728 = 0x5844454C;
    g_71019D772C = 0x4C414354;
    g_71019D7730 = 0x54414354;
    g_71019D7734 = 0x41434D50;
    g_71019D7738 = 0x49434D50;
    g_71019D773C.f_0 = 0x69D08E75;
    g_71019D773C.f_4 = 0;
    g_71019D773C.f_C = 0;
    g_71019D7750 = 0xFFFFFFFFFFFFFFFF;
    g_71019D7758.f_0 = 0xF1735348;
    g_71019D7758.f_4 = 0;
    g_71019D7758.f_C = 0;
    g_71019D776C.f_0 = 0x8E3F9FA5;
    g_71019D776C.f_4 = 0;
    g_71019D776C.f_C = 0;
    g_71019D7780.f_0 = 0x12D934F4;
    g_71019D7780.f_4 = 0;
    g_71019D7780.f_C = 0;
    g_71019D7798 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011", 0x24);
    g_71019D77A8 = 0;
    __builtin_memcpy(&g_71019D93CC, g_71013CB294, 20);
    g_71019D93CC.f_14 = 0;
    RegisterExitHandler(F_71009FC994, &g_71019D93CC, &g_71017725E0);
    g_71019D93E4 = 0x8F304DC5;
    g_71019D93E8 = 0x431E89E;
    g_71019D93EC = 0x6B72E48F;
    g_71019D93F0 = 0x9A69C98E;
    g_71019D93F4 = 0x9429A5B7;
    g_71019D93F8 = 0xF831511F;
    g_71019D93FC = 0x67BEC433;
    g_71019D9400 = 0xEF1CEC44;
    g_71019D9404 = 0.005072988104075193f;
    g_71019D9408 = 0x29FE16D0;
    g_71019D940C = 0x23F7D38C;
    g_71019D9410 = 0xF11FBB94;
    g_71019D9414 = 0xA823A76;
    g_71019D9418 = 0x22A47C0B;
    g_71019D941C = 0xF674534E;
    g_71019D9420 = 0x19495E3E;
    g_71019D9424 = 0xA654B94F;
    g_71019D9428 = 0;
}


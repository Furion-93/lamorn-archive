// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71018C7094 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018C7100 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018C7114 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018C7128 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018C7140 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
    f32 f_18;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018C7160 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
    u32 f_18;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018C7180 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
    u32 f_18;
};

extern Obj_71018C7094 g_71018C7094;  // 0x71018C7094
extern u64a4 g_71018C70E4;  // 0x71018C70E4
extern Guid g_71018C70F0;  // 0x71018C70F0
extern Obj_71018C7100 g_71018C7100;  // 0x71018C7100
extern Obj_71018C7114 g_71018C7114;  // 0x71018C7114
extern Obj_71018C7128 g_71018C7128;  // 0x71018C7128
extern Obj_71018C7140 g_71018C7140;  // 0x71018C7140
extern Obj_71018C7160 g_71018C7160;  // 0x71018C7160
extern Obj_71018C7180 g_71018C7180;  // 0x71018C7180
extern u32 g_71018C70A8;  // 0x71018C70A8
extern u32 g_71018C70AC;  // 0x71018C70AC
extern u32 g_71018C70B0;  // 0x71018C70B0
extern u32 g_71018C70B4;  // 0x71018C70B4
extern u32 g_71018C70B8;  // 0x71018C70B8
extern u32 g_71018C70BC;  // 0x71018C70BC
extern u32 g_71018C70C0;  // 0x71018C70C0
extern u32 g_71018C70C4;  // 0x71018C70C4
extern u32 g_71018C70C8;  // 0x71018C70C8
extern u32 g_71018C70CC;  // 0x71018C70CC
extern u32 g_71018C70D0;  // 0x71018C70D0
extern u32 g_71018C70D4;  // 0x71018C70D4
extern u32 g_71018C70D8;  // 0x71018C70D8
extern u32 g_71018C70DC;  // 0x71018C70DC
extern u32 g_71018C70E0;  // 0x71018C70E0
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
ENGINE_API void F_710041D920(void*) __asm__("Fn_710041D920");
extern u8 g_71017725E0;  // 0x71017725E0

void Init_00F308B0() {  // 0x7100F308B0
    g_71018C7094.f_0 = 0x69D08E75;
    g_71018C7094.f_4 = 0;
    g_71018C7094.f_C = 0;
    g_71018C70A8 = 0;
    g_71018C70AC = 0x54484B41;
    g_71018C70B0 = 0x434F4D50;
    g_71018C70B4 = 0x54454D50;
    g_71018C70B8 = 0;
    g_71018C70BC = 0x41435456;
    g_71018C70C0 = 0x49435456;
    g_71018C70C4 = 0;
    g_71018C70C8 = 0x41435456;
    g_71018C70CC = 0x49435456;
    g_71018C70D0 = 0x5844454C;
    g_71018C70D4 = 0x4C414354;
    g_71018C70D8 = 0x54414354;
    g_71018C70DC = 0x41434D50;
    g_71018C70E0 = 0x49434D50;
    g_71018C70E4 = 0xFFFFFFFFFFFFFFFF;
    g_71018C70F0 = ParseGuid("424EA566-E6F4-4C65-8E6B-E6CDE8A1E753", 0x24);
    g_71018C7100.f_0 = 0xF1735348;
    g_71018C7100.f_4 = 0;
    g_71018C7100.f_C = 0;
    g_71018C7114.f_0 = 0x8E3F9FA5;
    g_71018C7114.f_4 = 0;
    g_71018C7114.f_C = 0;
    g_71018C7128.f_0 = 0x12D934F4;
    g_71018C7128.f_4 = 0;
    g_71018C7128.f_C = 0;
    g_71018C7140.f_0 = "HeadAim";
    g_71018C7140.f_8 = 0;
    g_71018C7140.f_10 = 7;
    g_71018C7140.f_18 = 8.0627272836864e-05f;
    RegisterExitHandler(F_710041D920, &g_71018C7140, &g_71017725E0);
    g_71018C7160 = Obj_71018C7160{"HeadAim.enable", 0, 0xE, 0x89EF7F09};
    RegisterExitHandler(F_710041D920, &g_71018C7160, &g_71017725E0);
    g_71018C7180 = Obj_71018C7180{"AimTarget.useCamera", 0, 0x13, 0x640EFBB9};
    RegisterExitHandler(F_710041D920, &g_71018C7180, &g_71017725E0);
}


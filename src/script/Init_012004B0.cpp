// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"
#include "util/Opaque.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019DCEE0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019DCEF4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019DCF08 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019DCF30 {
    u64 f_0;
    u64 f_8;
    u32 f_10;
    u32 f_14;
};

extern u64a4 g_71019DB2A4;  // 0x71019DB2A4
extern Guid g_71019DCED0;  // 0x71019DCED0
extern Obj_71019DCEE0 g_71019DCEE0;  // 0x71019DCEE0
extern Obj_71019DCEF4 g_71019DCEF4;  // 0x71019DCEF4
extern Obj_71019DCF08 g_71019DCF08;  // 0x71019DCF08
extern Guid g_71019DCF20;  // 0x71019DCF20
extern Obj_71019DCF30 g_71019DCF30;  // 0x71019DCF30
extern u32 g_71019DB268;  // 0x71019DB268
extern u32 g_71019DB26C;  // 0x71019DB26C
extern u32 g_71019DB270;  // 0x71019DB270
extern u32 g_71019DB274;  // 0x71019DB274
extern u32 g_71019DB278;  // 0x71019DB278
extern u32 g_71019DB27C;  // 0x71019DB27C
extern u32 g_71019DB280;  // 0x71019DB280
extern u32 g_71019DB284;  // 0x71019DB284
extern u32 g_71019DB288;  // 0x71019DB288
extern u32 g_71019DB28C;  // 0x71019DB28C
extern u32 g_71019DB290;  // 0x71019DB290
extern u32 g_71019DB294;  // 0x71019DB294
extern u32 g_71019DB298;  // 0x71019DB298
extern u32 g_71019DB29C;  // 0x71019DB29C
extern u32 g_71019DB2A0;  // 0x71019DB2A0
extern u32 g_71019DB2AC;  // 0x71019DB2AC
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
const void* F_71001CFE90() __asm__("Fn_71001CFE90");
ENGINE_API void F_71009FC994(void*) __asm__("Fn_71009FC994");
extern u8 g_71017725E0;  // 0x71017725E0

void Init_012004B0() {  // 0x71012004B0
    // The original keeps the length in a callee-saved register across all calls.
    size_t len = Opaque<size_t>(0x24);
    g_71019DB268 = 0;
    g_71019DB26C = 0x54484B41;
    g_71019DB270 = 0x434F4D50;
    g_71019DB274 = 0x54454D50;
    g_71019DB278 = 0;
    g_71019DB27C = 0x41435456;
    g_71019DB280 = 0x49435456;
    g_71019DB284 = 0;
    g_71019DB288 = 0x41435456;
    g_71019DB28C = 0x49435456;
    g_71019DB290 = 0x5844454C;
    g_71019DB294 = 0x4C414354;
    g_71019DB298 = 0x54414354;
    g_71019DB29C = 0x41434D50;
    g_71019DB2A0 = 0x49434D50;
    g_71019DB2A4 = 0xFFFFFFFFFFFFFFFF;
    g_71019DB2AC = 0;
    g_71019DCED0 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", len);
    g_71019DCEE0.f_0 = 0xF1735348;
    g_71019DCEE0.f_4 = 0;
    g_71019DCEE0.f_C = 0;
    g_71019DCEF4.f_0 = 0x8E3F9FA5;
    g_71019DCEF4.f_4 = 0;
    g_71019DCEF4.f_C = 0;
    g_71019DCF08.f_0 = 0x12D934F4;
    g_71019DCF08.f_4 = 0;
    g_71019DCF08.f_C = 0;
    g_71019DCF20 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011", len);
    const u8* r_71001CFE90 = (const u8*)F_71001CFE90();
    __builtin_memcpy(&g_71019DCF30, r_71001CFE90, 20);
    g_71019DCF30.f_14 = 0;
    RegisterExitHandler(F_71009FC994, &g_71019DCF30, &g_71017725E0);
}


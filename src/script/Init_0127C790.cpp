// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A39CFC {
    u64 f_0;
    u64 f_8;
    u32 f_10;
    u32 f_14;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A39D1C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A39D30 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A39D44 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101A39CFC g_7101A39CFC;  // 0x7101A39CFC
extern u64a4 g_7101A39D14;  // 0x7101A39D14
extern Obj_7101A39D1C g_7101A39D1C;  // 0x7101A39D1C
extern Obj_7101A39D30 g_7101A39D30;  // 0x7101A39D30
extern Obj_7101A39D44 g_7101A39D44;  // 0x7101A39D44
extern u64a4 g_7101A39D58;  // 0x7101A39D58
extern Guid g_7101A39D60;  // 0x7101A39D60
extern u32 g_7101A39CC0;  // 0x7101A39CC0
extern u32 g_7101A39CC4;  // 0x7101A39CC4
extern u32 g_7101A39CC8;  // 0x7101A39CC8
extern u32 g_7101A39CCC;  // 0x7101A39CCC
extern u32 g_7101A39CD0;  // 0x7101A39CD0
extern u32 g_7101A39CD4;  // 0x7101A39CD4
extern u32 g_7101A39CD8;  // 0x7101A39CD8
extern u32 g_7101A39CDC;  // 0x7101A39CDC
extern u32 g_7101A39CE0;  // 0x7101A39CE0
extern u32 g_7101A39CE4;  // 0x7101A39CE4
extern u32 g_7101A39CE8;  // 0x7101A39CE8
extern u32 g_7101A39CEC;  // 0x7101A39CEC
extern u32 g_7101A39CF0;  // 0x7101A39CF0
extern u32 g_7101A39CF4;  // 0x7101A39CF4
extern u32 g_7101A39CF8;  // 0x7101A39CF8
extern u32 g_7101A39D70;  // 0x7101A39D70
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
const void* F_71001CFE90() __asm__("Fn_71001CFE90");
ENGINE_API void F_71009FC994(void*) __asm__("Fn_71009FC994");
extern u8 g_71017725E0;  // 0x71017725E0

void Init_0127C790() {  // 0x710127C790
    g_7101A39CC0 = 0;
    g_7101A39CC4 = 0x54484B41;
    g_7101A39CC8 = 0x434F4D50;
    g_7101A39CCC = 0x54454D50;
    g_7101A39CD0 = 0;
    g_7101A39CD4 = 0x41435456;
    g_7101A39CD8 = 0x49435456;
    g_7101A39CDC = 0;
    g_7101A39CE0 = 0x41435456;
    g_7101A39CE4 = 0x49435456;
    g_7101A39CE8 = 0x5844454C;
    g_7101A39CEC = 0x4C414354;
    g_7101A39CF0 = 0x54414354;
    g_7101A39CF4 = 0x41434D50;
    g_7101A39CF8 = 0x49434D50;
    const u8* r_71001CFE90 = (const u8*)F_71001CFE90();
    __builtin_memcpy(&g_7101A39CFC, r_71001CFE90, 20);
    g_7101A39CFC.f_14 = 0;
    RegisterExitHandler(F_71009FC994, &g_7101A39CFC, &g_71017725E0);
    g_7101A39D14 = 0xFFFFFFFFFFFFFFFF;
    g_7101A39D1C.f_0 = 0xF1735348;
    g_7101A39D1C.f_4 = 0;
    g_7101A39D1C.f_C = 0;
    g_7101A39D30.f_0 = 0x8E3F9FA5;
    g_7101A39D30.f_4 = 0;
    g_7101A39D30.f_C = 0;
    g_7101A39D44.f_0 = 0x12D934F4;
    g_7101A39D44.f_4 = 0;
    g_7101A39D44.f_C = 0;
    g_7101A39D58 = 0xFFFFFFFFFFFFFFFF;
    g_7101A39D60 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_7101A39D70 = 0;
}


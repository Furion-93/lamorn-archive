// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019E0A30 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019E0A44 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019E0A58 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019E2690 {
    u64 f_0;
    u64 f_8;
    u32 f_10;
    u32 f_14;
};

extern u64a4 g_71019E0A14;  // 0x71019E0A14
extern Guid g_71019E0A20;  // 0x71019E0A20
extern Obj_71019E0A30 g_71019E0A30;  // 0x71019E0A30
extern Obj_71019E0A44 g_71019E0A44;  // 0x71019E0A44
extern Obj_71019E0A58 g_71019E0A58;  // 0x71019E0A58
extern Obj_71019E2690 g_71019E2690;  // 0x71019E2690
extern u32 g_71019E09D8;  // 0x71019E09D8
extern u32 g_71019E09DC;  // 0x71019E09DC
extern u32 g_71019E09E0;  // 0x71019E09E0
extern u32 g_71019E09E4;  // 0x71019E09E4
extern u32 g_71019E09E8;  // 0x71019E09E8
extern u32 g_71019E09EC;  // 0x71019E09EC
extern u32 g_71019E09F0;  // 0x71019E09F0
extern u32 g_71019E09F4;  // 0x71019E09F4
extern u32 g_71019E09F8;  // 0x71019E09F8
extern u32 g_71019E09FC;  // 0x71019E09FC
extern u32 g_71019E0A00;  // 0x71019E0A00
extern u32 g_71019E0A04;  // 0x71019E0A04
extern u32 g_71019E0A08;  // 0x71019E0A08
extern u32 g_71019E0A0C;  // 0x71019E0A0C
extern u32 g_71019E0A10;  // 0x71019E0A10
extern u32 g_71019E0A6C;  // 0x71019E0A6C
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
const void* F_71001CFE90() __asm__("Fn_71001CFE90");
ENGINE_API void F_71009FC994(void*) __asm__("Fn_71009FC994");
extern u8 g_71017725E0;  // 0x71017725E0

void Init_01205D80() {  // 0x7101205D80
    g_71019E09D8 = 0;
    g_71019E09DC = 0x54484B41;
    g_71019E09E0 = 0x434F4D50;
    g_71019E09E4 = 0x54454D50;
    g_71019E09E8 = 0;
    g_71019E09EC = 0x41435456;
    g_71019E09F0 = 0x49435456;
    g_71019E09F4 = 0;
    g_71019E09F8 = 0x41435456;
    g_71019E09FC = 0x49435456;
    g_71019E0A00 = 0x5844454C;
    g_71019E0A04 = 0x4C414354;
    g_71019E0A08 = 0x54414354;
    g_71019E0A0C = 0x41434D50;
    g_71019E0A10 = 0x49434D50;
    g_71019E0A14 = 0xFFFFFFFFFFFFFFFF;
    g_71019E0A20 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_71019E0A30.f_0 = 0xF1735348;
    g_71019E0A30.f_4 = 0;
    g_71019E0A30.f_C = 0;
    g_71019E0A44.f_0 = 0x8E3F9FA5;
    g_71019E0A44.f_4 = 0;
    g_71019E0A44.f_C = 0;
    g_71019E0A58.f_0 = 0x12D934F4;
    g_71019E0A58.f_4 = 0;
    g_71019E0A58.f_C = 0;
    g_71019E0A6C = 0;
    const u8* r_71001CFE90 = (const u8*)F_71001CFE90();
    __builtin_memcpy(&g_71019E2690, r_71001CFE90, 20);
    g_71019E2690.f_14 = 0;
    RegisterExitHandler(F_71009FC994, &g_71019E2690, &g_71017725E0);
}


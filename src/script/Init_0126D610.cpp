// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"
#include "util/Opaque.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A35CF8 {
    u64 f_0;
    u64 f_8;
    u32 f_10;
    u32 f_14;
};

extern u64a4 g_7101A35C90;  // 0x7101A35C90
extern Guid g_7101A35CD8;  // 0x7101A35CD8
extern Guid g_7101A35CE8;  // 0x7101A35CE8
extern Obj_7101A35CF8 g_7101A35CF8;  // 0x7101A35CF8
extern u32 g_7101A35C98;  // 0x7101A35C98
extern u32 g_7101A35C9C;  // 0x7101A35C9C
extern u32 g_7101A35CA0;  // 0x7101A35CA0
extern u32 g_7101A35CA4;  // 0x7101A35CA4
extern u32 g_7101A35CA8;  // 0x7101A35CA8
extern u32 g_7101A35CAC;  // 0x7101A35CAC
extern u32 g_7101A35CB0;  // 0x7101A35CB0
extern u32 g_7101A35CB4;  // 0x7101A35CB4
extern u32 g_7101A35CB8;  // 0x7101A35CB8
extern u32 g_7101A35CBC;  // 0x7101A35CBC
extern u32 g_7101A35CC0;  // 0x7101A35CC0
extern u32 g_7101A35CC4;  // 0x7101A35CC4
extern u32 g_7101A35CC8;  // 0x7101A35CC8
extern u32 g_7101A35CCC;  // 0x7101A35CCC
extern u32 g_7101A35CD0;  // 0x7101A35CD0
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
const void* F_71001CFE90() __asm__("Fn_71001CFE90");
ENGINE_API void F_71009FC994(void*) __asm__("Fn_71009FC994");
extern u8 g_71017725E0;  // 0x71017725E0

void Init_0126D610() {  // 0x710126D610
    // The original keeps the length in a callee-saved register across all calls.
    size_t len = Opaque<size_t>(0x24);
    g_7101A35C98 = 0;
    g_7101A35C9C = 0x54484B41;
    g_7101A35C90 = 0xFFFFFFFFFFFFFFFF;
    g_7101A35CA0 = 0x434F4D50;
    g_7101A35CA4 = 0x54454D50;
    g_7101A35CA8 = 0;
    g_7101A35CAC = 0x41435456;
    g_7101A35CB0 = 0x49435456;
    g_7101A35CB4 = 0;
    g_7101A35CB8 = 0x41435456;
    g_7101A35CBC = 0x49435456;
    g_7101A35CC0 = 0x5844454C;
    g_7101A35CC4 = 0x4C414354;
    g_7101A35CC8 = 0x54414354;
    g_7101A35CCC = 0x41434D50;
    g_7101A35CD0 = 0x49434D50;
    g_7101A35CD8 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", len);
    g_7101A35CE8 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011", len);
    const u8* r_71001CFE90 = (const u8*)F_71001CFE90();
    __builtin_memcpy(&g_7101A35CF8, r_71001CFE90, 20);
    g_7101A35CF8.f_14 = 0;
    RegisterExitHandler(F_71009FC994, &g_7101A35CF8, &g_71017725E0);
}


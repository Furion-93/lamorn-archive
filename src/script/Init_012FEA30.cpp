// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8AE6C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8AE80 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8AE94 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8AEA8 {
    u64 f_0;
    u64 f_8;
    u32 f_10;
    u32 f_14;
};

extern u64a4 g_7101A8AE64;  // 0x7101A8AE64
extern Obj_7101A8AE6C g_7101A8AE6C;  // 0x7101A8AE6C
extern Obj_7101A8AE80 g_7101A8AE80;  // 0x7101A8AE80
extern Obj_7101A8AE94 g_7101A8AE94;  // 0x7101A8AE94
extern Obj_7101A8AEA8 g_7101A8AEA8;  // 0x7101A8AEA8
extern u32 g_7101A8AE28;  // 0x7101A8AE28
extern u32 g_7101A8AE2C;  // 0x7101A8AE2C
extern u32 g_7101A8AE30;  // 0x7101A8AE30
extern u32 g_7101A8AE34;  // 0x7101A8AE34
extern u32 g_7101A8AE38;  // 0x7101A8AE38
extern u32 g_7101A8AE3C;  // 0x7101A8AE3C
extern u32 g_7101A8AE40;  // 0x7101A8AE40
extern u32 g_7101A8AE44;  // 0x7101A8AE44
extern u32 g_7101A8AE48;  // 0x7101A8AE48
extern u32 g_7101A8AE4C;  // 0x7101A8AE4C
extern u32 g_7101A8AE50;  // 0x7101A8AE50
extern u32 g_7101A8AE54;  // 0x7101A8AE54
extern u32 g_7101A8AE58;  // 0x7101A8AE58
extern u32 g_7101A8AE5C;  // 0x7101A8AE5C
extern u32 g_7101A8AE60;  // 0x7101A8AE60
extern bool g_7101A8AEC0;  // 0x7101A8AEC0
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
const void* F_71001CFE90() __asm__("Fn_71001CFE90");
ENGINE_API void F_71009FC994(void*) __asm__("Fn_71009FC994");
extern u8 g_71017725E0;  // 0x71017725E0
void F_7100A67E50(void*) __asm__("Fn_7100A67E50");
void F_7100A9C9E0(void*) __asm__("Fn_7100A9C9E0");

// 0x71012FEA30
void Init_012FEA30() {
    g_7101A8AE28 = 0;
    g_7101A8AE2C = 0x54484B41;
    g_7101A8AE30 = 0x434F4D50;
    g_7101A8AE34 = 0x54454D50;
    g_7101A8AE38 = 0;
    g_7101A8AE3C = 0x41435456;
    g_7101A8AE40 = 0x49435456;
    g_7101A8AE44 = 0;
    g_7101A8AE48 = 0x41435456;
    g_7101A8AE4C = 0x49435456;
    g_7101A8AE50 = 0x5844454C;
    g_7101A8AE54 = 0x4C414354;
    g_7101A8AE58 = 0x54414354;
    g_7101A8AE5C = 0x41434D50;
    g_7101A8AE60 = 0x49434D50;
    g_7101A8AE64 = 0xFFFFFFFFFFFFFFFF;
    g_7101A8AE6C.f_0 = 0xF1735348;
    g_7101A8AE6C.f_4 = 0;
    g_7101A8AE6C.f_C = 0;
    g_7101A8AE80.f_0 = 0x8E3F9FA5;
    g_7101A8AE80.f_4 = 0;
    g_7101A8AE80.f_C = 0;
    g_7101A8AE94.f_0 = 0x12D934F4;
    g_7101A8AE94.f_4 = 0;
    g_7101A8AE94.f_C = 0;
    const u8* r_71001CFE90 = (const u8*)F_71001CFE90();
    __builtin_memcpy(&g_7101A8AEA8, r_71001CFE90, 20);
    g_7101A8AEA8.f_14 = 0;
    RegisterExitHandler(F_71009FC994, &g_7101A8AEA8, &g_71017725E0);
    g_7101A8AEC0 = RegisterLocalType(0x37E6023, (const void*)&F_7100A67E50,
                                     (const void*)&F_7100A9C9E0);  // hot
}

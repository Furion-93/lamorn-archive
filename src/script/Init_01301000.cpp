// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8B050 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8B064 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8B078 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8B08C {
    u64 f_0;
    u64 f_8;
    u32 f_10;
    u32 f_14;
};

extern Obj_7101A8B050 g_7101A8B050;  // 0x7101A8B050
extern Obj_7101A8B064 g_7101A8B064;  // 0x7101A8B064
extern Obj_7101A8B078 g_7101A8B078;  // 0x7101A8B078
extern Obj_7101A8B08C g_7101A8B08C;  // 0x7101A8B08C
extern u32 g_7101A8B014;  // 0x7101A8B014
extern u32 g_7101A8B018;  // 0x7101A8B018
extern u32 g_7101A8B01C;  // 0x7101A8B01C
extern u32 g_7101A8B020;  // 0x7101A8B020
extern u32 g_7101A8B024;  // 0x7101A8B024
extern u32 g_7101A8B028;  // 0x7101A8B028
extern u32 g_7101A8B02C;  // 0x7101A8B02C
extern u32 g_7101A8B030;  // 0x7101A8B030
extern u32 g_7101A8B034;  // 0x7101A8B034
extern u32 g_7101A8B038;  // 0x7101A8B038
extern u32 g_7101A8B03C;  // 0x7101A8B03C
extern u32 g_7101A8B040;  // 0x7101A8B040
extern u32 g_7101A8B044;  // 0x7101A8B044
extern u32 g_7101A8B048;  // 0x7101A8B048
extern u32 g_7101A8B04C;  // 0x7101A8B04C
extern bool g_7101A8B0A4;  // 0x7101A8B0A4
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
const void* F_71001CFE90() __asm__("Fn_71001CFE90");
ENGINE_API void F_71009FC994(void*) __asm__("Fn_71009FC994");
extern u8 g_71017725E0;  // 0x71017725E0
void F_7100B13D50(void*) __asm__("Fn_7100B13D50");
void F_7100B15CB0(void*) __asm__("Fn_7100B15CB0");

// 0x7101301000
void Init_01301000() {
    g_7101A8B014 = 0;
    g_7101A8B018 = 0x54484B41;
    g_7101A8B01C = 0x434F4D50;
    g_7101A8B020 = 0x54454D50;
    g_7101A8B024 = 0;
    g_7101A8B028 = 0x41435456;
    g_7101A8B02C = 0x49435456;
    g_7101A8B030 = 0;
    g_7101A8B034 = 0x41435456;
    g_7101A8B038 = 0x49435456;
    g_7101A8B03C = 0x5844454C;
    g_7101A8B040 = 0x4C414354;
    g_7101A8B044 = 0x54414354;
    g_7101A8B048 = 0x41434D50;
    g_7101A8B04C = 0x49434D50;
    g_7101A8B050.f_0 = 0xF1735348;
    g_7101A8B050.f_4 = 0;
    g_7101A8B050.f_C = 0;
    g_7101A8B064.f_0 = 0x8E3F9FA5;
    g_7101A8B064.f_4 = 0;
    g_7101A8B064.f_C = 0;
    g_7101A8B078.f_0 = 0x12D934F4;
    g_7101A8B078.f_4 = 0;
    g_7101A8B078.f_C = 0;
    const u8* r_71001CFE90 = (const u8*)F_71001CFE90();
    __builtin_memcpy(&g_7101A8B08C, r_71001CFE90, 20);
    g_7101A8B08C.f_14 = 0;
    RegisterExitHandler(F_71009FC994, &g_7101A8B08C, &g_71017725E0);
    g_7101A8B0A4 = RegisterLocalType(0x31EE7ABD, (const void*)&F_7100B13D50,
                                     (const void*)&F_7100B15CB0);  // hot
}

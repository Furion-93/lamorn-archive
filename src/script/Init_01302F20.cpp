// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8B1B0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8B1C4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8B1D8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8CE24 {
    u64 f_0;
    u64 f_8;
    u32 f_10;
    u32 f_14;
};

extern u64a4 g_7101A8B1A0;  // 0x7101A8B1A0
extern u64a4 g_7101A8B1A8;  // 0x7101A8B1A8
extern Obj_7101A8B1B0 g_7101A8B1B0;  // 0x7101A8B1B0
extern Obj_7101A8B1C4 g_7101A8B1C4;  // 0x7101A8B1C4
extern Obj_7101A8B1D8 g_7101A8B1D8;  // 0x7101A8B1D8
extern Guid g_7101A8B1F0;  // 0x7101A8B1F0
extern Obj_7101A8CE24 g_7101A8CE24;  // 0x7101A8CE24
extern u32 g_7101A8B164;  // 0x7101A8B164
extern u32 g_7101A8B168;  // 0x7101A8B168
extern u32 g_7101A8B16C;  // 0x7101A8B16C
extern u32 g_7101A8B170;  // 0x7101A8B170
extern u32 g_7101A8B174;  // 0x7101A8B174
extern u32 g_7101A8B178;  // 0x7101A8B178
extern u32 g_7101A8B17C;  // 0x7101A8B17C
extern u32 g_7101A8B180;  // 0x7101A8B180
extern u32 g_7101A8B184;  // 0x7101A8B184
extern u32 g_7101A8B188;  // 0x7101A8B188
extern u32 g_7101A8B18C;  // 0x7101A8B18C
extern u32 g_7101A8B190;  // 0x7101A8B190
extern u32 g_7101A8B194;  // 0x7101A8B194
extern u32 g_7101A8B198;  // 0x7101A8B198
extern u32 g_7101A8B19C;  // 0x7101A8B19C
extern u32 g_7101A8B200;  // 0x7101A8B200
extern bool g_7101A8CE3C;  // 0x7101A8CE3C
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
const void* F_71001CFE90() __asm__("Fn_71001CFE90");
ENGINE_API void F_71009FC994(void*) __asm__("Fn_71009FC994");
extern u8 g_71017725E0;  // 0x71017725E0
void F_7100A87310(void*) __asm__("Fn_7100A87310");
void F_7100AC3AC0(void*) __asm__("Fn_7100AC3AC0");

// 0x7101302F20
void Init_01302F20() {
    g_7101A8B164 = 0;
    g_7101A8B168 = 0x54484B41;
    g_7101A8B16C = 0x434F4D50;
    g_7101A8B170 = 0x54454D50;
    g_7101A8B174 = 0;
    g_7101A8B178 = 0x41435456;
    g_7101A8B17C = 0x49435456;
    g_7101A8B180 = 0;
    g_7101A8B184 = 0x41435456;
    g_7101A8B188 = 0x49435456;
    g_7101A8B18C = 0x5844454C;
    g_7101A8B190 = 0x4C414354;
    g_7101A8B194 = 0x54414354;
    g_7101A8B198 = 0x41434D50;
    g_7101A8B19C = 0x49434D50;
    g_7101A8B1A0 = 0xFFFFFFFFFFFFFFFF;
    g_7101A8B1A8 = 0xFFFFFFFFFFFFFFFF;
    g_7101A8B1B0.f_C = 0;
    g_7101A8B1B0.f_0 = 0xF1735348;
    g_7101A8B1B0.f_4 = 0;
    g_7101A8B1C4.f_0 = 0x8E3F9FA5;
    g_7101A8B1C4.f_4 = 0;
    g_7101A8B1C4.f_C = 0;
    g_7101A8B1D8.f_0 = 0x12D934F4;
    g_7101A8B1D8.f_4 = 0;
    g_7101A8B1D8.f_C = 0;
    g_7101A8B1F0 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_7101A8B200 = 0;
    const u8* r_71001CFE90 = (const u8*)F_71001CFE90();
    __builtin_memcpy(&g_7101A8CE24, r_71001CFE90, 20);
    g_7101A8CE24.f_14 = 0;
    RegisterExitHandler(F_71009FC994, &g_7101A8CE24, &g_71017725E0);
    g_7101A8CE3C = RegisterLocalType(0x457649A5, (const void*)&F_7100A87310,
                                     (const void*)&F_7100AC3AC0);  // hot
}

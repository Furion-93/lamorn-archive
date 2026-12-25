// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A16EF0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A16F04 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A16F18 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A16F40 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A18B78 {
    u64 f_0;
    u64 f_8;
    u32 f_10;
    u32 f_14;
};

extern u64a4 g_7101A16EE8;  // 0x7101A16EE8
extern Obj_7101A16EF0 g_7101A16EF0;  // 0x7101A16EF0
extern Obj_7101A16F04 g_7101A16F04;  // 0x7101A16F04
extern Obj_7101A16F18 g_7101A16F18;  // 0x7101A16F18
extern Guid g_7101A16F30;  // 0x7101A16F30
extern Obj_7101A16F40 g_7101A16F40;  // 0x7101A16F40
extern Obj_7101A18B78 g_7101A18B78;  // 0x7101A18B78
extern u32 g_7101A16EAC;  // 0x7101A16EAC
extern u32 g_7101A16EB0;  // 0x7101A16EB0
extern u32 g_7101A16EB4;  // 0x7101A16EB4
extern u32 g_7101A16EB8;  // 0x7101A16EB8
extern u32 g_7101A16EBC;  // 0x7101A16EBC
extern u32 g_7101A16EC0;  // 0x7101A16EC0
extern u32 g_7101A16EC4;  // 0x7101A16EC4
extern u32 g_7101A16EC8;  // 0x7101A16EC8
extern u32 g_7101A16ECC;  // 0x7101A16ECC
extern u32 g_7101A16ED0;  // 0x7101A16ED0
extern u32 g_7101A16ED4;  // 0x7101A16ED4
extern u32 g_7101A16ED8;  // 0x7101A16ED8
extern u32 g_7101A16EDC;  // 0x7101A16EDC
extern u32 g_7101A16EE0;  // 0x7101A16EE0
extern u32 g_7101A16EE4;  // 0x7101A16EE4
extern u32 g_7101A16F54;  // 0x7101A16F54
extern u32 g_7101A18B90;  // 0x7101A18B90
extern u32 g_7101A18B94;  // 0x7101A18B94
extern u32 g_7101A18B98;  // 0x7101A18B98
extern u32 g_7101A18B9C;  // 0x7101A18B9C
extern u32 g_7101A18BA0;  // 0x7101A18BA0
extern u32 g_7101A18BA4;  // 0x7101A18BA4
extern u32 g_7101A18BA8;  // 0x7101A18BA8
extern u32 g_7101A18BAC;  // 0x7101A18BAC
extern u32 g_7101A18BB0;  // 0x7101A18BB0
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
const void* F_71001CFE90() __asm__("Fn_71001CFE90");
ENGINE_API void F_71009FC994(void*) __asm__("Fn_71009FC994");
extern u8 g_71017725E0;  // 0x71017725E0

void Init_01253710() {  // 0x7101253710
    g_7101A16EAC = 0;
    g_7101A16EB0 = 0x54484B41;
    g_7101A16EB4 = 0x434F4D50;
    g_7101A16EB8 = 0x54454D50;
    g_7101A16EBC = 0;
    g_7101A16EC0 = 0x41435456;
    g_7101A16EC4 = 0x49435456;
    g_7101A16EC8 = 0;
    g_7101A16ECC = 0x41435456;
    g_7101A16ED0 = 0x49435456;
    g_7101A16ED4 = 0x5844454C;
    g_7101A16ED8 = 0x4C414354;
    g_7101A16EDC = 0x54414354;
    g_7101A16EE0 = 0x41434D50;
    g_7101A16EE4 = 0x49434D50;
    g_7101A16EE8 = 0xFFFFFFFFFFFFFFFF;
    g_7101A16EF0.f_0 = 0xF1735348;
    g_7101A16EF0.f_4 = 0;
    g_7101A16EF0.f_C = 0;
    g_7101A16F04.f_0 = 0x8E3F9FA5;
    g_7101A16F04.f_4 = 0;
    g_7101A16F04.f_C = 0;
    g_7101A16F18.f_0 = 0x12D934F4;
    g_7101A16F18.f_4 = 0;
    g_7101A16F18.f_C = 0;
    g_7101A16F30 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_7101A16F40.f_0 = 0x69D08E75;
    g_7101A16F40.f_4 = 0;
    g_7101A16F40.f_C = 0;
    g_7101A16F54 = 0;
    const u8* r_71001CFE90 = (const u8*)F_71001CFE90();
    __builtin_memcpy(&g_7101A18B78, r_71001CFE90, 20);
    g_7101A18B78.f_14 = 0;
    RegisterExitHandler(F_71009FC994, &g_7101A18B78, &g_71017725E0);
    g_7101A18B90 = 0xA56AAC07;
    g_7101A18B94 = 0x4C6BA41B;
    g_7101A18B98 = 0xAD8C1F36;
    g_7101A18B9C = 0x9D7C4437;
    g_7101A18BA0 = 0xDEF1FD0E;
    g_7101A18BA4 = 0xE8160BC7;
    g_7101A18BA8 = 0x6E10A668;
    g_7101A18BAC = 0x30687DD4;
    g_7101A18BB0 = 0xAD8EAA54;
}


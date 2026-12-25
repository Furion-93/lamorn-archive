// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710197F080 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710197F094 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710197F0A8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_710197F070;  // 0x710197F070
extern u64a4 g_710197F078;  // 0x710197F078
extern Obj_710197F080 g_710197F080;  // 0x710197F080
extern Obj_710197F094 g_710197F094;  // 0x710197F094
extern Obj_710197F0A8 g_710197F0A8;  // 0x710197F0A8
extern Guid g_710197F0C0;  // 0x710197F0C0
extern u32 g_710197F034;  // 0x710197F034
extern u32 g_710197F038;  // 0x710197F038
extern u32 g_710197F03C;  // 0x710197F03C
extern u32 g_710197F040;  // 0x710197F040
extern u32 g_710197F044;  // 0x710197F044
extern u32 g_710197F048;  // 0x710197F048
extern u32 g_710197F04C;  // 0x710197F04C
extern u32 g_710197F050;  // 0x710197F050
extern u32 g_710197F054;  // 0x710197F054
extern u32 g_710197F058;  // 0x710197F058
extern u32 g_710197F05C;  // 0x710197F05C
extern u32 g_710197F060;  // 0x710197F060
extern u32 g_710197F064;  // 0x710197F064
extern u32 g_710197F068;  // 0x710197F068
extern u32 g_710197F06C;  // 0x710197F06C
extern u32 g_710197F0D0;  // 0x710197F0D0
extern bool g_7101980CF4;  // 0x7101980CF4
void F_7101093F70(void*) __asm__("Fn_7101093F70");
void F_7101094010(void*) __asm__("Fn_7101094010");

// 0x71010949D0
void Init_010949D0() {
    g_710197F034 = 0;
    g_710197F038 = 0x54484B41;
    g_710197F03C = 0x434F4D50;
    g_710197F040 = 0x54454D50;
    g_710197F044 = 0;
    g_710197F048 = 0x41435456;
    g_710197F04C = 0x49435456;
    g_710197F050 = 0;
    g_710197F054 = 0x41435456;
    g_710197F058 = 0x49435456;
    g_710197F05C = 0x5844454C;
    g_710197F060 = 0x4C414354;
    g_710197F064 = 0x54414354;
    g_710197F068 = 0x41434D50;
    g_710197F06C = 0x49434D50;
    g_710197F070 = 0xFFFFFFFFFFFFFFFF;
    g_710197F078 = 0xFFFFFFFFFFFFFFFF;
    g_710197F080.f_C = 0;
    g_710197F080.f_0 = 0xF1735348;
    g_710197F080.f_4 = 0;
    g_710197F094.f_0 = 0x8E3F9FA5;
    g_710197F094.f_4 = 0;
    g_710197F094.f_C = 0;
    g_710197F0A8.f_0 = 0x12D934F4;
    g_710197F0A8.f_4 = 0;
    g_710197F0A8.f_C = 0;
    g_710197F0C0 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_710197F0D0 = 0;
    g_7101980CF4 = RegisterType(0xAD65F69F, (const void*)&F_7101093F70,
                                (const void*)&F_7101094010);  // hot
}

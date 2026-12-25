// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101999BCC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101999BE0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101999BF4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101999BCC g_7101999BCC;  // 0x7101999BCC
extern Obj_7101999BE0 g_7101999BE0;  // 0x7101999BE0
extern Obj_7101999BF4 g_7101999BF4;  // 0x7101999BF4
extern u64a4 g_7101999C08;  // 0x7101999C08
extern u64a4 g_7101999C10;  // 0x7101999C10
extern Guid g_7101999C18;  // 0x7101999C18
extern u32 g_7101999B90;  // 0x7101999B90
extern u32 g_7101999B94;  // 0x7101999B94
extern u32 g_7101999B98;  // 0x7101999B98
extern u32 g_7101999B9C;  // 0x7101999B9C
extern u32 g_7101999BA0;  // 0x7101999BA0
extern u32 g_7101999BA4;  // 0x7101999BA4
extern u32 g_7101999BA8;  // 0x7101999BA8
extern u32 g_7101999BAC;  // 0x7101999BAC
extern u32 g_7101999BB0;  // 0x7101999BB0
extern u32 g_7101999BB4;  // 0x7101999BB4
extern u32 g_7101999BB8;  // 0x7101999BB8
extern u32 g_7101999BBC;  // 0x7101999BBC
extern u32 g_7101999BC0;  // 0x7101999BC0
extern u32 g_7101999BC4;  // 0x7101999BC4
extern u32 g_7101999BC8;  // 0x7101999BC8
extern u32 g_7101999C28;  // 0x7101999C28
extern bool g_710199B84C;  // 0x710199B84C
void F_7100596890(void*) __asm__("Fn_7100596890");
void F_710073C2E0(void*) __asm__("Fn_710073C2E0");

// 0x7101149A10
void Init_01149A10() {
    g_7101999B90 = 0;
    g_7101999B94 = 0x54484B41;
    g_7101999B98 = 0x434F4D50;
    g_7101999B9C = 0x54454D50;
    g_7101999BA0 = 0;
    g_7101999BA4 = 0x41435456;
    g_7101999BA8 = 0x49435456;
    g_7101999BAC = 0;
    g_7101999BB0 = 0x41435456;
    g_7101999BB4 = 0x49435456;
    g_7101999BB8 = 0x5844454C;
    g_7101999BBC = 0x4C414354;
    g_7101999BC0 = 0x54414354;
    g_7101999BC4 = 0x41434D50;
    g_7101999BC8 = 0x49434D50;
    g_7101999BCC.f_0 = 0xF1735348;
    g_7101999BCC.f_4 = 0;
    g_7101999BCC.f_C = 0;
    g_7101999BE0.f_0 = 0x8E3F9FA5;
    g_7101999BE0.f_4 = 0;
    g_7101999BE0.f_C = 0;
    g_7101999BF4.f_0 = 0x12D934F4;
    g_7101999BF4.f_4 = 0;
    g_7101999BF4.f_C = 0;
    g_7101999C08 = 0xFFFFFFFFFFFFFFFF;
    g_7101999C10 = 0xFFFFFFFFFFFFFFFF;
    g_7101999C18 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_7101999C28 = 0;
    g_710199B84C = RegisterType(0x346ED8EF, (const void*)&F_7100596890,
                                (const void*)&F_710073C2E0);  // hot
}

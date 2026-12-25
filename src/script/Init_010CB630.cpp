// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101987B70 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101987B84 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101987B98 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101987B70 g_7101987B70;  // 0x7101987B70
extern Obj_7101987B84 g_7101987B84;  // 0x7101987B84
extern Obj_7101987B98 g_7101987B98;  // 0x7101987B98
extern u32 g_7101987B34;  // 0x7101987B34
extern u32 g_7101987B38;  // 0x7101987B38
extern u32 g_7101987B3C;  // 0x7101987B3C
extern u32 g_7101987B40;  // 0x7101987B40
extern u32 g_7101987B44;  // 0x7101987B44
extern u32 g_7101987B48;  // 0x7101987B48
extern u32 g_7101987B4C;  // 0x7101987B4C
extern u32 g_7101987B50;  // 0x7101987B50
extern u32 g_7101987B54;  // 0x7101987B54
extern u32 g_7101987B58;  // 0x7101987B58
extern u32 g_7101987B5C;  // 0x7101987B5C
extern u32 g_7101987B60;  // 0x7101987B60
extern u32 g_7101987B64;  // 0x7101987B64
extern u32 g_7101987B68;  // 0x7101987B68
extern u32 g_7101987B6C;  // 0x7101987B6C
extern bool g_7101987BAC;  // 0x7101987BAC
void F_71010CAC60(void*) __asm__("Fn_71010CAC60");
void F_71010CAD00(void*) __asm__("Fn_71010CAD00");

// 0x71010CB630
void Init_010CB630() {
    g_7101987B34 = 0;
    g_7101987B38 = 0x54484B41;
    g_7101987B3C = 0x434F4D50;
    g_7101987B40 = 0x54454D50;
    g_7101987B44 = 0;
    g_7101987B48 = 0x41435456;
    g_7101987B4C = 0x49435456;
    g_7101987B50 = 0;
    g_7101987B54 = 0x41435456;
    g_7101987B58 = 0x49435456;
    g_7101987B5C = 0x5844454C;
    g_7101987B60 = 0x4C414354;
    g_7101987B64 = 0x54414354;
    g_7101987B68 = 0x41434D50;
    g_7101987B6C = 0x49434D50;
    g_7101987B70.f_0 = 0xF1735348;
    g_7101987B70.f_4 = 0;
    g_7101987B70.f_C = 0;
    g_7101987B84.f_0 = 0x8E3F9FA5;
    g_7101987B84.f_4 = 0;
    g_7101987B84.f_C = 0;
    g_7101987B98.f_0 = 0x12D934F4;
    g_7101987B98.f_4 = 0;
    g_7101987B98.f_C = 0;
    g_7101987BAC = RegisterType(0xF3F4FBAD, (const void*)&F_71010CAC60,
                                (const void*)&F_71010CAD00);  // hot
}

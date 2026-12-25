// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_710198ED98 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198EDAC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198EDC0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_710198ED98 g_710198ED98;  // 0x710198ED98
extern Obj_710198EDAC g_710198EDAC;  // 0x710198EDAC
extern Obj_710198EDC0 g_710198EDC0;  // 0x710198EDC0
extern u32 g_710198ED5C;  // 0x710198ED5C
extern u32 g_710198ED60;  // 0x710198ED60
extern u32 g_710198ED64;  // 0x710198ED64
extern u32 g_710198ED68;  // 0x710198ED68
extern u32 g_710198ED6C;  // 0x710198ED6C
extern u32 g_710198ED70;  // 0x710198ED70
extern u32 g_710198ED74;  // 0x710198ED74
extern u32 g_710198ED78;  // 0x710198ED78
extern u32 g_710198ED7C;  // 0x710198ED7C
extern u32 g_710198ED80;  // 0x710198ED80
extern u32 g_710198ED84;  // 0x710198ED84
extern u32 g_710198ED88;  // 0x710198ED88
extern u32 g_710198ED8C;  // 0x710198ED8C
extern u32 g_710198ED90;  // 0x710198ED90
extern u32 g_710198ED94;  // 0x710198ED94
extern bool g_710198EDD4;  // 0x710198EDD4
void F_7100C72320(void*) __asm__("fn_7100C72320");
void F_7100C72480(void*) __asm__("fn_7100C72480");

// 0x71011083C0
void Init_011083C0() {
    g_710198ED5C = 0;
    g_710198ED60 = 0x54484B41;
    g_710198ED64 = 0x434F4D50;
    g_710198ED68 = 0x54454D50;
    g_710198ED6C = 0;
    g_710198ED70 = 0x41435456;
    g_710198ED74 = 0x49435456;
    g_710198ED78 = 0;
    g_710198ED7C = 0x41435456;
    g_710198ED80 = 0x49435456;
    g_710198ED84 = 0x5844454C;
    g_710198ED88 = 0x4C414354;
    g_710198ED8C = 0x54414354;
    g_710198ED90 = 0x41434D50;
    g_710198ED94 = 0x49434D50;
    g_710198ED98.f_0 = 0xF1735348;
    g_710198ED98.f_4 = 0;
    g_710198ED98.f_C = 0;
    g_710198EDAC.f_0 = 0x8E3F9FA5;
    g_710198EDAC.f_4 = 0;
    g_710198EDAC.f_C = 0;
    g_710198EDC0.f_0 = 0x12D934F4;
    g_710198EDC0.f_4 = 0;
    g_710198EDC0.f_C = 0;
    g_710198EDD4 = RegisterType(0x41A28134, (const void*)&F_7100C72320,
                                (const void*)&F_7100C72480);  // hot
}

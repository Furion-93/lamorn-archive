// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A7611C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A76130 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A76144 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101A7611C g_7101A7611C;  // 0x7101A7611C
extern Obj_7101A76130 g_7101A76130;  // 0x7101A76130
extern Obj_7101A76144 g_7101A76144;  // 0x7101A76144
extern u64a4 g_7101A76158;  // 0x7101A76158
extern u64a4 g_7101A76160;  // 0x7101A76160
extern Guid g_7101A76168;  // 0x7101A76168
extern u32 g_7101A760E0;  // 0x7101A760E0
extern u32 g_7101A760E4;  // 0x7101A760E4
extern u32 g_7101A760E8;  // 0x7101A760E8
extern u32 g_7101A760EC;  // 0x7101A760EC
extern u32 g_7101A760F0;  // 0x7101A760F0
extern u32 g_7101A760F4;  // 0x7101A760F4
extern u32 g_7101A760F8;  // 0x7101A760F8
extern u32 g_7101A760FC;  // 0x7101A760FC
extern u32 g_7101A76100;  // 0x7101A76100
extern u32 g_7101A76104;  // 0x7101A76104
extern u32 g_7101A76108;  // 0x7101A76108
extern u32 g_7101A7610C;  // 0x7101A7610C
extern u32 g_7101A76110;  // 0x7101A76110
extern u32 g_7101A76114;  // 0x7101A76114
extern u32 g_7101A76118;  // 0x7101A76118
extern u32 g_7101A76178;  // 0x7101A76178
extern bool g_7101A77D9C;  // 0x7101A77D9C
void F_7100AED830(void*) __asm__("Fn_7100AED830");
void F_7100AB8E20(void*) __asm__("Fn_7100AB8E20");

// 0x71012D2300
void Init_012D2300() {
    g_7101A760E0 = 0;
    g_7101A760E4 = 0x54484B41;
    g_7101A760E8 = 0x434F4D50;
    g_7101A760EC = 0x54454D50;
    g_7101A760F0 = 0;
    g_7101A760F4 = 0x41435456;
    g_7101A760F8 = 0x49435456;
    g_7101A760FC = 0;
    g_7101A76100 = 0x41435456;
    g_7101A76104 = 0x49435456;
    g_7101A76108 = 0x5844454C;
    g_7101A7610C = 0x4C414354;
    g_7101A76110 = 0x54414354;
    g_7101A76114 = 0x41434D50;
    g_7101A76118 = 0x49434D50;
    g_7101A7611C.f_0 = 0xF1735348;
    g_7101A7611C.f_4 = 0;
    g_7101A7611C.f_C = 0;
    g_7101A76130.f_0 = 0x8E3F9FA5;
    g_7101A76130.f_4 = 0;
    g_7101A76130.f_C = 0;
    g_7101A76144.f_0 = 0x12D934F4;
    g_7101A76144.f_4 = 0;
    g_7101A76144.f_C = 0;
    g_7101A76158 = 0xFFFFFFFFFFFFFFFF;
    g_7101A76160 = 0xFFFFFFFFFFFFFFFF;
    g_7101A76168 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_7101A76178 = 0;
    g_7101A77D9C = RegisterLocalType(0x882FD1D1, (const void*)&F_7100AED830,
                                     (const void*)&F_7100AB8E20);  // hot
}

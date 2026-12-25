// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710199F6F0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710199F704 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710199F718 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_710199F6E0;  // 0x710199F6E0
extern u64a4 g_710199F6E8;  // 0x710199F6E8
extern Obj_710199F6F0 g_710199F6F0;  // 0x710199F6F0
extern Obj_710199F704 g_710199F704;  // 0x710199F704
extern Obj_710199F718 g_710199F718;  // 0x710199F718
extern Guid g_710199F730;  // 0x710199F730
extern u32 g_710199F6A4;  // 0x710199F6A4
extern u32 g_710199F6A8;  // 0x710199F6A8
extern u32 g_710199F6AC;  // 0x710199F6AC
extern u32 g_710199F6B0;  // 0x710199F6B0
extern u32 g_710199F6B4;  // 0x710199F6B4
extern u32 g_710199F6B8;  // 0x710199F6B8
extern u32 g_710199F6BC;  // 0x710199F6BC
extern u32 g_710199F6C0;  // 0x710199F6C0
extern u32 g_710199F6C4;  // 0x710199F6C4
extern u32 g_710199F6C8;  // 0x710199F6C8
extern u32 g_710199F6CC;  // 0x710199F6CC
extern u32 g_710199F6D0;  // 0x710199F6D0
extern u32 g_710199F6D4;  // 0x710199F6D4
extern u32 g_710199F6D8;  // 0x710199F6D8
extern u32 g_710199F6DC;  // 0x710199F6DC
extern u32 g_710199F740;  // 0x710199F740
extern bool g_71019A1364;  // 0x71019A1364
void F_710071DB90(void*) __asm__("Fn_710071DB90");
void F_71006311A0(void*) __asm__("Fn_71006311A0");

// 0x7101158720
void Init_01158720() {
    g_710199F6A4 = 0;
    g_710199F6A8 = 0x54484B41;
    g_710199F6AC = 0x434F4D50;
    g_710199F6B0 = 0x54454D50;
    g_710199F6B4 = 0;
    g_710199F6B8 = 0x41435456;
    g_710199F6BC = 0x49435456;
    g_710199F6C0 = 0;
    g_710199F6C4 = 0x41435456;
    g_710199F6C8 = 0x49435456;
    g_710199F6CC = 0x5844454C;
    g_710199F6D0 = 0x4C414354;
    g_710199F6D4 = 0x54414354;
    g_710199F6D8 = 0x41434D50;
    g_710199F6DC = 0x49434D50;
    g_710199F6E0 = 0xFFFFFFFFFFFFFFFF;
    g_710199F6E8 = 0xFFFFFFFFFFFFFFFF;
    g_710199F6F0.f_C = 0;
    g_710199F6F0.f_0 = 0xF1735348;
    g_710199F6F0.f_4 = 0;
    g_710199F704.f_0 = 0x8E3F9FA5;
    g_710199F704.f_4 = 0;
    g_710199F704.f_C = 0;
    g_710199F718.f_0 = 0x12D934F4;
    g_710199F718.f_4 = 0;
    g_710199F718.f_C = 0;
    g_710199F730 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_710199F740 = 0;
    g_71019A1364 = RegisterType(0x2FD1DE8, (const void*)&F_710071DB90,
                                (const void*)&F_71006311A0);  // hot
}

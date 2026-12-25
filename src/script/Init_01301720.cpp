// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8B0E4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8B0F8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8B10C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101A8B0E4 g_7101A8B0E4;  // 0x7101A8B0E4
extern Obj_7101A8B0F8 g_7101A8B0F8;  // 0x7101A8B0F8
extern Obj_7101A8B10C g_7101A8B10C;  // 0x7101A8B10C
extern u32 g_7101A8B0A8;  // 0x7101A8B0A8
extern u32 g_7101A8B0AC;  // 0x7101A8B0AC
extern u32 g_7101A8B0B0;  // 0x7101A8B0B0
extern u32 g_7101A8B0B4;  // 0x7101A8B0B4
extern u32 g_7101A8B0B8;  // 0x7101A8B0B8
extern u32 g_7101A8B0BC;  // 0x7101A8B0BC
extern u32 g_7101A8B0C0;  // 0x7101A8B0C0
extern u32 g_7101A8B0C4;  // 0x7101A8B0C4
extern u32 g_7101A8B0C8;  // 0x7101A8B0C8
extern u32 g_7101A8B0CC;  // 0x7101A8B0CC
extern u32 g_7101A8B0D0;  // 0x7101A8B0D0
extern u32 g_7101A8B0D4;  // 0x7101A8B0D4
extern u32 g_7101A8B0D8;  // 0x7101A8B0D8
extern u32 g_7101A8B0DC;  // 0x7101A8B0DC
extern u32 g_7101A8B0E0;  // 0x7101A8B0E0
extern bool g_7101A8B120;  // 0x7101A8B120
void F_7100A60D40(void*) __asm__("Fn_7100A60D40");
void F_71009D5400(void*) __asm__("Fn_71009D5400");

// 0x7101301720
void Init_01301720() {
    g_7101A8B0A8 = 0;
    g_7101A8B0AC = 0x54484B41;
    g_7101A8B0B0 = 0x434F4D50;
    g_7101A8B0B4 = 0x54454D50;
    g_7101A8B0B8 = 0;
    g_7101A8B0BC = 0x41435456;
    g_7101A8B0C0 = 0x49435456;
    g_7101A8B0C4 = 0;
    g_7101A8B0C8 = 0x41435456;
    g_7101A8B0CC = 0x49435456;
    g_7101A8B0D0 = 0x5844454C;
    g_7101A8B0D4 = 0x4C414354;
    g_7101A8B0D8 = 0x54414354;
    g_7101A8B0DC = 0x41434D50;
    g_7101A8B0E0 = 0x49434D50;
    g_7101A8B0E4.f_0 = 0xF1735348;
    g_7101A8B0E4.f_4 = 0;
    g_7101A8B0E4.f_C = 0;
    g_7101A8B0F8.f_0 = 0x8E3F9FA5;
    g_7101A8B0F8.f_4 = 0;
    g_7101A8B0F8.f_C = 0;
    g_7101A8B10C.f_0 = 0x12D934F4;
    g_7101A8B10C.f_4 = 0;
    g_7101A8B10C.f_C = 0;
    g_7101A8B120 = RegisterLocalType(0xE5FFEA69, (const void*)&F_7100A60D40,
                                     (const void*)&F_71009D5400);  // hot
}

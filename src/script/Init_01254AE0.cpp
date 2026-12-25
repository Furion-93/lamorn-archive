// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A18C00 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A18C14 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A18C28 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A1A860 {
    u64 f_0;
    u64 f_8;
    u32 f_10;
    u32 f_14;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A1A878 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A1A88C {
    u64 f_0;
    u64 f_8;
    u64 f_10;
};

extern u64a4 g_7101A18BF0;  // 0x7101A18BF0
extern u64a4 g_7101A18BF8;  // 0x7101A18BF8
extern Obj_7101A18C00 g_7101A18C00;  // 0x7101A18C00
extern Obj_7101A18C14 g_7101A18C14;  // 0x7101A18C14
extern Obj_7101A18C28 g_7101A18C28;  // 0x7101A18C28
extern Obj_7101A1A860 g_7101A1A860;  // 0x7101A1A860
extern Obj_7101A1A878 g_7101A1A878;  // 0x7101A1A878
extern Obj_7101A1A88C g_7101A1A88C;  // 0x7101A1A88C
extern u32 g_7101A18BB4;  // 0x7101A18BB4
extern u32 g_7101A18BB8;  // 0x7101A18BB8
extern u32 g_7101A18BBC;  // 0x7101A18BBC
extern u32 g_7101A18BC0;  // 0x7101A18BC0
extern u32 g_7101A18BC4;  // 0x7101A18BC4
extern u32 g_7101A18BC8;  // 0x7101A18BC8
extern u32 g_7101A18BCC;  // 0x7101A18BCC
extern u32 g_7101A18BD0;  // 0x7101A18BD0
extern u32 g_7101A18BD4;  // 0x7101A18BD4
extern u32 g_7101A18BD8;  // 0x7101A18BD8
extern u32 g_7101A18BDC;  // 0x7101A18BDC
extern u32 g_7101A18BE0;  // 0x7101A18BE0
extern u32 g_7101A18BE4;  // 0x7101A18BE4
extern u32 g_7101A18BE8;  // 0x7101A18BE8
extern u32 g_7101A18BEC;  // 0x7101A18BEC
extern u32 g_7101A18C3C;  // 0x7101A18C3C
extern u32 g_7101A1A8A4;  // 0x7101A1A8A4
extern u32 g_7101A1A8A8;  // 0x7101A1A8A8
extern u32 g_7101A1A8AC;  // 0x7101A1A8AC
extern u32 g_7101A1A8B0;  // 0x7101A1A8B0
extern u32 g_7101A1A8B4;  // 0x7101A1A8B4
extern u32 g_7101A1A8B8;  // 0x7101A1A8B8
extern u32 g_7101A1A8BC;  // 0x7101A1A8BC
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
extern const u8 g_71013CB294[];  // 0x71013CB294
ENGINE_API void F_71009FC994(void*) __asm__("Fn_71009FC994");
extern u8 g_71017725E0;  // 0x71017725E0

void Init_01254AE0() {  // 0x7101254AE0
    g_7101A18BB4 = 0;
    g_7101A18BB8 = 0x54484B41;
    g_7101A18BBC = 0x434F4D50;
    g_7101A18BC0 = 0x54454D50;
    g_7101A18BC4 = 0;
    g_7101A18BC8 = 0x41435456;
    g_7101A18BCC = 0x49435456;
    g_7101A18BD0 = 0;
    g_7101A18BD4 = 0x41435456;
    g_7101A18BD8 = 0x49435456;
    g_7101A18BDC = 0x5844454C;
    g_7101A18BE0 = 0x4C414354;
    g_7101A18BE4 = 0x54414354;
    g_7101A18BE8 = 0x41434D50;
    g_7101A18BEC = 0x49434D50;
    g_7101A18BF0 = 0xFFFFFFFFFFFFFFFF;
    g_7101A18BF8 = 0xFFFFFFFFFFFFFFFF;
    g_7101A18C00.f_C = 0;
    g_7101A18C00.f_0 = 0xF1735348;
    g_7101A18C00.f_4 = 0;
    g_7101A18C14.f_0 = 0x8E3F9FA5;
    g_7101A18C14.f_4 = 0;
    g_7101A18C14.f_C = 0;
    g_7101A18C28.f_0 = 0x12D934F4;
    g_7101A18C28.f_4 = 0;
    g_7101A18C28.f_C = 0;
    g_7101A18C3C = 0;
    __builtin_memcpy(&g_7101A1A860, g_71013CB294, 20);
    g_7101A1A860.f_14 = 0;
    RegisterExitHandler(F_71009FC994, &g_7101A1A860, &g_71017725E0);
    g_7101A1A878.f_0 = 0x69D08E75;
    g_7101A1A878.f_4 = 0;
    g_7101A1A878.f_C = 0;
    g_7101A1A88C = Obj_7101A1A88C{0xC0A00000C0A00000, 0x40A00000C0A00000, 0x40A0000040A00000};
    g_7101A1A8A4 = 0xAB1AE657;
    g_7101A1A8A8 = 0x4E88EF93;
    g_7101A1A8AC = 0xCD2AD1F4;
    g_7101A1A8B0 = 0x91DDC72F;
    g_7101A1A8B4 = 0x7826D09F;
    g_7101A1A8B8 = 0xF842C462;
    g_7101A1A8BC = 0xEDB26E4A;
}


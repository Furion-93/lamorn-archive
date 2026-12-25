// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017725E0[] __asm__("g_71017725E0");
extern u8 G_7101822DD8[] __asm__("g_7101822DD8") __attribute__((aligned(8)));
extern u8 G_71018A45AC[] __asm__("g_71018A45AC");
extern u8 G_71018A45B4[] __asm__("g_71018A45B4") __attribute__((aligned(4)));
extern u8 G_71018A45B8[] __asm__("g_71018A45B8") __attribute__((aligned(8)));
extern u8 G_71018A45BC[] __asm__("g_71018A45BC") __attribute__((aligned(4)));
extern u8 G_71018A45C0[] __asm__("g_71018A45C0") __attribute__((aligned(8)));
extern u8 G_71018A45C4[] __asm__("g_71018A45C4") __attribute__((aligned(4)));
extern u8 G_71018A45C8[] __asm__("g_71018A45C8") __attribute__((aligned(8)));
extern u8 G_71018A45CC[] __asm__("g_71018A45CC") __attribute__((aligned(4)));
extern u8 G_71018A45D0[] __asm__("g_71018A45D0") __attribute__((aligned(8)));
extern u8 G_71018A45D4[] __asm__("g_71018A45D4") __attribute__((aligned(4)));
extern u8 G_71018A45D8[] __asm__("g_71018A45D8") __attribute__((aligned(8)));
extern u8 G_71018A45DC[] __asm__("g_71018A45DC") __attribute__((aligned(4)));
extern u8 G_71018A45E0[] __asm__("g_71018A45E0") __attribute__((aligned(8)));
extern u8 G_71018A45E4[] __asm__("g_71018A45E4") __attribute__((aligned(4)));
extern u8 G_71018A45E8[] __asm__("g_71018A45E8") __attribute__((aligned(8)));
extern u8 G_71018A45EC[] __asm__("g_71018A45EC") __attribute__((aligned(4)));
extern u8 G_71018A45F8[] __asm__("g_71018A45F8") __attribute__((aligned(8)));
extern ENGINE_API u8 G_71018A4600[] __asm__("g_71018A4600");
extern u8 G_71018A4610[] __asm__("g_71018A4610");
u64 Fn_7100015B50(u64, void*, void*) __asm__("Fn_7100015B50");
void Fn_nn_os(void*, u32, s32) __asm__("_ZN2nn2os15InitializeMutexEPNS0_9MutexTypeEbi");

struct ObjF00340 {
    u8 mData[1];
};

u64 InitF00340(ObjF00340* self);

// 0x7100F00340
u64 InitF00340(ObjF00340* self) {
    At<u32>(G_71018A45B4, 0) = 0x0;
    At<u32>(G_71018A45B8, 0) = 0x54484B41;
    At<u64>(G_71018A45AC, 0) = 0xFFFFFFFFFFFFFFFF;
    At<u32>(G_71018A45BC, 0) = 0x434F4D50;
    At<u32>(G_71018A45C0, 0) = 0x54454D50;
    At<u32>(G_71018A45C4, 0) = 0x0;
    At<u32>(G_71018A45C8, 0) = 0x41435456;
    At<u32>(G_71018A45CC, 0) = 0x49435456;
    At<u32>(G_71018A45D0, 0) = 0x0;
    At<u32>(G_71018A45D4, 0) = 0x41435456;
    At<u32>(G_71018A45D8, 0) = 0x49435456;
    At<u32>(G_71018A45DC, 0) = 0x5844454C;
    At<u32>(G_71018A45E0, 0) = 0x4C414354;
    At<u32>(G_71018A45E4, 0) = 0x54414354;
    At<u32>(G_71018A45E8, 0) = 0x41434D50;
    At<u32>(G_71018A45EC, 0) = 0x49434D50;
    At<u64>(G_71018A45F8, 0x10) = 0x0;
    At<u64>(G_71018A4610, 0) = 0x0;
    At<u64>(G_71018A45EC, 0x4) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(G_71018A45F8, 0) = 0x0;
    At<u64>(G_71018A4600, 0) = 0x0;
    Fn_nn_os(G_71018A45F8, 0x1, 0x0);
    u64 v0 = At<u64>(G_7101822DD8, 0);
    return Fn_7100015B50(v0, G_71018A45F8, G_71017725E0);
}

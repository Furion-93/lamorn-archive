// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100301C94[] __asm__("g_7100301C94");
extern u8 G_71017725E0[] __asm__("g_71017725E0");
extern u8 G_71018FD8FC[] __asm__("g_71018FD8FC") __attribute__((aligned(4)));
extern u8 G_71018FD900[] __asm__("g_71018FD900") __attribute__((aligned(8)));
extern u8 G_71018FD904[] __asm__("g_71018FD904") __attribute__((aligned(4)));
extern u8 G_71018FD908[] __asm__("g_71018FD908") __attribute__((aligned(8)));
extern u8 G_71018FD90C[] __asm__("g_71018FD90C") __attribute__((aligned(4)));
extern u8 G_71018FD910[] __asm__("g_71018FD910") __attribute__((aligned(8)));
extern u8 G_71018FD914[] __asm__("g_71018FD914") __attribute__((aligned(4)));
extern u8 G_71018FD918[] __asm__("g_71018FD918") __attribute__((aligned(8)));
extern u8 G_71018FD91C[] __asm__("g_71018FD91C") __attribute__((aligned(4)));
extern u8 G_71018FD920[] __asm__("g_71018FD920") __attribute__((aligned(8)));
extern u8 G_71018FD924[] __asm__("g_71018FD924") __attribute__((aligned(4)));
extern u8 G_71018FD928[] __asm__("g_71018FD928") __attribute__((aligned(8)));
extern u8 G_71018FD92C[] __asm__("g_71018FD92C") __attribute__((aligned(4)));
extern u8 G_71018FD930[] __asm__("g_71018FD930") __attribute__((aligned(8)));
extern u8 G_71018FD934[] __asm__("g_71018FD934") __attribute__((aligned(4)));
extern u8 G_71018FD938[] __asm__("g_71018FD938") __attribute__((aligned(8)));
extern u8 G_71018FD94C[] __asm__("g_71018FD94C") __attribute__((aligned(4)));
extern u8 G_71018FD960[] __asm__("g_71018FD960") __attribute__((aligned(8)));
extern u8 G_71018FD974[] __asm__("g_71018FD974");
extern u8 G_71018FD97C[] __asm__("g_71018FD97C") __attribute__((aligned(4)));
extern u8 G_71018FD990[] __asm__("g_71018FD990") __attribute__((aligned(8)));
extern u8 G_71018FF5B4[] __asm__("g_71018FF5B4") __attribute__((aligned(4)));
extern u8 G_71018FF5B8[] __asm__("g_71018FF5B8") __attribute__((aligned(8)));
extern u8 G_71018FF5BC[] __asm__("g_71018FF5BC") __attribute__((aligned(4)));
extern u8 G_71018FF5C0[] __asm__("g_71018FF5C0") __attribute__((aligned(8)));
extern u8 G_71018FF5C4[] __asm__("g_71018FF5C4") __attribute__((aligned(4)));
extern u8 G_71018FF5C8[] __asm__("g_71018FF5C8") __attribute__((aligned(8)));
extern u8 G_71018FF5CC[] __asm__("g_71018FF5CC") __attribute__((aligned(4)));
extern u8 G_71018FF5D0[] __asm__("g_71018FF5D0") __attribute__((aligned(8)));
extern u8 G_71018FF5D4[] __asm__("g_71018FF5D4") __attribute__((aligned(4)));
extern u8 G_71018FF5D8[] __asm__("g_71018FF5D8");
u64 Fn_7100015B50(void*, void*, void*) __asm__("Fn_7100015B50");
void _ZN10DamageInfoC2Ev(void*) __asm__("_ZN10DamageInfoC2Ev");

struct ObjF88ED0 {
    u8 mData[1];
};

u64 InitF88ED0(ObjF88ED0* self);

// 0x7100F88ED0
u64 InitF88ED0(ObjF88ED0* self) {
    At<u32>(G_71018FD8FC, 0) = 0x0;
    At<u32>(G_71018FD900, 0) = 0x54484B41;
    At<u32>(G_71018FD904, 0) = 0x434F4D50;
    At<u32>(G_71018FD908, 0) = 0x54454D50;
    At<u32>(G_71018FD90C, 0) = 0x0;
    At<u32>(G_71018FD910, 0) = 0x41435456;
    At<u32>(G_71018FD914, 0) = 0x49435456;
    At<u32>(G_71018FD918, 0) = 0x0;
    At<u32>(G_71018FD91C, 0) = 0x41435456;
    At<u32>(G_71018FD920, 0) = 0x49435456;
    At<u32>(G_71018FD924, 0) = 0x5844454C;
    At<u32>(G_71018FD928, 0) = 0x4C414354;
    At<u32>(G_71018FD92C, 0) = 0x54414354;
    At<u32>(G_71018FD930, 0) = 0x41434D50;
    At<u32>(G_71018FD934, 0) = 0x49434D50;
    At<u64>(G_71018FD938, 0x4) = 0x0;
    At<u32>(G_71018FD938, 0) = 0xF1735348;
    At<u64>(G_71018FD938, 0xC) = 0x0;
    At<u32>(G_71018FD94C, 0) = 0x8E3F9FA5;
    At<u64>(G_71018FD94C, 0xC) = 0x0;
    At<u64>(G_71018FD94C, 0x4) = 0x0;
    At<u32>(G_71018FD960, 0) = 0x12D934F4;
    At<u64>(G_71018FD960, 0xC) = 0x0;
    At<u64>(G_71018FD960, 0x4) = 0x0;
    At<u64>(G_71018FD974, 0) = 0xFFFFFFFFFFFFFFFF;
    At<u32>(G_71018FD97C, 0) = 0x69D08E75;
    At<u64>(G_71018FD97C, 0xC) = 0x0;
    At<u64>(G_71018FD97C, 0x4) = 0x0;
    At<u32>(G_71018FD990, 0) = 0x0;
    At<u32>(G_71018FF5B4, 0) = 0x9D3FE83D;
    At<u32>(G_71018FF5B8, 0) = 0x4B031907;
    At<u32>(G_71018FF5BC, 0) = 0x34491732;
    At<u32>(G_71018FF5C0, 0) = 0xD242B79E;
    At<u32>(G_71018FF5C4, 0) = 0x11BE4A0C;
    At<u32>(G_71018FF5C8, 0) = 0x7F14FD0;
    At<u32>(G_71018FF5CC, 0) = 0x7C5669B0;
    At<u32>(G_71018FF5D0, 0) = 0x1D5DC566;
    At<u32>(G_71018FF5D4, 0) = 0x6F31009A;
    _ZN10DamageInfoC2Ev(G_71018FF5D8);
    return Fn_7100015B50(G_7100301C94, G_71018FF5D8, G_71017725E0);
}

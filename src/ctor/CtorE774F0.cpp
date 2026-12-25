// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100E75BF8[] __asm__("g_7100E75BF8");
extern u8 G_71013A6C76[] __asm__("g_71013A6C76");  // "Transition"
extern u8 G_71013A8FDF[] __asm__("g_71013A8FDF");  // "PauseMenu"
extern u8 G_71013A9F5E[] __asm__("g_71013A9F5E");  // "Universe"
extern u8 G_71013AF155[] __asm__("g_71013AF155");  // "AreaSmall"
extern u8 G_71013B00BA[] __asm__("g_71013B00BA");  // "ZoneOrFrontEnd"
extern u8 G_71013B0F9E[] __asm__("g_71013B0F9E");  // "AreaTile"
extern u8 G_71013B0FA7[] __asm__("g_71013B0FA7");  // "AreaDynamic"
extern u8 G_71013B1FA7[] __asm__("g_71013B1FA7");  // "HUD"
extern u8 G_71013BA730[] __asm__("g_71013BA730");  // "AreaLarge"
extern u8 G_71013BB600[] __asm__("g_71013BB600");  // "Kernel"
extern u8 G_71017725E0[] __asm__("g_71017725E0");
extern u8 G_7101874BA8[] __asm__("g_7101874BA8") __attribute__((aligned(8)));
extern u8 G_7101874BB0[] __asm__("g_7101874BB0") __attribute__((aligned(8)));
extern u8 G_7101875EF8[] __asm__("g_7101875EF8") __attribute__((aligned(8)));
extern u8 G_7101875F00[] __asm__("g_7101875F00") __attribute__((aligned(8)));
extern u8 G_7101875F08[] __asm__("g_7101875F08") __attribute__((aligned(8)));
extern u8 G_7101875F30[] __asm__("g_7101875F30") __attribute__((aligned(8)));
u64 Fn_7100015B50(void*, void*, void*) __asm__("Fn_7100015B50");
u64 Fn_710048592C() __asm__("Fn_710048592C");
u64 Fn_7100485934() __asm__("Fn_7100485934");

struct ObjE774F0 {
    u8 mData[1];
};

u64 InitE774F0(ObjE774F0* self);

// 0x7100E774F0
u64 InitE774F0(ObjE774F0* self) {
    u64 r0 = Fn_7100485934();
    u64 v0 = At<u64>(G_7101874BA8, 0);
    u64 t0 = (u64)((v0 > r0) ? v0 : r0);
    u64 t1 = (u64)((t0 > (0x100ull << 12)) ? t0 : 0x100000ull);
    At<u64>(G_7101875EF8, 0) = t1;
    u64 r1 = Fn_710048592C();
    At<u8>(G_7101875F08, 0) = 0x0;
    At<u64>(G_7101875F08, 0x1C) = 0x0;
    At<u64>(G_7101875F08, 0x4) = 0x3C00000001;
    At<u64>(G_7101875F08, 0x14) = 0xE600000003;
    At<u64>(G_7101875F08, 0xC) = 0x3C00000006;
    u64 v1 = At<u64>(G_7101874BB0, 0);
    At<u64>(G_7101875F30, 0x10) = 0x8;
    At<void*>(G_7101875F30, 0x18) = G_71013B1FA7;
    At<void*>(G_7101875F30, 0) = G_71013A9F5E;
    At<u64>(G_7101875F30, 0x8) = 0x0;
    u64 t2 = (u64)((v1 > r1) ? v1 : r1);
    At<void*>(G_7101875F30, 0x60) = (G_71013A8FDF + 0xA);
    At<u64>(G_7101875F30, 0x68) = 0x0;
    u64 t3 = (u64)((t2 > (0x100ull << 12)) ? t2 : 0x100000ull);
    At<u64>(G_7101875F00, 0) = t3;
    At<u64>(G_7101875F30, 0x20) = 0x0;
    At<u64>(G_7101875F30, 0x28) = 0x3;
    At<void*>(G_7101875F30, 0x30) = G_71013A8FDF;
    At<u64>(G_7101875F30, 0x38) = 0x0;
    At<u64>(G_7101875F30, 0x40) = 0x9;
    At<void*>(G_7101875F30, 0x48) = G_71013BB600;
    At<u64>(G_7101875F30, 0x50) = 0x0;
    At<u64>(G_7101875F30, 0x58) = 0x6;
    At<u64>(G_7101875F30, 0x70) = 0x7;
    At<void*>(G_7101875F30, 0x78) = G_71013A6C76;
    At<u64>(G_7101875F30, 0x80) = 0x0;
    At<u64>(G_7101875F30, 0x88) = 0xA;
    At<void*>(G_7101875F30, 0x90) = G_71013B00BA;
    At<u64>(G_7101875F30, 0x98) = 0x0;
    At<u64>(G_7101875F30, 0xA0) = 0xE;
    At<void*>(G_7101875F30, 0xA8) = G_71013B0F9E;
    At<u64>(G_7101875F30, 0xB0) = 0x0;
    At<u64>(G_7101875F30, 0xB8) = 0x8;
    At<void*>(G_7101875F30, 0xC0) = G_71013AF155;
    At<u64>(G_7101875F30, 0xC8) = 0x0;
    At<u64>(G_7101875F30, 0xD0) = 0x9;
    At<void*>(G_7101875F30, 0xD8) = G_71013BA730;
    At<u64>(G_7101875F30, 0xE0) = 0x0;
    At<u64>(G_7101875F30, 0xE8) = 0x9;
    At<u64>(G_7101875F30, 0x100) = 0xB;
    At<void*>(G_7101875F30, 0xF0) = G_71013B0FA7;
    At<u64>(G_7101875F30, 0xF8) = 0x0;
    return Fn_7100015B50(G_7100E75BF8, G_7101875F30, G_71017725E0);
}

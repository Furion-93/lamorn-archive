// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100D51F3C[] __asm__("g_7100D51F3C");
extern u8 G_7100D51F4C[] __asm__("g_7100D51F4C");
extern u8 G_71017725E0[] __asm__("g_71017725E0");
extern u8 G_710182C9B8[] __asm__("g_710182C9B8");
extern u8 G_710182C9C8[] __asm__("g_710182C9C8");
extern u8 G_710182C9CA[] __asm__("g_710182C9CA");
u64 Fn_7100015B50(void*, void*, void*) __asm__("Fn_7100015B50");

struct ObjD52780 {
    u8 mData[1];
};

u64 InitD52780(ObjD52780* self);

// 0x7100D52780
u64 InitD52780(ObjD52780* self) {
    At<u32>(G_710182C9B8, 0) = 0x3E32B8C2;
    At<u32>(G_710182C9B8, 0x4) = 0x3DB2B8C2;
    At<u64>(G_710182C9B8, 0x8) = 0xFFFFFFFFFFFFFFFF;
    At<u8>(G_710182C9C8, 0x1) = 0x0;
    Fn_7100015B50(G_7100D51F3C, G_710182C9C8, G_71017725E0);
    At<u8>(G_710182C9CA, 0x1) = 0x0;
    return Fn_7100015B50(G_7100D51F4C, G_710182C9CA, G_71017725E0);
}

// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017725E0[] __asm__("g_71017725E0");
extern u8 G_7101822DD0[] __asm__("g_7101822DD0");
extern u8 G_710182A064[] __asm__("g_710182A064");
extern u8 G_710182A06C[] __asm__("g_710182A06C");
extern u8 G_710182A074[] __asm__("g_710182A074");
extern u8 G_710182A078[] __asm__("g_710182A078");
u64 Fn_7100015B50(u64, void*, void*) __asm__("Fn_7100015B50");
void Fn_Mutex_C1Ei(void*, u32) __asm__("_ZN5MutexC1Ei");

struct ObjD33D40 {
    u8 mData[1];
};

u64 InitD33D40(ObjD33D40* self);

// 0x7100D33D40
u64 InitD33D40(ObjD33D40* self) {
    At<u8>(G_710182A064, 0) = 0x0;
    At<u8>(G_710182A06C, 0) = 0x0;
    At<u8>(G_710182A074, 0) = 0x0;
    Fn_Mutex_C1Ei(G_710182A078, 0x0);
    At<u64>((((G_710182A078 + 0x20) + 0x8) + 0x8), 0) = 0x0;
    At<u64>(G_710182A078, 0x38) = 0x0;
    At<u64>(G_710182A078, 0x20) = 0x0;
    At<u64>(((G_710182A078 + 0x20) + 0x8), 0) = 0x0;
    u64 v0 = At<u64>(G_7101822DD0, 0);
    At<u32>(G_710182A078, 0x50) = 0x1;
    At<u64>(G_710182A078, 0x40) = 0x0;
    At<u64>(G_710182A078, 0x48) = 0xFFFFFFFF00000001;
    return Fn_7100015B50(v0, G_710182A078, G_71017725E0);
}

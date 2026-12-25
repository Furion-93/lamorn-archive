// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017725E0[] __asm__("g_71017725E0");
extern ENGINE_API u8 Got_7101823978[];  // GOT entry 0x7101823978
extern u8 G_71018F96E8[] __asm__("g_71018F96E8") __attribute__((aligned(8)));
u64 Fn_7100015B50(u64, void*, void*) __asm__("Fn_7100015B50");

struct ObjF75E60 {
    u8 mData[1];
};

u64 InitF75E60(ObjF75E60* self);

// 0x7100F75E60
u64 InitF75E60(ObjF75E60* self) {
    u64 v0 = (u64)Got_7101823978;
    At<u8>(G_71018F96E8, 0x18) = 0x0;
    return Fn_7100015B50(v0, G_71018F96E8, G_71017725E0);
}

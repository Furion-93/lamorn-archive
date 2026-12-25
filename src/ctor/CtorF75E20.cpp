// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7100BD27EC[] __asm__("g_7100BD27EC");
extern u8 G_71017725E0[] __asm__("g_71017725E0");
extern u8 G_71018F96B8[] __asm__("g_71018F96B8");
extern u8 G_71018F96C0[] __asm__("g_71018F96C0") __attribute__((aligned(8)));
u64 Fn_7100015B50(void*, void*, void*) __asm__("Fn_7100015B50");

struct ObjF75E20 {
    u8 mData[1];
};

u64 InitF75E20(ObjF75E20* self);

// 0x7100F75E20
u64 InitF75E20(ObjF75E20* self) {
    At<u64>(G_71018F96B8, 0) = 0xFFFFFFFFFFFFFFFF;
    At<u8>(G_71018F96C0, 0x18) = 0x0;
    return Fn_7100015B50(G_7100BD27EC, G_71018F96C0, G_71017725E0);
}

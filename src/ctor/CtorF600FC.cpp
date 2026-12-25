// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100872DA4(void*, u64, void*) __asm__("Fn_7100872DA4");
Pair2 Fn_7100F5FFE4(void*) __asm__("Fn_7100F5FFE4");

struct ObjF600FC {
    u8 mData[1];
};

u32 InitF600FC(ObjF600FC* self);

// 0x7100F600FC
u32 InitF600FC(ObjF600FC* self) {
    alignas(16) u8 frame[0x10];
    Pair2 p0 = Fn_7100F5FFE4(self);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    At<u64>(frame, 0x8) = 0x0;
    At<u32>(frame, 0x0) = 0x1;
    Fn_7100872DA4(self, y0, (frame + 0x0));
    return 0x0;
}

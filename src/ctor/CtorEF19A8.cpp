// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100EF19D8(void*, u64, u64, void*, u64, u64, f32) __asm__("Fn_7100EF19D8") NOCAPTURE;
u64 Fn_Free(u64) __asm__("_Z4FreePv");

struct ObjEF19A8 {
    u8 mData[1];
};

u64 Fn_7100EF19A8(ObjEF19A8* self, u64 a1, u64 a2, u32 a3, u64 a4, f32 f0) __asm__("Fn_7100EF19A8");

// 0x7100EF19A8
u64 Fn_7100EF19A8(ObjEF19A8* self, u64 a1, u64 a2, u32 a3, u64 a4, f32 f0) {
    alignas(16) u8 frame[0x10];
    At<u64>(frame, 0x0) = 0x0;
    At<u64>(frame, 0x8) = 0x0;
    Fn_7100EF19D8(self, a1, a2, (frame + 0x0), (u64)(u32)a3, a4, f0);
    return Fn_Free(0x0);
}

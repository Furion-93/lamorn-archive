// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100F0BCEC(void*, u64, u64, u64, u64, u64, f32) __asm__("Fn_7100F0BCEC");

struct ObjF0BC80 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
};

u64 Fn_7100F0BC80(ObjF0BC80* self, u64 a1, u64 a2, f32 f0, u64 a3, u32 a4, u64 a5, u64 a6) __asm__("Fn_7100F0BC80");

// 0x7100F0BC80
u64 Fn_7100F0BC80(ObjF0BC80* self, u64 a1, u64 a2, f32 f0, u64 a3, u32 a4, u64 a5, u64 a6) {
    u64 v0 = self->mUnk00;
    u32 v1 = self->mUnk08;
    u64 v2 = At<u64>((void*)v0, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x60);
    Pair2 p0 = ((Pair2 (*)(u64, u64, u64, u64, void*))v3)(v0, (u64)v1, a2, (u64)(u32)a4, (u8*)self + 0x88);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    return Fn_7100F0BCEC(self, y0, a2, 0x0, a5, a6, f0);
}

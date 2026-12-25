// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100590400(void*, u64, void*, u64) __asm__("Fn_7100590400");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj74FB84 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
};

u64 Fn_710074FB84(Obj74FB84* self, u64 a1) __asm__("Fn_710074FB84");

// 0x710074FB84
u64 Fn_710074FB84(Obj74FB84* self, u64 a1) {
    alignas(8) u8 loc8[0x38];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 m2;
    if (t0 == 0xD8u) {
        u64 v1 = self->mUnk20;
        u32 v2 = self->mUnk18;
        At<u32>(loc8, 0x0) = v2;
        u64 v3 = At<u64>((void*)v1, 0x38);
        At<u8>(loc8, 0x34) = 0x1;
        Fn_memcpy((loc8 + 0x4), v3, 0x30);
        u64 v4 = At<u64>((void*)v1, 0x90);
        f32 v5 = self->mUnk3C;
        f32 v6 = self->mUnk40;
        u32 v7 = At<u32>((void*)v4, 0x0);
        f32 t1 = v6 - v5;
        u32 t2 = (u32)(0x3039u + v7 * 0x41C64E6Du);
        At<u32>((void*)v4, 0x0) = t2;
        u32 t3 = (u32)(t2 & 0xFFFFFFFu);
        f32 t4 = (f32)(u32)t3;
        f32 t5 = t4 * 3.725290298461914e-09f;
        f32 t6 = __builtin_elementwise_fma(t5, t1, v5);
        self->mUnk38 = t6;
        u64 r1 = Fn_7100590400(self, a1, (loc8 + 0x0), 0xD242F2CF);
        u64 v8 = self->mUnk30;
        u32 v9 = (u32)At<u8>((void*)v8, 0x10);
        u64 m0;
        if (v9 == 0) {
            m0 = r1;
        } else {
            u64 r2 = Fn_7100590400(self, a1, (loc8 + 0x0), 0x41B80947);
            m0 = r2;
        }
        m2 = m0;
    } else {
        u64 v10 = self->mUnk20;
        u64 v11 = At<u64>((void*)v10, 0x90);
        f32 v12 = self->mUnk3C;
        f32 v13 = self->mUnk40;
        f32 t7 = v13 - v12;
        u32 v14 = At<u32>((void*)v11, 0x0);
        u32 t8 = (u32)(0x3039u + v14 * 0x41C64E6Du);
        At<u32>((void*)v11, 0x0) = t8;
        u32 t9 = (u32)(t8 & 0xFFFFFFFu);
        f32 t10 = (f32)(u32)t9;
        f32 t11 = t10 * 3.725290298461914e-09f;
        f32 t12 = __builtin_elementwise_fma(t11, t7, v12);
        self->mUnk38 = t12;
        m2 = (u64)(u64)self;
    }
    return m2;
}

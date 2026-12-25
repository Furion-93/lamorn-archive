// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats3f Fn_710009BEF8(void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710009BEF8");
f32 Fn_SourceB2D590_MinValue(void*, u64, void*) __asm__("_ZN12SourceB2D5908MinValueEPvP10ItemB2D590");

struct ObjB2D4A8 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

Floats3f GetB2D4A8(ObjB2D4A8* self, u64 a1, u8* a2, u64 a3, u8* a4, u64 a5);

// 0x7100B2D4A8
Floats3f GetB2D4A8(ObjB2D4A8* self, u64 a1, u8* a2, u64 a3, u8* a4, u64 a5) {
    u64 v0 = At<u64>(a2, 0x0);
    f32 v1 = At<f32>(a4, 0xC);
    f32 v2 = At<f32>(a4, 0x1C);
    f32 v3 = At<f32>(a4, 0x2C);
    u64 v4 = At<u64>((void*)v0, 0x48);
    u64 r0 = ((u64 (*)(void*))v4)(a2);
    f32 m11;
    f32 m12;
    f32 m8;
    u64 m13;
    if (r0 == 0) {
        m11 = v1;
        m12 = v2;
        m8 = v3;
        m13 = r0;
    } else {
        f32 m0;
        if ((u32)a5 == 0x1u) {
            f32 r1 = Fn_SourceB2D590_MinValue(self, a1, a2);  // cold
            m0 = r1;  // cold
        } else {
            u64 v5 = At<u64>(a2, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x10);
            f32 r2 = ((f32 (*)(void*))v6)(a2);
            m0 = r2;
        }
        u64 v7 = self->mUnk08;
        f32 v8 = At<f32>((void*)r0, 0x168);
        f32 v9 = At<f32>((void*)v7, 0x8);
        f32 t0 = m0 * v9;
        f32 t1 = 0.0f - t0;
        f32 t2 = (t1 >= 0.0f) ? 0.0f : t0;
        f32 t3 = t2 - v8;
        f32 t4 = (t3 >= 0.0f) ? v8 : t2;
        Floats3f r3 = Fn_710009BEF8((u8*)r0 + 0xC0, t4, t3, v8, t1, 0.0f, 0.0f, 0.0f, 0.0f);
        m11 = r3.f0;
        m12 = r3.f1;
        m8 = r3.f2;
        m13 = 0x0;
    }
    return {m11, m12, m8};
}

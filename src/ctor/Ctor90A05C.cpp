// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats2f {
    f32 f0, f1;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj90A05C {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x88];
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0x4];
    u64 mUnkC8;  // 0xC8
};

Floats2f Fn_710090A05C(Obj90A05C* self, u64 a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_710090A05C");

// 0x710090A05C
Floats2f Fn_710090A05C(Obj90A05C* self, u64 a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(4) u8 loc4[0x9];
    u64 v0 = (u64)(s32)self->mUnkC0;
    f32 m25;
    f32 m26;
    f32 m7;
    f32 m27;
    f32 m8;
    f32 m28;
    if (!((u32)v0 != 0)) {
        m7 = f2;
        m8 = f3;
        goto tail0;
    }
    {
        u64 v1 = self->mUnkC8;  // cold
        u64 t0 = (u64)(v1 + (v0 << 5));  // cold
        f32 m2;  // cold
        f32 m3;  // cold
        f32 l0 = f0;  // cold
        u64 l1 = (u64)(u64)self;  // cold
        u64 l2 = v1;  // cold
        for (;;) {  // cold
            u64 v2 = At<u64>((void*)l2, 0x0);
            u64 v3 = At<u64>((void*)l2, 0x8);
            u64 v4 = At<u64>((void*)l2, 0x10);
            u64 t1 = (u64)(v2 + (u64)((s64)v4 >> 1));
            u64 m1;
            if ((((u32)v4 >> 0) & 1) == 0) {
                m1 = v3;
            } else {
                u64 v5 = At<u64>((void*)t1, 0x0);
                u64 t2 = (u64)((u8*)v5) + v3;
                u64 v6 = At<u64>((void*)t2, 0x0);
                m1 = v6;
            }
            new ((loc4 + 0x0)) Result(((Result (*)(u64, u64, u64))m1)(t1, a1, a2));
            u32 v7 = (u32)At<u8>(loc4, 0x8);
            if (v7 == 0) {
                if ((u64)((u64)l2 + 0x20) == t0) {  // cold
                    m7 = 0.0f;
                    m8 = 0.0f;
                    goto tail0;
                } else {  // cold
                    l2 = (u64)((u64)l2 + 0x20);
                    continue;
                }
            } else {
                f32 v8 = At<f32>(loc4, 0x0);
                f32 v9 = At<f32>(loc4, 0x4);
                m2 = v8;
                m3 = v9;
                break;
            }
        }
        m25 = m2;  // cold
        m26 = m3;  // cold
        m27 = 0.0f;  // cold
        m28 = 0.0f;  // cold
        goto tail1;  // cold
    }
    tail0:;
    {
        u64 v10 = self->mUnk30;
        f32 v11 = At<f32>((void*)v10, 0xC0);
        f32 v12 = At<f32>((void*)v10, 0xC4);
        m25 = v11;
        m26 = v12;
        m27 = m7;
        m28 = m8;
    }
    tail1:;
    return {m25, m26};
}

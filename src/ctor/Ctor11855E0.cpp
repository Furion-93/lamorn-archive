// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
f32 Fn_RandomRangeF(u64, f32, f32) __asm__("_Z12RandomRangeFPjff");
f32 Fn_fmodf(f32, f32) __asm__("fmodf");

struct Obj11855E0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0xA];
    u8 mUnk1A;  // 0x1A
    u8 mPad1B[0x5];
    u32 mUnk20;  // 0x20
};

u32 Init11855E0(Obj11855E0* self, u8* a1);

// 0x71011855E0
u32 Init11855E0(Obj11855E0* self, u8* a1) {
    At<u32>(self, 0x14) = 0x0;
    At<u16>(self, 0x18) = 0x1;
    self->mUnk1A = 0x0;
    self->mUnk20 = 0x0;
    u64 v0 = self->mUnk08;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0xA8);
    u64 r0 = ((u64 (*)(u64))v2)(v0);
    u32 v3 = (u32)At<u8>((void*)r0, 0x39);
    void* m27;
    if (v3 == 0) {
        m27 = a1;
    } else {
        u64 v4 = self->mUnk08;
        u64 v5 = At<u64>((void*)v4, 0x0);
        u64 v6 = At<u64>((void*)v5, 0xA0);
        f32 r1 = ((f32 (*)(u64))v6)(v4);
        u64 v7 = At<u64>((void*)r0, 0x18);
        u64 v8 = At<u64>((void*)v7, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x10);
        u64 r2 = ((u64 (*)(u64))v9)(v7);
        f32 m14;
        void* m20;
        if ((u32)r2 != 0x3CCA7BB9u) {
            f32 m7;  // cold
            void* m13;  // cold
            if ((u32)r2 != 0x53CA6E7Du) {  // cold
                f32 m0;  // cold
                void* m6;  // cold
                if ((u32)r2 != 0xC826EB23u) {  // cold
                    m0 = 0.0f;  // cold
                    m6 = a1;  // cold
                } else {
                    u64 v10 = At<u64>(a1, 0x0);  // cold
                    u64 v11 = At<u64>((void*)v10, 0x28);  // cold
                    u64 r3 = ((u64 (*)(void*, f32))v11)(a1, 0.0f);  // cold
                    f32 v12 = At<f32>((void*)v7, 0x8);  // cold
                    f32 v13 = At<f32>((void*)v7, 0xC);  // cold
                    f32 r4 = Fn_RandomRangeF(r3, v12, v13);  // cold
                    f32 t0 = r1 * r4;  // cold
                    m0 = t0;  // cold
                    m6 = a1;  // cold
                }
                m7 = m0;  // cold
                m13 = m6;  // cold
            } else {
                f32 v14 = At<f32>((void*)v7, 0x8);  // cold
                f32 t1 = r1 - v14;  // cold
                f32 t2 = (t1 >= 0.0f) ? v14 : r1;  // cold
                m7 = t2;  // cold
                m13 = a1;  // cold
            }
            m14 = m7;  // cold
            m20 = m13;  // cold
        } else {
            f32 v15 = At<f32>((void*)v7, 0x8);
            f32 t3 = r1 * v15;
            m14 = t3;
            m20 = a1;
        }
        At<f32>(self, 0x14) = m14;
        m27 = m20;
    }
    u32 v16 = (u32)At<u8>((void*)r0, 0x3A);
    if (v16 != 0) {
        u32 v17 = (u32)At<u8>((void*)r0, 0x28);  // cold
        u32 t4 = (u32)(v17 ^ 0x1u);  // cold
        At<u8>(self, 0x18) = (u8)t4;  // cold
        u32 v18 = (u32)At<u8>((void*)r0, 0x29);  // cold
        At<u8>(self, 0x19) = (u8)v18;  // cold
        u32 v19 = (u32)At<u8>((void*)r0, 0x2A);  // cold
        self->mUnk1A = (u8)v19;  // cold
    }
    u64 v20 = self->mUnk08;
    f32 v21 = At<f32>(self, 0x14);
    u64 v22 = At<u64>((void*)v20, 0x0);
    u64 v23 = At<u64>((void*)v22, 0xA0);
    f32 r5 = ((f32 (*)(u64, f32, f32))v23)(v20, JUNK_S(0), JUNK_S(1));
    u32 v24 = (u32)self->mUnk1A;
    f32 m33;
    if (v24 != 0) {
        f32 r6 = Fn_fmodf(v21, r5);  // cold
        m33 = r6;  // cold
    } else {
        f32 t5 = 0.0f - v21;
        f32 t6 = (t5 >= 0.0f) ? 0.0f : v21;
        f32 t7 = t6 - r5;
        f32 t8 = (t7 >= 0.0f) ? r5 : t6;
        m33 = t8;
    }
    f32 t9 = __builtin_fabsf(v21 - m33);
    At<f32>(self, 0x14) = m33;
    f32 v25 = G_71013BEEAC;
    if (!(t9 < v25)) {
        u64 v26 = self->mUnk08;  // warm 1
        u64 v27 = At<u64>((void*)v26, 0x0);  // warm 1
        u64 v28 = At<u64>((void*)v27, 0x38);  // warm 1
        u64 r7 = ((u64 (*)(u64, f32, f32, f32))v28)(v26, t9, v25, JUNK_S(2));  // warm 1
        u64 v29 = At<u64>((void*)m27, 0x0);  // warm 1
        u64 v30 = At<u64>((void*)v29, 0x98);  // warm 1
        ((void (*)(void*, u64, f32))v30)(m27, r7, m33);  // warm 1
        u64 v31 = self->mUnk08;  // warm 1
        u64 v32 = At<u64>((void*)v31, 0x0);  // warm 1
        u64 v33 = At<u64>((void*)v32, 0x88);  // warm 1
        ((void (*)(u64, void*))v33)(v31, m27);  // warm 1
    }
    u64 v34 = self->mUnk08;
    u64 v35 = At<u64>((void*)v34, 0x0);
    u64 v36 = At<u64>((void*)v35, 0x60);
    ((void (*)(u64, f32, f32, f32))v36)(v34, JUNK_S(0), JUNK_S(1), JUNK_S(2));
    return 0x1;
}

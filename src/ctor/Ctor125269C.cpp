// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj125269C {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x5C];
    u32 mUnk94;  // 0x94
    u8 mPad98[0x8];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x1E];
    u8 mUnkC2;  // 0xC2
};

u32 Get125269C(Obj125269C* self, u64 a1, f32 f0);

// 0x710125269C
u32 Get125269C(Obj125269C* self, u64 a1, f32 f0) {
    u32 v0 = (u32)self->mUnkC2;
    if (v0 != 0) {
        return 0x0;
    } else {
        u64 v1 = self->mUnk30;
        u32 v2 = (u32)At<u8>((void*)v1, 0x1C);
        f32 m35;
        f32 m39;
        if (v2 == 0) {
            f32 v3 = At<f32>((void*)v1, 0x8);  // cold
            m35 = f0;  // cold
            m39 = v3;  // cold
        } else {
            u32 v4 = self->mUnk94;
            f32 m32;
            if ((u32)(v4 + 0x1u) == 0) {
                m32 = 0.0f;
            } else {
                u64 t0 = (u64)((u64)v4 & 0x1FFFFull);
                u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
                u64 v5 = At<u64>((u8*)t1 + (u64)0x570160ull, 0x0);
                f32 m25;
                if (v5 == 0) {
                    m25 = 0.0f;
                } else {
                    u32 v6 = At<u32>((void*)v5, 0x18);
                    f32 m18;
                    if (v6 != v4) {
                        m18 = 0.0f;
                    } else {
                        u32 v7 = (u32)At<u8>((void*)v5, 0x1C);
                        u32 t3 = (u32)(v7 & 0x6u);
                        f32 m11;
                        if (t3 != 0x2u) {
                            m11 = 0.0f;
                        } else {
                            u64 v8 = At<u64>((void*)v5, 0x0);
                            u64 v9 = At<u64>((void*)v8, 0x10);
                            u32 r0 = ((u32 (*)(u64))v9)(v5);
                            f32 m4;
                            if ((u32)r0 != 0x91E6BDC4u) {
                                m4 = 0.0f;
                            } else {
                                u64 v10 = At<u64>((void*)v5, 0x88);
                                u64 v11 = At<u64>((void*)v10, 0x0);
                                u64 v12 = At<u64>((void*)v11, 0x48);
                                f32 r1 = ((f32 (*)(u64, u64))v12)(v10, a1);
                                m4 = r1;
                            }
                            m11 = m4;
                        }
                        m18 = m11;
                    }
                    m25 = m18;
                }
                m32 = m25;
            }
            u64 v13 = self->mUnk30;
            f32 v14 = At<f32>((void*)v13, 0x8);
            f32 t4 = m32 * v14;
            m35 = v14;
            m39 = t4;
        }
        u32 v15 = self->mUnk94;
        f32 m75;
        if ((u32)(v15 + 0x1u) == 0) {
            m75 = 0.0f;
        } else {
            u64 t5 = (u64)((u64)v15 & 0x1FFFFull);
            u64 t6 = (u64)((Stride<16>*)(u64)a1 + t5);
            u64 v16 = At<u64>((u8*)t6 + (u64)0x570160ull, 0x0);
            f32 m68;
            if (v16 == 0) {
                m68 = 0.0f;
            } else {
                u32 v17 = At<u32>((void*)v16, 0x18);
                f32 m61;
                if (v17 != v15) {
                    m61 = 0.0f;
                } else {
                    u32 v18 = (u32)At<u8>((void*)v16, 0x1C);
                    u32 t8 = (u32)(v18 & 0x6u);
                    f32 m54;
                    if (t8 != 0x2u) {
                        m54 = 0.0f;
                    } else {
                        u64 v19 = At<u64>((void*)v16, 0x0);
                        u64 v20 = At<u64>((void*)v19, 0x10);
                        u64 r2 = ((u64 (*)(u64, f32))v20)(v16, m35);
                        f32 m47;
                        if ((u32)r2 != 0x91E6BDC4u) {
                            m47 = 0.0f;
                        } else {
                            u64 v21 = At<u64>((void*)v16, 0x88);
                            u64 v22 = At<u64>((void*)v21, 0x0);
                            u64 v23 = At<u64>((void*)v22, 0x78);
                            f32 r3 = ((f32 (*)(u64, u64))v23)(v21, a1);
                            m47 = r3;
                        }
                        m54 = m47;
                    }
                    m61 = m54;
                }
                m68 = m61;
            }
            m75 = m68;
        }
        u32 m82;
        if (m75 <= m39) {
            m82 = 0x0;
        } else {
            u32 v24 = self->mUnkA0;
            u64 t9 = (u64)((u64)v24 & 0x1FFFFull);
            u64 t10 = (u64)((Stride<16>*)(u64)a1 + t9);
            u64 v25 = At<u64>((u8*)t10 + (u64)0x570160ull, 0x0);
            u64 v26 = At<u64>((void*)v25, 0x0);
            u64 v27 = At<u64>((void*)v26, 0x10);
            ((void (*)(u64, f32))v27)(v25, JUNK_S(0));
            u32 v28 = At<u32>((void*)v25, 0x88);
            u32 t12 = (u32)((v28 != 0x7u) ? 1 : 0);
            m82 = t12;
        }
        return m82;
    }
}

// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
Floats3f Fn_Mtx34_598838_MultiplyTransposed(void*, void*) __asm__("_ZNK12Mtx34_59883818MultiplyTransposedERK11Vec3_598838");

struct ObjF5F0F8 {
    u8 mPad0[0x126];
    u8 mUnk126;  // 0x126
};

u32 InitF5F0F8(ObjF5F0F8* self, u64 a1, u8* a2, u64 a3, f32 f0);

// 0x7100F5F0F8
u32 InitF5F0F8(ObjF5F0F8* self, u64 a1, u8* a2, u64 a3, f32 f0) {
    alignas(4) u8 loc4[0xC];
    if ((u32)((u32)a3 + 0x1u) == 0) {
        return 0x0;  // cold
    } else {
        u64 t0 = (u64)((u64)a3 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)(t1) + 0x570160ull;
        u64 v0 = At<u64>((void*)t2, 0x0);
        void* m12;
        void* m15;
        void* m14;
        if (v0 == 0) {
            m12 = (G_71013BFA7C + 0x8);
            m15 = (G_71013BFA7C + 0x4);
            m14 = G_71013BFA7C;
        } else {
            u32 v1 = At<u32>((void*)v0, 0x18);
            void* m7;
            void* m11;
            void* m10;
            if (v1 != (u32)a3) {
                m7 = (G_71013BFA7C + 0x8);
                m11 = (G_71013BFA7C + 0x4);
                m10 = G_71013BFA7C;
            } else {
                u32 v2 = (u32)At<u8>((void*)v0, 0x1C);
                u32 t3 = (u32)(v2 & 0x6u);
                void* m3;
                void* m6;
                void* m5;
                if (t3 != 0x2u) {
                    m3 = (G_71013BFA7C + 0x8);
                    m6 = (G_71013BFA7C + 0x4);
                    m5 = G_71013BFA7C;
                } else {
                    u64 v3 = At<u64>((void*)v0, 0x20);
                    void* m0;
                    void* m2;
                    void* m1;
                    if (v3 == 0) {
                        m0 = (G_71013BFA7C + 0x8);
                        m2 = (G_71013BFA7C + 0x4);
                        m1 = G_71013BFA7C;
                    } else {
                        u64 v4 = At<u64>((void*)v3, 0x38);
                        m0 = (u8*)v4 + 0x44;
                        m2 = (u8*)v4 + 0x40;
                        m1 = (u8*)v4 + 0x3C;
                    }
                    m3 = m0;
                    m6 = m2;
                    m5 = m1;
                }
                m7 = m3;
                m11 = m6;
                m10 = m5;
            }
            m12 = m7;
            m15 = m11;
            m14 = m10;
        }
        f32 t4 = __builtin_fabsf(f0);
        f32 v5 = G_71013BEEAC;
        u32 m21;
        f32 m20;
        if (t4 < v5) {
            m21 = 0x0;
            m20 = v5;
        } else {
            f32 v6 = At<f32>((void*)m12, 0x0);
            f32 v7 = At<f32>((void*)m15, 0x0);
            f32 v8 = At<f32>((void*)m14, 0x0);
            f32 v9 = At<f32>(a2, 0xC);
            f32 t5 = v8 - v9;
            f32 v10 = At<f32>(a2, 0x1C);
            f32 v11 = At<f32>(a2, 0x2C);
            f32 t6 = v7 - v10;
            f32 t7 = v6 - v11;
            At<f32>(loc4, 0x0) = t5;
            At<f32>(loc4, 0x4) = t6;
            At<f32>(loc4, 0x8) = t7;
            Floats3f r0 = Fn_Mtx34_598838_MultiplyTransposed(a2, (loc4 + 0x0));
            u32 v12 = (u32)self->mUnk126;
            u32 m19;
            f32 m18;
            if (v12 != 0) {
                f32 t8 = __builtin_elementwise_fma(r0.f0, r0.f0, 0.0f);
                f32 t9 = f0 * f0;
                f32 t10 = __builtin_elementwise_fma(r0.f2, r0.f2, t8);
                u32 t11 = (u32)((t10 <= t9) ? 1 : 0);
                m19 = t11;
                m18 = t9;
            } else {
                f32 t12 = __builtin_fabsf(r0.f1);
                u32 m17;
                f32 m16;
                if (t12 > f0) {
                    m17 = 0x0;
                    m16 = t12;
                } else {
                    f32 t13 = __builtin_elementwise_fma(r0.f0, r0.f0, 0.0f);
                    f32 t14 = f0 * f0;
                    f32 t15 = __builtin_elementwise_fma(r0.f2, r0.f2, t13);
                    u32 t16 = (u32)((t15 <= t14) ? 1 : 0);
                    m17 = t16;
                    m16 = t14;
                }
                m19 = m17;
                m18 = m16;
            }
            m21 = m19;
            m20 = m18;
        }
        return m21;
    }
}

// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats4f {
    f32 f0, f1, f2, f3;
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE780[] __asm__("g_71013BE780") __attribute__((aligned(8)));
extern u8 G_71013BE918[] __asm__("g_71013BE918") __attribute__((aligned(8)));
extern u8 G_71013BEE50[] __asm__("g_71013BEE50") __attribute__((aligned(8)));
Result Fn_71001C4968(void*, u32, void*, u32, f32, f32, f32, f32) __asm__("Fn_71001C4968");
void Fn_7100510C04(void*, void*, u32, void*, f32) __asm__("Fn_7100510C04");
u64 Fn_Init50EE4C(void*, void*, f32, f32) __asm__("_Z10Init50EE4CP9Obj50EE4Cm");

struct Obj50EB38 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xB4];
    u32 mUnkDC;  // 0xDC
    u8 mPadE0[0x2D0];
    f32 mUnk3B0;  // 0x3B0
    f32 mUnk3B4;  // 0x3B4
    f32 mUnk3B8;  // 0x3B8
    u8 mUnk3BC;  // 0x3BC
    u8 mPad3BD[0x197];
    u8 mUnk554;  // 0x554
    u8 mUnk555;  // 0x555
};

u64 Fn_710050EB38(Obj50EB38* self, u8* a1, u32 a2, u32 a3, u8* a4, f32 f0) __asm__("Fn_710050EB38");

// 0x710050EB38
u64 Fn_710050EB38(Obj50EB38* self, u8* a1, u32 a2, u32 a3, u8* a4, f32 f0) {
    alignas(4) u8 locC[0x14];
    u32 v0 = (u32)self->mUnk3BC;
    if (v0 == 0) {
        return 0x3;
    } else {
        u32 v1 = (u32)At<u8>(a4, 0x14);
        u32 m7;
        void* m6;
        void* m14;
        void* m22;
        void* m40;
        void* m51;
        f32 m48;
        f32 m37;
        f32 m47;
        void* m58;
        f32 m64;
        f32 m63;
        void* m65;
        if (((u32)a2 != 0) || (v1 == 0)) {
            m7 = v1;
            m6 = a1;
            goto tail0;
        } else {
            f32 v2 = At<f32>(a4, 0x8);
            f32 v3 = At<f32>(G_71013BE780, 0);
            f32 t0 = v2 + v3;
            u64 t1 = (u64)(a1) + 0x6F0268ull;
            u64 v4 = At<u64>((void*)t1, 0x0);
            f32 v5 = At<f32>((void*)v4, 0xA4);
            if ((!(t0 < v5)) ? v5 >= v2 : 1) {
                m14 = a1;
                goto tail1;
            } else {
                u64 v6 = At<u64>(a1, 0x10);
                u64 v7 = At<u64>((void*)v6, 0x8);
                u64 t2 = (u64)((u8*)v7) + 0x7F5D0ull;
                u64 v8 = At<u64>((void*)t2, 0x0);
                Fn_7100510C04((u8*)v8 + 0x338, a1, (u64)(u32)a3, a4, f0);
                u32 v9 = (u32)At<u8>(a4, 0x14);
                m7 = v9;
                m6 = a1;
                goto tail0;
            }
        }
        tail0:;
        {
            if (m7 == 0) {
                m22 = m6;
                goto tail2;
            } else {
                m14 = m6;
                goto tail1;
            }
        }
        tail1:;
        {
            f32 v10 = At<f32>(a4, 0x8);
            f32 v11 = At<f32>(G_71013BE780, 0);
            f32 t3 = v10 + v11;
            u64 t4 = (u64)((u8*)m14) + 0x6F0268ull;
            u64 v12 = At<u64>((void*)t4, 0x0);
            f32 v13 = At<f32>((void*)v12, 0xA4);
            if (t3 < v13) {
                m22 = m14;
                goto tail2;
            }
            m64 = v13;
            m63 = v10;
            m65 = m14;
            goto tail8;
        }
        tail2:;
        {
            f32 m28;
            if ((u32)a2 == 0x1u) {
                u32 v14 = (u32)self->mUnk555;
                f32 v15 = At<f32>(G_71013BEE50, 0);
                if (!(v14 == 0)) {
                    m40 = m22;
                    m37 = v15;
                    goto tail3;
                }
                u32 v16 = self->mUnkDC;
                u64 t5 = (u64)((u64)v16 & 0x1FFFFull);
                u64 t7 = (u64)&((Elem10*)((u8*)m22 + 0x570160))[t5];
                u64 v17 = At<u64>((void*)t7, 0x0);
                u64 v18 = At<u64>((void*)v17, 0x0);
                u64 v19 = At<u64>((void*)v18, 0x10);
                ((void (*)(u64, f32, f32, f32, f32))v19)(v17, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                u64 v20 = At<u64>((void*)v17, 0xA8);
                u32 v21 = (u32)self->mUnk3BC;
                u32 v22 = At<u32>((void*)v20, 0x18);
                if (((s32)v22 <= (s32)0x2u) ? v21 == 0x0u : 1) {
                    m40 = m22;
                    m37 = v15;
                    goto tail3;
                }
                u64 v23 = self->mUnk20;
                f32 v24 = self->mUnk3B0;
                f32 v25 = self->mUnk3B4;
                u64 v26 = At<u64>((void*)v23, 0x38);
                f32 v27 = At<f32>((void*)v26, 0x40);
                f32 v28 = At<f32>((void*)v26, 0x44);
                f32 v29 = At<f32>((void*)v26, 0x3C);
                u32 v30 = self->mUnkDC;
                u64 t8 = (u64)((u64)v30 & 0x1FFFFull);
                f32 t10 = v24 - v29;
                f32 v31 = self->mUnk3B8;
                f32 t11 = v25 - v27;
                u64 t12 = (u64)&((Elem10*)((u8*)m22 + 0x570160))[t8];
                u64 v32 = At<u64>((void*)t12, 0x0);
                u64 v33 = At<u64>((void*)v32, 0x0);
                f32 t13 = v31 - v28;
                u64 v34 = At<u64>((void*)v33, 0x10);
                ((void (*)(u64, f32, f32, f32))v34)(v32, v28, v31, v29);
                u64 v35 = At<u64>((void*)v32, 0xA8);
                f32 t14 = __builtin_fabsf(v25 - v27);
                u32 v36 = (u32)At<u8>((void*)v35, 0xD13);
                f32 t15 = ((t14 < 0.5f) ? v36 == 0x0u : 0) ? 0.0f : t11;
                f32 t16 = t15 * t15;
                f32 t17 = __builtin_elementwise_fma(t10, t10, t16);
                f32 t18 = __builtin_elementwise_fma(t13, t13, t17);
                if (!(t18 <= 225.0f)) {
                    m40 = m22;
                    m37 = v15;
                    goto tail3;
                }
                m28 = v15;
            } else {
                f32 v37 = At<f32>(G_71013BE918, 0);
                m28 = v37;
            }
            m51 = m22;
            m48 = 0.0f;
            m47 = m28;
            goto tail4;
        }
        tail3:;
        {
            m51 = m40;
            m48 = 0.25f;
            m47 = m37;
            goto tail4;
        }
        tail4:;
        {
            u64 v38 = At<u64>((void*)m51, 0x10);
            u64 v39 = At<u64>((void*)v38, 0x8);
            u64 t19 = (u64)((u8*)v39) + 0x7F5D0ull;
            u64 v40 = At<u64>((void*)t19, 0x0);
            u32 v41 = self->mUnkDC;
            u64 t20 = (u64)((u64)v41 & 0x1FFFFull);
            u64 t21 = (u64)((u64)(u64)m51 + (t20 << 4));
            u64 t22 = (u64)((u8*)t21) + 0x570160ull;
            u64 v42 = At<u64>((void*)t22, 0x0);
            u64 v43 = At<u64>((void*)v42, 0x0);
            u64 v44 = At<u64>((void*)v43, 0x10);
            Floats4f r3 = ((Floats4f (*)(u64, f32, f32, f32, f32))v44)(v42, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
            u64 v45 = At<u64>((void*)v42, 0x20);
            f32 v46 = At<f32>(G_71013BE780, 0);
            u32 v47 = At<u32>((void*)v45, 0x18);
            new ((locC + 0x0)) Result(Fn_71001C4968((u8*)v40 + 0x338, (u64)v47, m51, (u64)(u32)a3, m48, m47, v46, r3.f3));
            u64 v48 = At<u64>(locC, 0x0);
            u64 v49 = At<u64>(locC, 0x8);
            u32 v50 = (u32)At<u8>(a4, 0x14);
            At<u64>(a4, 0x0) = v48;
            At<u64>(a4, 0x8) = v49;
            u32 v51 = At<u32>(locC, 0x10);
            At<u32>(a4, 0x10) = v51;
            if (!(v50 != 0)) {
                At<u8>(a4, 0x14) = 0x1;
            }
            m58 = m51;
            goto tail5;
        }
        tail5:;
        {
            f32 v52 = At<f32>(a4, 0x8);
            u64 t23 = (u64)((u8*)m58) + 0x6F0268ull;
            u64 v53 = At<u64>((void*)t23, 0x0);
            f32 v54 = At<f32>((void*)v53, 0xA4);
            m64 = v54;
            m63 = v52;
            m65 = m58;
            goto tail8;
        }
        tail8:;
        u64 m70;
        if (m64 >= m63) {
            u64 r5 = Fn_Init50EE4C(self, m65, m63, m64);
            m70 = r5;
        } else {
            u32 v55 = self->mUnkDC;
            u64 t24 = (u64)((u64)v55 & 0x1FFFFull);
            u64 t25 = (u64)((u64)(u64)m65 + (t24 << 4));
            u64 t26 = (u64)((u8*)t25) + 0x570160ull;
            u64 v56 = At<u64>((void*)t26, 0x0);
            u64 v57 = At<u64>((void*)v56, 0x0);
            u64 v58 = At<u64>((void*)v57, 0x10);
            ((void (*)(u64, f32, f32, f32, f32))v58)(v56, m63, m64, JUNK_S(2), JUNK_S(3));
            u64 v59 = At<u64>((void*)v56, 0xA8);
            u32 v60 = At<u32>((void*)v59, 0x18);
            u64 m69;
            if (v60 == 0) {
                u64 v61 = At<u64>((void*)v59, 0x8);
                u64 m68;
                if (v61 == 0) {
                    m68 = v61;
                } else {
                    u32 v62 = At<u32>((void*)v61, 0x10);
                    u32 t27 = (u32)((v62 != 0x0u) ? 1 : 0);
                    m68 = (u64)t27;
                }
                m69 = m68;
            } else {
                m69 = 0x1;
            }
            self->mUnk554 = (u8)(u32)m69;
            m70 = 0xFFFFFFFF;
        }
        return m70;
    }
}

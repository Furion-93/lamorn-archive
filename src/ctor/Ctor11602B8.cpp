// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013D492B[] __asm__("g_71013D492B");

struct Obj11602B8 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u32 Get11602B8(Obj11602B8* self, u64 a1, u8* a2);

// 0x71011602B8
u32 Get11602B8(Obj11602B8* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x20];
    u64 v0 = self->mUnk20;
    u32 m143;
    if (v0 == 0) {
        goto tail0;
    }
    {
        u64 v1 = self->mUnk30;
        if (v1 == 0) {
            goto tail0;
        }
        u64 v2 = At<u64>(a2, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x10);
        u64 r0 = ((u64 (*)(void*))v3)(a2);
        u64 v4 = At<u64>((void*)v0, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x18);
        new ((frame + 0x10)) Result(((Result (*)(u64, u64, u64, u64, void*))v5)(v0, a1, r0, 0x0, a2));
        u64 v6 = At<u64>(a2, 0x0);
        u64 v7 = self->mUnk30;
        u64 v8 = At<u64>((void*)v6, 0x10);
        u64 r2 = ((u64 (*)(void*))v8)(a2);
        u64 v9 = At<u64>((void*)v7, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x18);
        new ((frame + 0x0)) Result(((Result (*)(u64, u64, u64, u64, void*))v10)(v7, a1, r2, 0x0, a2));
        u64 v11 = At<u64>(frame, 0x10);
        u32 m96;
        if (v11 == 0) {
            m96 = 0x0;
        } else {
            u64 v12 = At<u64>(frame, 0x0);
            u32 m79;
            if (v12 == 0) {
                m79 = 0x0;
            } else {
                u64 v13 = At<u64>(frame, 0x18);
                __atomic_add_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v14 = At<u64>((void*)v11, 0x0);
                u64 v15 = At<u64>((void*)v14, 0x18);
                u64 r4 = ((u64 (*)(u64))v15)(v11);
                u32 m6;
                f32 m3;
                f32 m4;
                f32 m5;
                if (r4 == 0) {
                    goto tail1;
                }
                {
                    u32 v16 = (u32)At<u8>((void*)r4, 0x68);
                    if (v16 == 0) {
                        goto tail1;
                    }
                    f32 v17 = At<f32>((void*)r4, 0x44);
                    f32 v18 = At<f32>((void*)r4, 0x54);
                    f32 v19 = At<f32>((void*)r4, 0x64);
                    m6 = 0x0;
                    m3 = v18;
                    m4 = v17;
                    m5 = v19;
                    goto tail2;
                }
                tail1:;
                {
                    m6 = 0x1;
                    m3 = 0.0f;
                    m4 = 0.0f;
                    m5 = 0.0f;
                }
                tail2:;
                u64 v20 = At<u64>((void*)v11, 0x0);
                u64 v21 = At<u64>((void*)v20, 0x20);
                u64 r5 = ((u64 (*)(u64))v21)(v11);
                f32 m10;
                f32 m11;
                if (r5 == 0) {
                    m10 = 0.0f;
                    m11 = -1.0f;
                } else {
                    u32 v22 = (u32)At<u8>((void*)r5, 0x68);
                    u32 t4 = (u32)((v22 != 0x0u) ? m6 : 0x0u + 1);
                    f32 m8;
                    f32 m9;
                    if (((t4 >> 0) & 1) != 0) {
                        m8 = 0.0f;
                        m9 = -1.0f;
                    } else {
                        f32 v23 = At<f32>((void*)r5, 0x54);
                        f32 t5 = m3 - v23;
                        f32 v24 = At<f32>((void*)r5, 0x44);
                        f32 v25 = At<f32>((void*)r5, 0x64);
                        f32 t6 = m4 - v24;
                        f32 t7 = m5 - v25;
                        f32 t8 = t5 * t5;
                        f32 t9 = __builtin_elementwise_fma(t6, t6, t8);
                        f32 t10 = __builtin_elementwise_fma(t7, t7, t9);
                        m8 = t9;
                        m9 = t10;
                    }
                    m10 = m8;
                    m11 = m9;
                }
                u32 m13;
                u32 t12 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m13 = t12;
                f32 m18;
                if ((s32)m13 <= (s32)0x0u) {
                    u64 v26 = At<u64>((void*)v13, 0x0);
                    u64 v27 = At<u64>((void*)v26, 0x8);
                    ((void (*)(u64, f32, f32, f32, f32, f32))v27)(v13, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m10);
                    m18 = 0.0f;
                } else {
                    m18 = m10;
                }
                u64 v28 = At<u64>(frame, 0x0);
                u64 v29 = At<u64>(frame, 0x8);
                __atomic_add_fetch((u32*)((u8*)v29 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v30 = At<u64>((void*)v28, 0x0);
                u64 v31 = At<u64>((void*)v30, 0x18);
                u64 r7 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v31)(v28, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m18);
                u32 m29;
                f32 m27;
                f32 m26;
                f32 m28;
                if (r7 == 0) {
                    goto tail3;
                }
                {
                    u32 v32 = (u32)At<u8>((void*)r7, 0x68);
                    if (v32 == 0) {
                        goto tail3;
                    }
                    f32 v33 = At<f32>((void*)r7, 0x44);
                    f32 v34 = At<f32>((void*)r7, 0x54);
                    f32 v35 = At<f32>((void*)r7, 0x64);
                    m29 = 0x0;
                    m27 = v34;
                    m26 = v33;
                    m28 = v35;
                    goto tail4;
                }
                tail3:;
                {
                    m29 = 0x1;
                    m27 = m4;
                    m26 = m3;
                    m28 = 0.0f;
                }
                tail4:;
                u64 v36 = At<u64>((void*)v28, 0x0);
                u64 v37 = At<u64>((void*)v36, 0x20);
                u64 r8 = ((u64 (*)(u64))v37)(v28);
                f32 m38;
                if (r8 == 0) {
                    m38 = -1.0f;
                } else {
                    u32 v38 = (u32)At<u8>((void*)r8, 0x68);
                    u32 t19 = (u32)((v38 != 0x0u) ? m29 : 0x0u + 1);
                    f32 m34;
                    if (((t19 >> 0) & 1) != 0) {
                        m34 = -1.0f;
                    } else {
                        f32 v39 = At<f32>((void*)r8, 0x54);
                        f32 t20 = m27 - v39;
                        f32 v40 = At<f32>((void*)r8, 0x44);
                        f32 v41 = At<f32>((void*)r8, 0x64);
                        f32 t21 = m26 - v40;
                        f32 t22 = m28 - v41;
                        f32 t23 = t20 * t20;
                        f32 t24 = __builtin_elementwise_fma(t21, t21, t23);
                        f32 t25 = __builtin_elementwise_fma(t22, t22, t24);
                        m34 = t25;
                    }
                    m38 = m34;
                }
                u32 m40;
                u32 t27 = __atomic_sub_fetch((u32*)((u8*)v29 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m40 = t27;
                if ((s32)m40 <= (s32)0x0u) {
                    u64 v42 = At<u64>((void*)v29, 0x0);
                    u64 v43 = At<u64>((void*)v42, 0x8);
                    ((void (*)(u64, f32, f32, f32))v43)(v29, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                }
                u32 m65;
                if (!(m11 >= 0.0f)) {
                    m65 = 0x0;
                } else {
                    u32 m60;
                    if (!(m38 >= 0.0f)) {
                        m60 = 0x0;
                    } else {
                        u64 v44 = self->mUnk08;
                        u32 v45 = At<u32>((void*)v44, 0x28);
                        u32 m55;
                        if (v45 > 0x5u) {
                            m55 = 0x0;
                        } else {
                            u32 m51;
                            switch (v45) {
                            case 2:
                                {
                                    f32 t30 = __builtin_fabsf(m11 - m38);
                                    u32 t31 = (u32)((m11 > m38) ? 1 : 0);
                                    u32 t32 = (u32)((t30 < 1.1920928955078125e-07f) ? 0x0u : t31);
                                    m51 = t32;
                                }
                                break;
                            case 3:
                                {
                                    u32 t33 = (u32)((m11 >= m38) ? 1 : 0);
                                    f32 t34 = __builtin_fabsf(m38 - m11);
                                    u32 t35 = (u32)((!(t34 < 1.1920928955078125e-07f)) ? t33 : 0x0u + 1);
                                    m51 = t35;
                                }
                                break;
                            case 5:
                                {
                                    u32 t36 = (u32)((m11 <= m38) ? 1 : 0);
                                    f32 t37 = __builtin_fabsf(m38 - m11);
                                    u32 t38 = (u32)((!(t37 < 1.1920928955078125e-07f)) ? t36 : 0x0u + 1);
                                    m51 = t38;
                                }
                                break;
                            case 4:
                                {
                                    f32 t39 = __builtin_fabsf(m11 - m38);
                                    u32 t40 = (u32)((m11 < m38) ? 1 : 0);
                                    u32 t41 = (u32)((t39 < 1.1920928955078125e-07f) ? 0x0u : t40);
                                    m51 = t41;
                                }
                                break;
                            case 0:
                                {
                                    f32 t42 = __builtin_fabsf(m11 - m38);
                                    u32 t43 = (u32)((t42 < 1.1920928955078125e-07f) ? 1 : 0);
                                    m51 = t43;
                                }
                                break;
                            case 1:
                                {
                                    f32 t44 = __builtin_fabsf(m11 - m38);
                                    u32 t45 = (u32)((!(t44 < 1.1920928955078125e-07f)) ? 1 : 0);
                                    m51 = t45;
                                }
                                break;
                            }
                            m55 = m51;
                        }
                        m60 = m55;
                    }
                    m65 = m60;
                }
                m79 = m65;
            }
            m96 = m79;
        }
        u64 v46 = At<u64>(frame, 0x8);
        u32 m103;
        u32 t47 = __atomic_sub_fetch((u32*)((u8*)v46 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m103 = t47;
        if ((s32)m103 <= (s32)0x0u) {
            u64 v47 = At<u64>(frame, 0x8);
            u64 v48 = At<u64>((void*)v47, 0x0);
            u64 v49 = At<u64>((void*)v48, 0x8);
            ((void (*)(u64, f32, f32, f32))v49)(v47, JUNK_S(0), JUNK_S(1), JUNK_S(2));
        }
        u64 v50 = At<u64>(frame, 0x18);
        u32 m114;
        u32 t51 = __atomic_sub_fetch((u32*)((u8*)v50 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m114 = t51;
        if ((s32)m114 <= (s32)0x0u) {
            u64 v51 = At<u64>(frame, 0x18);
            u64 v52 = At<u64>((void*)v51, 0x0);
            u64 v53 = At<u64>((void*)v52, 0x8);
            ((void (*)(u64, f32, f32, f32))v53)(v51, JUNK_S(0), JUNK_S(1), JUNK_S(2));
        }
        m143 = m96;
        goto tail5;
    }
    tail0:;
    {
        m143 = 0x0;
    }
    tail5:;
    return m143;
}

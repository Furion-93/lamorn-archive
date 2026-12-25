// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
u64 Fn_710024B6F0(void*, u64) __asm__("Fn_710024B6F0");

struct ObjC112DC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x70];
    u64 mUnkA8;  // 0xA8
    u32 mUnkB0;  // 0xB0
    u32 mUnkB4;  // 0xB4
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x10];
    u32 mUnkCC;  // 0xCC
    u8 mPadD0[0x10];
    f32 mUnkE0;  // 0xE0
    f32 mUnkE4;  // 0xE4
    f32 mUnkE8;  // 0xE8
    u8 mUnkEC;  // 0xEC
    u8 mPadED[0x148];
    u8 mUnk235;  // 0x235
    u8 mPad236[0x4];
    u8 mUnk23A;  // 0x23A
};

u32 Fn_7100C112DC(ObjC112DC* self, u64 a1, u8* a2) __asm__("Fn_7100C112DC");

// 0x7100C112DC
u32 Fn_7100C112DC(ObjC112DC* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x60];
    u32 v0 = (u32)self->mUnk23A;
    u32 v1 = (u32)self->mUnkEC;
    f32 m79;
    f32 m71;
    f32 m78;
    u32 m274;
    if ((v0 == 0x0u) ? v1 != 0x0u : 0) {
        f32 v2 = self->mUnkE0;
        f32 v3 = self->mUnkE4;
        f32 v4 = self->mUnkE8;
        m79 = v2;
        m71 = v4;
        m78 = v3;
        goto tail0;
    }
    {
        u32 v5 = self->mUnkCC;
        u64 m16;
        u64 m32;
        u32 m37;
        f32 m31;
        f32 m23;
        f32 m30;
        if (!(((v5 >> 31) & 1) == 0)) {
            for (;;) {
                u32 t14 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                u32 t15 = (u32)(t14 + 0x1u);
                u32 t16 = t14;
                u32 t17 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t16, t15, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t17 != 0) {
                    continue;  // cold
                } else {
                    break;
                }
            }
            m16 = (u64)(u64)G_7101825338;
            goto tail1;
        }
        {
            u64 v6 = self->mUnkA8;
            u64 t0 = (u64)(v6 + ((u64)v5 << 4));
            u64 v7 = At<u64>((void*)t0, 0x0);
            u64 v8 = At<u64>((void*)t0, 0x8);
            At<u64>(frame, 0x8) = v8;
            for (;;) {
                u32 t1 = __atomic_load_n((u32*)((u8*)v8 + 0x8), __ATOMIC_ACQUIRE);
                u32 t2 = (u32)(t1 + 0x1u);
                u32 t3 = t1;
                u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v8 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t4 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            if (v7 == 0) {
                u64 v9 = At<u64>(frame, 0x8);
                m16 = v9;
                goto tail1;
            }
            u32 v10 = self->mUnkCC;
            u64 v11 = self->mUnkA8;
            u64 t5 = (u64)(v11 + ((u64)v10 << 4));
            u64 v12 = At<u64>((void*)t5, 0x0);
            u64 v13 = At<u64>((void*)t5, 0x8);
            for (;;) {
                u32 t6 = __atomic_load_n((u32*)((u8*)v13 + 0x8), __ATOMIC_ACQUIRE);
                u32 t7 = (u32)(t6 + 0x1u);
                u32 t8 = t6;
                u32 t9 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v13 + 0x8), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t9 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u64 v14 = At<u64>((void*)v12, 0x0);
            u64 v15 = At<u64>((void*)v14, 0x38);
            u64 r0 = ((u64 (*)(u64))v15)(v12);
            f32 v16 = At<f32>((void*)r0, 0x0);
            f32 v17 = At<f32>((void*)r0, 0x4);
            f32 v18 = At<f32>((void*)r0, 0x8);
            u32 v19 = (u32)At<u8>((void*)r0, 0xC);
            u32 m4;
            for (;;) {
                u32 t10 = __atomic_load_n((u32*)((u8*)v13 + 0x8), __ATOMIC_ACQUIRE);
                u32 t11 = (u32)(t10 - 0x1u);
                u32 t12 = t10;
                u32 t13 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v13 + 0x8), &t12, t11, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t13 != 0) {
                    continue;
                } else {
                    m4 = t11;
                    break;
                }
            }
            if ((s32)m4 <= (s32)0x0u) {
                u64 v20 = At<u64>((void*)v13, 0x0);
                u64 v21 = At<u64>((void*)v20, 0x8);
                ((void (*)(u64))v21)(v13);
            }
            u64 v22 = At<u64>(frame, 0x8);
            m32 = v22;
            m37 = v19;
            m31 = v16;
            m23 = v18;
            m30 = v17;
            goto tail2;
        }
        tail1:;
        {
            m32 = m16;
            m37 = 0x0;
            m31 = 0.0f;
            m23 = 0.0f;
            m30 = 0.0f;
        }
        tail2:;
        u32 m48;
        for (;;) {
            u32 t18 = __atomic_load_n((u32*)((u8*)m32 + 0x8), __ATOMIC_ACQUIRE);
            u32 t19 = (u32)(t18 - 0x1u);
            u32 t20 = t18;
            u32 t21 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m32 + 0x8), &t20, t19, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t21 != 0) {
                continue;
            } else {
                m48 = t19;
                break;
            }
        }
        if ((s32)m48 <= (s32)0x0u) {
            u64 v23 = At<u64>((void*)m32, 0x0);
            u64 v24 = At<u64>((void*)v23, 0x8);
            ((void (*)(u64))v24)(m32);
        }
        if (!(m37 == 0)) {
            m79 = m31;
            m71 = m23;
            m78 = m30;
            goto tail0;
        }
        m274 = 0x0;
        goto tail3;
    }
    tail0:;
    {
        u32 v25 = (u32)self->mUnk235;
        u64 v26 = self->mUnk30;
        u64 t22 = (u64)((v25 == 0x0u) ? (u64)((u64)v26 + 0x64) : (u64)((u64)self + 0x234));
        u32 v27 = (u32)At<u8>((void*)t22, 0x0);
        u32 m243;
        if (v27 != 0) {
            goto tail4;
        }
        {
            u32 v28 = self->mUnkB8;
            u64 t23 = (u64)((u64)v28 & 0x1FFFFull);
            u64 t24 = (u64)((Stride<16>*)(u64)a1 + t23);
            u64 t25 = (u64)((u8*)t24) + 0x570160ull;
            u64 v29 = At<u64>((void*)t25, 0x0);
            u64 v30 = At<u64>((void*)v29, 0x0);
            u64 v31 = At<u64>((void*)v30, 0x10);
            ((void (*)(u64))v31)(v29);
            u64 v32 = At<u64>((void*)v29, 0xA8);
            u32 v33 = (u32)At<u8>((void*)v32, 0xD13);
            if (v33 == 0) {
                goto tail4;
            }
            u64 r4 = Fn_710024B6F0(self, a1);
            if (!((((u32)r4 >> 0) & 1) != 0)) {
                goto tail4;
            }
            m243 = 0x1;
            goto tail6;
        }
        tail4:;
        {
            u64 v34 = self->mUnk20;
            u32 v35 = (u32)self->mUnk235;
            u64 v36 = At<u64>((void*)v34, 0x38);
            u64 v37 = self->mUnk30;
            u64 t26 = (u64)((v35 == 0x0u) ? (u64)((u64)v37 + 0x64) : (u64)((u64)self + 0x234));
            u32 v38 = (u32)At<u8>((void*)t26, 0x0);
            f32 v39 = At<f32>((void*)v36, 0x3C);
            f32 v40 = At<f32>((void*)v36, 0x44);
            f32 t27 = m79 - v39;
            f32 t28 = m71 - v40;
            f32 m116;
            f32 m117;
            f32 m118;
            if (v38 != 0) {
                f32 t29 = t28 * t28;
                f32 t30 = __builtin_elementwise_fma(t27, t27, t29);
                m116 = t27;
                m117 = t29;
                m118 = t30;
            } else {
                f32 v41 = At<f32>((void*)v36, 0x40);
                f32 t31 = m78 - v41;
                f32 t32 = t31 * t31;
                f32 t33 = __builtin_elementwise_fma(t27, t27, t32);
                f32 t34 = __builtin_elementwise_fma(t28, t28, t33);
                m116 = t33;
                m117 = t32;
                m118 = t34;
            }
            u32 v42 = self->mUnkB4;
            void* m159;
            if ((u32)(v42 + 0x1u) == 0) {
                goto tail7;
            }
            {
                EntityBase* ent0 = FindAliveTypedEntity((EntityWorld*)a1, v42, 0x228A335Du);
                if (!ent0) {
                    goto tail7;
                } else {
                    u64 v43 = (u64)ent0;
                    u32 v48 = (u32)At<u8>((void*)v43, 0x550);
                    if (!(v48 != 0)) {
                        goto tail7;
                    }
                    m159 = (u8*)self + 0x218;
                    goto tail8;
                }
            }
            tail7:;
            {
                m159 = (u8*)self + 0x21C;
            }
            tail8:;
            f32 v49 = At<f32>((void*)m159, 0x0);
            u64 v50 = At<u64>(a2, 0x0);
            f32 m214;
            if (v50 == 0) {
                m214 = v49;
            } else {
                u32 v51 = At<u32>((void*)v50, 0x8);
                f32 m187;
                if (v51 != 0x5C709BE0u) {
                    m187 = v49;
                } else {
                    u32 v52 = self->mUnkB0;
                    u64 t39 = (u64)((u64)v52 & 0x1FFFFull);
                    u64 t40 = (u64)((Stride<16>*)(u64)a1 + t39);
                    u64 t41 = (u64)((u8*)t40) + 0x570160ull;
                    u64 v53 = At<u64>((void*)t41, 0x0);
                    u64 v54 = At<u64>((void*)v53, 0x0);
                    u64 v55 = At<u64>((void*)v54, 0x10);
                    ((void (*)(u64, f32, f32, f32))v55)(v53, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                    u64 v56 = At<u64>((void*)v53, 0x2E8);
                    u32 v57 = At<u32>((void*)v50, 0xC);
                    u64 v58 = At<u64>((void*)v56, 0x0);
                    u64 v59 = At<u64>((void*)v58, 0x18);
                    u64 v60 = At<u64>((void*)v59, 0x408);
                    u64 v61 = (u64)(s32)At<u32>((void*)v59, 0x400);
                    u64 t42 = (u64)(v60 + (v61 << 3));
                    u64 m173;
                    if ((s32)(u32)v61 < (s32)0x1u) {
                        m173 = v60;
                    } else {
                        u64 t43 = (u64)(v61 & 0x1FFFFFFFFFFFFFFFull);
                        u64 m166;
                        u64 l0 = t43;
                        u64 l1 = v60;
                        for (;;) {
                            u64 t44 = (u64)(l0 >> 1);
                            u64 t45 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l0 >> 1));
                            u64 t46 = (u64)(l0 + t45);
                            u64 t47 = (u64)(l1 + (t44 << 3));
                            u32 v62 = At<u32>((void*)t47, 0x0);
                            u64 t48 = (u64)((v62 < v57) ? t46 : t44);
                            u64 t49 = (u64)((v62 < v57) ? (u64)((u64)t47 + 0x8) : l1);
                            if ((s64)t48 > (s64)0x0ull) {
                                u64 nl0 = t48;
                                u64 nl1 = t49;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                m166 = t49;
                                break;
                            }
                        }
                        m173 = m166;
                    }
                    f32 m177;
                    if (m173 == t42) {
                        m177 = v49;
                    } else {
                        u32 v63 = At<u32>((void*)m173, 0x0);
                        f32 m175;
                        if (v63 <= v57) {
                            f32 v64 = At<f32>((void*)m173, 0x4);
                            f32 t50 = v64 * v64;
                            m175 = t50;
                        } else {
                            m175 = v49;
                        }
                        m177 = m175;
                    }
                    m187 = m177;
                }
                m214 = m187;
            }
            u32 t51 = (u32)((m118 > m214) ? 1 : 0);
            m243 = t51;
        }
        tail6:;
        m274 = m243;
    }
    tail3:;
    return m274;
}

// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Generated (JUNK UNDEF UNDEFJ, shared tails). Status M: equiv REAL-EQUAL with tools/synth/Curves2811E0.py
// (MP4_EQUIV_NONULL=1, --max-insns 30000), 99 % / 94 %.
// Stack arguments: the original passes 2 to _Z13RunEachF0BA20P10ListF0BA20PvS1_miS1_S1_S1_S1_S1_f; gen_ctor counted 1 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

struct Floats3f {
    f32 f0, f1, f2;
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

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
Pair2 Fn_7100282634(void*, void*, void*) __asm__("Fn_7100282634");
Result Fn_7100282AEC(void*, void*) __asm__("Fn_7100282AEC");
f32 Fn_7100D37B00(u64) __asm__("Fn_7100D37B00");
Pair2 Fn_7100F0B954(u64, void*, u64, u64, u64, void*, void*, f32) __asm__("Fn_7100F0B954");
f32 Fn_EvaluateCurveRaw(u64, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
Pair2 Fn_Get281134(u64, void*, u64, u64) __asm__("_Z9Get281134P9Obj281134Ph");
Floats3f Fn_GetBE7EBC(void*, void*) __asm__("_Z9GetBE7EBCP9ObjBE7EBCm");
Pair2 Fn_Init308484(u64, void*, u64, u64, u64, u64, void*, void*, void*, f32, f32, f32, f32, f32) __asm__("_Z10Init308484fffffP9Obj308484mmPhmmS1_S1_m");
Pair2 Fn_InitF46170(void*, void*, u64, u64) __asm__("_Z10InitF46170P9ObjF46170Phmm");
Pair2 Fn_RunEachF0BA20(u64, void*, u64, u64, u64, u64, u64, void*, void*, f32, u64) __asm__("_Z13RunEachF0BA20P10ListF0BA20PvS1_miS1_S1_S1_S1_S1_f");
Pair2 Fn_fn_7100282838(u64, void*, u64, u64, void*, void*, f32, f32) __asm__("fn_7100282838");

struct Obj2811E0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x9C];
    f32 mUnkD4;  // 0xD4
    u8 mPadD8[0x8];
    f32 mUnkE0;  // 0xE0
    f32 mUnkE4;  // 0xE4
    f32 mUnkE8;  // 0xE8
    f32 mUnkEC;  // 0xEC
    f32 mUnkF0;  // 0xF0
    u8 mUnkF4;  // 0xF4
    u8 mPadF5[0x3];
    u64 mUnkF8;  // 0xF8
    u8 mPad100[0x19C];
    u8 mUnk29C;  // 0x29C
    u8 mPad29D[0x3];
    f32 mUnk2A0;  // 0x2A0
};

u32 Fn_71002811E0(Obj2811E0* self, u8* a1, u64 a2, u64 a3) __asm__("Fn_71002811E0");

// 0x71002811E0
u32 Fn_71002811E0(Obj2811E0* self, u8* a1, u64 a2, u64 a3) {
    alignas(8) u8 loc8[0x10];
    alignas(8) u8 loc18[0xE8];
    void* m0;
    u32 m413;
    if (!((u32)a2 == 0x1u)) {
        m0 = (u8*)self + 0xC0;
        goto tail0;
    }
    {
        u32 v0 = (u32)self->mUnk29C;
        if (!(v0 == 0)) {
            m0 = (u8*)self + 0x288;
            goto tail0;
        }
        m413 = 0x0;
        goto tail1;
    }
    tail0:;
    {
        u64 v1 = At<u64>(a1, 0x6F02D8);
        u64 v2 = At<u64>((void*)m0, 0x0);
        u64 v3 = At<u64>((void*)m0, 0x8);
        u32 v4 = At<u32>((void*)m0, 0x10);
        At<u32>(loc18, 0x30) = v4;
        At<u64>(loc18, 0x20) = v2;
        At<u64>(loc18, 0x28) = v3;
        u64 v5 = (u64)(s32)At<u32>((void*)v1, 0x30);
        u64 m404;
        u64 m394;
        u64 m402;
        u32 m403;
        if ((u32)v5 == 0) {
            m394 = (u64)(u64)a1;
            goto tail2;
        }
        {
            u64 v6 = At<u64>((void*)v1, 0x48);
            u32 v7 = At<u32>(loc18, 0x20);
            u64 m389;
            u64 m387;
            u32 m388;
            u64 l0 = (u64)(u64)self;
            u64 l1 = (u64)(u64)a1;
            u64 l2 = 0x0;
            u64 l3 = a2;
            u64 l4 = a3;
            u64 l5 = 0x0;
            for (;;) {
                u64 t0 = (u64)(l5 << 4);
                u64 t1 = (u64)((u8*)v6) + t0;
                u64 v8 = At<u64>((void*)t1, 0x0);
                u64 m381;
                u64 m382;
                u64 m384;
                u64 m385;
                if (v8 == 0) {
                    m381 = l0;
                    m382 = l1;
                    m384 = l3;
                    m385 = l4;
                    goto tail3;
                } else {
                    u64 v9 = (u64)(s32)At<u32>((void*)v8, 0x0);
                    u64 v10 = At<u64>((void*)v8, 0x8);
                    u64 m9;
                    u64 m10;
                    u64 m11;
                    u64 m7;
                    u64 m8;
                    if ((s32)(u32)v9 < (s32)0x1u) {
                        m9 = v10;
                        m10 = l3;
                        m11 = l4;
                        m7 = l0;
                        m8 = l1;
                    } else {
                        u64 t2 = (u64)&((f32*)(v9))[v9];
                        u64 t3 = (u64)(t2 << 2);
                        u64 t4 = (u64)(((unsigned __int128)(u64)t3 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                        u64 t5 = (u64)(t4 >> 4);
                        u64 m3;
                        u32 m5;
                        u64 m6;
                        u64 m1;
                        void* m2;
                        u64 l6 = l0;
                        u64 l7 = v10;
                        u64 l8 = t5;
                        for (;;) {
                            u64 t6 = (u64)(l8 >> 1);
                            u64 t7 = (u64)(l7 + t6 * 0x14ull);
                            u64 t8 = (u64)(~t6);
                            u32 v11 = At<u32>((void*)t7, 0x0);
                            u64 t10 = (u64)(t6);
                            if ((v11 < v7))  // warm 100
                                t10 = (u64)((u64)((u64)(l8 + t8)));  // warm 100
                            u64 t11 = (u64)((v11 < v7) ? (u64)((u64)t7 + 0x14) : l7);
                            if ((s64)t10 > (s64)0x0ull) {
                                u64 nl6 = t6;
                                u64 nl7 = t11;
                                u64 nl8 = t10;
                                l6 = nl6;
                                l7 = nl7;
                                l8 = nl8;
                                continue;
                            } else {
                                m3 = t11;
                                m5 = v11;
                                m6 = t8;
                                m1 = t6;
                                m2 = (u8*)t7 + 0x14;
                                break;
                            }
                        }
                        m9 = m3;
                        m10 = (u64)m5;
                        m11 = m6;
                        m7 = m1;
                        m8 = (u64)(u64)m2;
                    }
                    u64 t12 = (u64)(v10 + (u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0x14u);
                    if (t12 == m9) {
                        m381 = m7;
                        m382 = m8;
                        m384 = m10;
                        m385 = m11;
                        goto tail3;
                    } else {
                        u32 v12 = At<u32>((void*)m9, 0x0);
                        if (v7 < v12) {
                            m381 = m7;
                            m382 = m8;
                            m384 = m10;
                            m385 = m11;
                            goto tail3;
                        } else {
                            u64 v13 = At<u64>((void*)v8, 0x18);
                            if (v13 == 0) {
                                m381 = m7;
                                m382 = m8;
                                m384 = m10;
                                m385 = m11;
                                goto tail3;
                            } else {
                                u64 t13 = (u64)&((Stride<16>*)(v6))[l5];
                                u64 v14 = At<u64>((void*)t13, 0x8);
                                __atomic_add_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                Pair2 p0 = Fn_Get281134(v8, (loc18 + 0x20), m10, m11);
                                u64 r0 = p0.x;
                                u64 y0 = p0.y;
                                if (r0 == 0) {
                                    m389 = v14;
                                    m387 = y0;
                                    m388 = 0x0;
                                    break;
                                } else {
                                    u32 v15 = At<u32>((void*)r0, 0x0);
                                    u64 m377;
                                    if (v15 != 0x2u) {
                                        u64 m245;
                                        if (v15 != 0x3u) {
                                            u64 m42;
                                            if (v15 > 0x1u) {
                                                m42 = y0;
                                            } else {
                                                u64 v16 = self->mUnkF8;
                                                u64 m14;
                                                u64 m38;
                                                if (!(v16 == 0)) {
                                                    m14 = v16;
                                                    goto tail6;
                                                }
                                                {
                                                    Pair2 p1 = Fn_InitF46170(self, a1, JUNK_X(2), JUNK_X(3));
                                                    u64 r1 = p1.x;
                                                    u64 y1 = p1.y;
                                                    u64 v17 = self->mUnkF8;
                                                    if (v17 != 0) {
                                                        m14 = v17;
                                                        goto tail6;
                                                    }
                                                    m38 = y1;
                                                    goto tail7;
                                                }
                                                tail6:;
                                                {
                                                    f32 r2 = Fn_7100D37B00(m14);
                                                    u64 xj2_1 = JUNK_X(1);
                                                    u64 v18 = self->mUnk30;
                                                    self->mUnkD4 = r2;
                                                    u32 v19 = (u32)At<u8>((void*)v18, 0x3EB);
                                                    u64 m30;
                                                    if (!(v19 != 0)) {
                                                        goto tail8;
                                                    }
                                                    {
                                                        u64 v20 = self->mUnk20;
                                                        u64 v21 = At<u64>(a1, 0x6F0260);
                                                        u64 v22 = At<u64>((void*)v20, 0x90);
                                                        u64 v23 = At<u64>((void*)v21, 0x0);
                                                        u32 v24 = At<u32>((void*)v22, 0xC);
                                                        u32 v25 = At<u32>((void*)v23, 0xC);
                                                        if (!(v24 != v25)) {
                                                            goto tail8;
                                                        }
                                                        m30 = xj2_1;
                                                        goto tail9;
                                                    }
                                                    tail8:;
                                                    {
                                                        u32 v26 = At<u32>((void*)r0, 0x0);
                                                        u64 m22;
                                                        if (v26 != 0x1u) {
                                                            u64 v27 = (u64)(s32)At<u32>((void*)r0, 0x4);
                                                            u64 v28 = At<u64>((void*)v8, 0x30);
                                                            u64 t18 = (u64)(v28 + (u64)(s64)(s32)(u32)v27 * (u64)(s64)(s32)0xA0u);
                                                            u64 t19 = (u64)(t18 + 0x10ull);
                                                            u64 t20 = (u64)(t18 + 0x40ull);
                                                            Floats3f r3 = Fn_GetBE7EBC(self, a1);
                                                            u64 v29 = self->mUnk20;
                                                            At<f32>(loc18, 0x38) = r3.f0;
                                                            At<f32>(loc18, 0x3C) = r3.f1;
                                                            f32 v30 = self->mUnkE4;
                                                            u64 v31 = self->mUnkF8;
                                                            At<f32>(loc18, 0x40) = r3.f2;
                                                            u32 v32 = At<u32>((void*)v29, 0x18);
                                                            At<void*>(loc8, 0x0) = (loc18 + 0x38);
                                                            Pair2 p4 = Fn_RunEachF0BA20(v1, a1, v31, (u64)v32, 0x0, t19, t20, (u8*)self + 0x100, (u8*)self + 0x110, v30, (u64)At<void*>(loc8, 0x0));
                                                            u64 r4 = p4.x;
                                                            u64 y4 = p4.y;
                                                            m22 = y4;
                                                        } else {
                                                            u64 v33 = self->mUnk20;
                                                            f32 v34 = self->mUnkE4;
                                                            u64 v35 = self->mUnkF8;
                                                            u32 v36 = At<u32>((void*)v33, 0x18);
                                                            Pair2 p5 = Fn_7100F0B954(v1, a1, v35, (u64)v36, 0x0, (u8*)self + 0x100, (u8*)self + 0x110, v34);
                                                            u64 r5 = p5.x;
                                                            u64 y5 = p5.y;
                                                            m22 = y5;
                                                        }
                                                        m30 = m22;
                                                    }
                                                    tail9:;
                                                    m38 = m30;
                                                }
                                                tail7:;
                                                m42 = m38;
                                            }
                                            m245 = m42;
                                        } else {
                                            u64 v37 = self->mUnk30;
                                            u64 v38 = (u64)(s32)At<u32>((void*)r0, 0x4);
                                            u64 v39 = At<u64>((void*)v8, 0x60);
                                            u32 v40 = (u32)At<u8>((void*)v37, 0x3EB);
                                            u64 m241;
                                            if (!(v40 != 0)) {
                                                goto tail10;
                                            }
                                            {
                                                u64 v41 = self->mUnk20;
                                                u64 v42 = At<u64>(a1, 0x6F0260);
                                                u64 v43 = At<u64>((void*)v41, 0x90);
                                                u64 v44 = At<u64>((void*)v42, 0x0);
                                                u32 v45 = At<u32>((void*)v43, 0xC);
                                                u32 v46 = At<u32>((void*)v44, 0xC);
                                                if (v45 == v46) {
                                                    goto tail10;
                                                }
                                                m241 = y0;
                                                goto tail11;
                                            }
                                            tail10:;
                                            {
                                                f32 v47 = self->mUnkD4;
                                                u64 t21 = (u64)(v39 + (u64)(s64)(s32)(u32)v38 * (u64)(s64)(s32)0x1E8u);
                                                u64 t22 = (u64)(t21 + 0xB8ull);
                                                f32 r6 = Fn_EvaluateCurveRaw(t22, 0x0, v47, JUNK_S(1), JUNK_S(2));
                                                u32 v48 = (u32)(s8)At<u8>((void*)t21, 0xE2);
                                                f32 m68;
                                                if (v48 == 0x1u) {
                                                    u64 t23 = (u64)(v39 + (u64)(s64)(s32)(u32)v38 * (u64)(s64)(s32)0x1E8u);
                                                    f32 v49 = At<f32>((void*)t23, 0xD8);
                                                    f32 v50 = At<f32>((void*)t23, 0xDC);
                                                    f32 t24 = v49 - r6;
                                                    f32 t25 = (t24 >= 0.0f) ? v49 : r6;
                                                    f32 t26 = t25 - v50;
                                                    f32 t27 = (t26 >= 0.0f) ? v50 : t25;
                                                    m68 = t27;
                                                } else {
                                                    f32 m62;
                                                    if (v48 == 0x2u) {
                                                        u64 t28 = (u64)(v39 + (u64)(s64)(s32)(u32)v38 * (u64)(s64)(s32)0x1E8u);
                                                        f32 v51 = At<f32>((void*)t28, 0xD8);
                                                        f32 v52 = At<f32>((void*)t28, 0xDC);
                                                        f32 t29 = v52 - v51;
                                                        f32 m56;
                                                        if (!(t29 > 0.0f)) {
                                                            m56 = v51;
                                                        } else {
                                                            f32 t30 = v52 + 1.1920928955078125e-07f;
                                                            f32 m51;
                                                            if (r6 > t30) {
                                                                f32 t31 = r6 - v52;
                                                                f32 t32 = t31 / t29;
                                                                u32 t33 = (u32)(t32 != t32 ? 0 : t32 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t32 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t32);
                                                                u32 t34 = (u32)(t33 + 0x1u);
                                                                f32 t35 = (f32)(s32)t34;
                                                                f32 t36 = __builtin_elementwise_fma(-(t29), t35, r6);
                                                                m51 = t36;
                                                            } else {
                                                                f32 t37 = v51 + -1.1920928955078125e-07f;
                                                                f32 m47;
                                                                if (!(r6 < t37)) {
                                                                    m47 = r6;
                                                                } else {
                                                                    f32 t38 = r6 - v51;
                                                                    f32 t39 = t38 / t29;
                                                                    u32 t40 = (u32)(t39 != t39 ? 0 : t39 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t39 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t39);
                                                                    u32 t41 = (u32)(((s32)(t40 - 0x0u) < 0) ? -t40 : t40);
                                                                    u32 t42 = (u32)(t41 + 0x1u);
                                                                    f32 t43 = (f32)(s32)t42;
                                                                    f32 t44 = __builtin_elementwise_fma(t29, t43, r6);
                                                                    m47 = t44;
                                                                }
                                                                m51 = m47;
                                                            }
                                                            m56 = m51;
                                                        }
                                                        m62 = m56;
                                                    } else {
                                                        m62 = r6;
                                                    }
                                                    m68 = m62;
                                                }
                                                f32 v53 = self->mUnkD4;
                                                f32 v54 = self->mUnkE0;
                                                u64 t45 = (u64)(v39 + (u64)(s64)(s32)(u32)v38 * (u64)(s64)(s32)0x1E8u);
                                                u64 t46 = (u64)(t45 + 0x88ull);
                                                f32 v55 = At<f32>(self, 0x100);
                                                f32 r7 = Fn_EvaluateCurveRaw(t46, 0x0, v53, JUNK_S(1), JUNK_S(2));
                                                u32 v56 = (u32)(s8)At<u8>((void*)t45, 0xB2);
                                                f32 m86;
                                                if (v56 == 0x1u) {
                                                    u64 t47 = (u64)(v39 + (u64)(s64)(s32)(u32)v38 * (u64)(s64)(s32)0x1E8u);
                                                    f32 v57 = At<f32>((void*)t47, 0xA8);
                                                    f32 v58 = At<f32>((void*)t47, 0xAC);
                                                    f32 t48 = v57 - r7;
                                                    f32 t49 = (t48 >= 0.0f) ? v57 : r7;
                                                    f32 t50 = t49 - v58;
                                                    f32 t51 = (t50 >= 0.0f) ? v58 : t49;
                                                    m86 = t51;
                                                } else {
                                                    f32 m81;
                                                    if (v56 == 0x2u) {
                                                        u64 t52 = (u64)(v39 + (u64)(s64)(s32)(u32)v38 * (u64)(s64)(s32)0x1E8u);
                                                        f32 v59 = At<f32>((void*)t52, 0xA8);
                                                        f32 v60 = At<f32>((void*)t52, 0xAC);
                                                        f32 t53 = v60 - v59;
                                                        f32 m77;
                                                        if (!(t53 > 0.0f)) {
                                                            m77 = v59;
                                                        } else {
                                                            f32 t54 = v60 + 1.1920928955078125e-07f;
                                                            f32 m73;
                                                            if (r7 > t54) {
                                                                f32 t55 = r7 - v60;
                                                                f32 t56 = t55 / t53;
                                                                u32 t57 = (u32)(t56 != t56 ? 0 : t56 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t56 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t56);
                                                                u32 t58 = (u32)(t57 + 0x1u);
                                                                f32 t59 = (f32)(s32)t58;
                                                                f32 t60 = __builtin_elementwise_fma(-(t53), t59, r7);
                                                                m73 = t60;
                                                            } else {
                                                                f32 t61 = v59 + -1.1920928955078125e-07f;
                                                                f32 m70;
                                                                if (!(r7 < t61)) {
                                                                    m70 = r7;
                                                                } else {
                                                                    f32 t62 = r7 - v59;
                                                                    f32 t63 = t62 / t53;
                                                                    u32 t64 = (u32)(t63 != t63 ? 0 : t63 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t63 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t63);
                                                                    u32 t65 = (u32)(((s32)(t64 - 0x0u) < 0) ? -t64 : t64);
                                                                    u32 t66 = (u32)(t65 + 0x1u);
                                                                    f32 t67 = (f32)(s32)t66;
                                                                    f32 t68 = __builtin_elementwise_fma(t53, t67, r7);
                                                                    m70 = t68;
                                                                }
                                                                m73 = m70;
                                                            }
                                                            m77 = m73;
                                                        }
                                                        m81 = m77;
                                                    } else {
                                                        m81 = r7;
                                                    }
                                                    m86 = m81;
                                                }
                                                f32 v61 = self->mUnkE0;
                                                f32 t69 = m68 * v54;
                                                f32 v62 = At<f32>(self, 0x104);
                                                u64 t70 = (u64)(v39 + (u64)(s64)(s32)(u32)v38 * (u64)(s64)(s32)0x1E8u);
                                                u64 t71 = (u64)(t70 + 0x58ull);
                                                f32 t72 = m86 * v61;
                                                f32 v63 = self->mUnkD4;
                                                f32 r8 = Fn_EvaluateCurveRaw(t71, 0x0, v63, v61, JUNK_S(2));
                                                u32 v64 = (u32)(s8)At<u8>((void*)t70, 0x82);
                                                f32 m107;
                                                if (v64 == 0x1u) {
                                                    u64 t73 = (u64)(v39 + (u64)(s64)(s32)(u32)v38 * (u64)(s64)(s32)0x1E8u);
                                                    f32 v65 = At<f32>((void*)t73, 0x78);
                                                    f32 v66 = At<f32>((void*)t73, 0x7C);
                                                    f32 t74 = v65 - r8;
                                                    f32 t75 = (t74 >= 0.0f) ? v65 : r8;
                                                    f32 t76 = t75 - v66;
                                                    f32 t77 = (t76 >= 0.0f) ? v66 : t75;
                                                    m107 = t77;
                                                } else {
                                                    f32 m102;
                                                    if (v64 == 0x2u) {
                                                        u64 t78 = (u64)(v39 + (u64)(s64)(s32)(u32)v38 * (u64)(s64)(s32)0x1E8u);
                                                        f32 v67 = At<f32>((void*)t78, 0x78);
                                                        f32 v68 = At<f32>((void*)t78, 0x7C);
                                                        f32 t79 = v68 - v67;
                                                        f32 m98;
                                                        if (!(t79 > 0.0f)) {
                                                            m98 = v67;
                                                        } else {
                                                            f32 t80 = v68 + 1.1920928955078125e-07f;
                                                            f32 m94;
                                                            if (r8 > t80) {
                                                                f32 t81 = r8 - v68;
                                                                f32 t82 = t81 / t79;
                                                                u32 t83 = (u32)(t82 != t82 ? 0 : t82 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t82 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t82);
                                                                u32 t84 = (u32)(t83 + 0x1u);
                                                                f32 t85 = (f32)(s32)t84;
                                                                f32 t86 = __builtin_elementwise_fma(-(t79), t85, r8);
                                                                m94 = t86;
                                                            } else {
                                                                f32 t87 = v67 + -1.1920928955078125e-07f;
                                                                f32 m91;
                                                                if (!(r8 < t87)) {
                                                                    m91 = r8;
                                                                } else {
                                                                    f32 t88 = r8 - v67;
                                                                    f32 t89 = t88 / t79;
                                                                    u32 t90 = (u32)(t89 != t89 ? 0 : t89 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t89 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t89);
                                                                    u32 t91 = (u32)(((s32)(t90 - 0x0u) < 0) ? -t90 : t90);
                                                                    u32 t92 = (u32)(t91 + 0x1u);
                                                                    f32 t93 = (f32)(s32)t92;
                                                                    f32 t94 = __builtin_elementwise_fma(t79, t93, r8);
                                                                    m91 = t94;
                                                                }
                                                                m94 = m91;
                                                            }
                                                            m98 = m94;
                                                        }
                                                        m102 = m98;
                                                    } else {
                                                        m102 = r8;
                                                    }
                                                    m107 = m102;
                                                }
                                                f32 v69 = self->mUnkE0;
                                                u64 t95 = (u64)(v39 + (u64)(s64)(s32)(u32)v38 * (u64)(s64)(s32)0x1E8u);
                                                f32 t96 = t69 * v55;
                                                f32 t97 = t72 * v62;
                                                u64 t98 = (u64)(t95 + 0x28ull);
                                                f32 t99 = m107 * v69;
                                                f32 v70 = At<f32>(self, 0x108);
                                                f32 v71 = self->mUnkD4;
                                                f32 t100 = t99 * v70;
                                                f32 r9 = Fn_EvaluateCurveRaw(t98, 0x0, v71, v70, JUNK_S(2));
                                                u32 v72 = (u32)(s8)At<u8>((void*)t95, 0x52);
                                                f32 m128;
                                                if (v72 == 0x1u) {
                                                    u64 t101 = (u64)(v39 + (u64)(s64)(s32)(u32)v38 * (u64)(s64)(s32)0x1E8u);
                                                    f32 v73 = At<f32>((void*)t101, 0x48);
                                                    f32 v74 = At<f32>((void*)t101, 0x4C);
                                                    f32 t102 = v73 - r9;
                                                    f32 t103 = (t102 >= 0.0f) ? v73 : r9;
                                                    f32 t104 = t103 - v74;
                                                    f32 t105 = (t104 >= 0.0f) ? v74 : t103;
                                                    m128 = t105;
                                                } else {
                                                    f32 m123;
                                                    if (v72 == 0x2u) {
                                                        u64 t106 = (u64)(v39 + (u64)(s64)(s32)(u32)v38 * (u64)(s64)(s32)0x1E8u);
                                                        f32 v75 = At<f32>((void*)t106, 0x48);
                                                        f32 v76 = At<f32>((void*)t106, 0x4C);
                                                        f32 t107 = v76 - v75;
                                                        f32 m119;
                                                        if (!(t107 > 0.0f)) {
                                                            m119 = v75;
                                                        } else {
                                                            f32 t108 = v76 + 1.1920928955078125e-07f;
                                                            f32 m115;
                                                            if (r9 > t108) {
                                                                f32 t109 = r9 - v76;
                                                                f32 t110 = t109 / t107;
                                                                u32 t111 = (u32)(t110 != t110 ? 0 : t110 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t110 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t110);
                                                                u32 t112 = (u32)(t111 + 0x1u);
                                                                f32 t113 = (f32)(s32)t112;
                                                                f32 t114 = __builtin_elementwise_fma(-(t107), t113, r9);
                                                                m115 = t114;
                                                            } else {
                                                                f32 t115 = v75 + -1.1920928955078125e-07f;
                                                                f32 m112;
                                                                if (!(r9 < t115)) {
                                                                    m112 = r9;
                                                                } else {
                                                                    f32 t116 = r9 - v75;
                                                                    f32 t117 = t116 / t107;
                                                                    u32 t118 = (u32)(t117 != t117 ? 0 : t117 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t117 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t117);
                                                                    u32 t119 = (u32)(((s32)(t118 - 0x0u) < 0) ? -t118 : t118);
                                                                    u32 t120 = (u32)(t119 + 0x1u);
                                                                    f32 t121 = (f32)(s32)t120;
                                                                    f32 t122 = __builtin_elementwise_fma(t107, t121, r9);
                                                                    m112 = t122;
                                                                }
                                                                m115 = m112;
                                                            }
                                                            m119 = m115;
                                                        }
                                                        m123 = m119;
                                                    } else {
                                                        m123 = r9;
                                                    }
                                                    m128 = m123;
                                                }
                                                f32 v77 = self->mUnkE0;
                                                f32 v78 = At<f32>(self, 0x10C);
                                                u64 t123 = (u64)(v39 + (u64)(s64)(s32)(u32)v38 * (u64)(s64)(s32)0x1E8u);
                                                At<f32>(loc18, 0x38) = t96;
                                                At<f32>(loc18, 0x3C) = t97;
                                                u64 t124 = (u64)(t123 + 0x178ull);
                                                f32 t125 = m128 * v77;
                                                f32 t126 = t125 * v78;
                                                At<f32>(loc18, 0x40) = t100;
                                                At<f32>(loc18, 0x44) = t126;
                                                f32 v79 = self->mUnkD4;
                                                f32 r10 = Fn_EvaluateCurveRaw(t124, 0x0, v79, v77, v78);
                                                u32 v80 = (u32)(s8)At<u8>((void*)t123, 0x1A2);
                                                f32 m155;
                                                if (v80 == 0x1u) {
                                                    u64 t127 = (u64)(v39 + (u64)(s64)(s32)(u32)v38 * (u64)(s64)(s32)0x1E8u);
                                                    f32 v81 = At<f32>((void*)t127, 0x198);
                                                    f32 v82 = At<f32>((void*)t127, 0x19C);
                                                    f32 t128 = v81 - r10;
                                                    f32 t129 = (t128 >= 0.0f) ? v81 : r10;
                                                    f32 t130 = t129 - v82;
                                                    f32 t131 = (t130 >= 0.0f) ? v82 : t129;
                                                    m155 = t131;
                                                } else {
                                                    f32 m149;
                                                    if (v80 == 0x2u) {
                                                        u64 t132 = (u64)(v39 + (u64)(s64)(s32)(u32)v38 * (u64)(s64)(s32)0x1E8u);
                                                        f32 v83 = At<f32>((void*)t132, 0x19C);
                                                        f32 v84 = At<f32>((void*)t132, 0x198);
                                                        f32 t133 = v83 - v84;
                                                        f32 m143;
                                                        if (!(t133 > 0.0f)) {
                                                            m143 = v84;
                                                        } else {
                                                            f32 t134 = v83 + 1.1920928955078125e-07f;
                                                            f32 m138;
                                                            if (r10 > t134) {
                                                                f32 t135 = r10 - v83;
                                                                f32 t136 = t135 / t133;
                                                                u32 t137 = (u32)(t136 != t136 ? 0 : t136 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t136 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t136);
                                                                u32 t138 = (u32)(t137 + 0x1u);
                                                                f32 t139 = (f32)(s32)t138;
                                                                f32 t140 = __builtin_elementwise_fma(-(t133), t139, r10);
                                                                m138 = t140;
                                                            } else {
                                                                f32 t141 = v84 + -1.1920928955078125e-07f;
                                                                f32 m134;
                                                                if (!(r10 < t141)) {
                                                                    m134 = r10;
                                                                } else {
                                                                    f32 t142 = r10 - v84;
                                                                    f32 t143 = t142 / t133;
                                                                    u32 t144 = (u32)(t143 != t143 ? 0 : t143 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t143 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t143);
                                                                    u32 t145 = (u32)(((s32)(t144 - 0x0u) < 0) ? -t144 : t144);
                                                                    u32 t146 = (u32)(t145 + 0x1u);
                                                                    f32 t147 = (f32)(s32)t146;
                                                                    f32 t148 = __builtin_elementwise_fma(t133, t147, r10);
                                                                    m134 = t148;
                                                                }
                                                                m138 = m134;
                                                            }
                                                            m143 = m138;
                                                        }
                                                        m149 = m143;
                                                    } else {
                                                        m149 = r10;
                                                    }
                                                    m155 = m149;
                                                }
                                                f32 v85 = self->mUnkD4;
                                                f32 v86 = self->mUnkE0;
                                                u64 t149 = (u64)(v39 + (u64)(s64)(s32)(u32)v38 * (u64)(s64)(s32)0x1E8u);
                                                u64 t150 = (u64)(t149 + 0x148ull);
                                                f32 v87 = At<f32>(self, 0x110);
                                                f32 r11 = Fn_EvaluateCurveRaw(t150, 0x0, v85, JUNK_S(1), JUNK_S(2));
                                                u32 v88 = (u32)(s8)At<u8>((void*)t149, 0x172);
                                                f32 m173;
                                                if (v88 == 0x1u) {
                                                    u64 t151 = (u64)(v39 + (u64)(s64)(s32)(u32)v38 * (u64)(s64)(s32)0x1E8u);
                                                    f32 v89 = At<f32>((void*)t151, 0x168);
                                                    f32 v90 = At<f32>((void*)t151, 0x16C);
                                                    f32 t152 = v89 - r11;
                                                    f32 t153 = (t152 >= 0.0f) ? v89 : r11;
                                                    f32 t154 = t153 - v90;
                                                    f32 t155 = (t154 >= 0.0f) ? v90 : t153;
                                                    m173 = t155;
                                                } else {
                                                    f32 m168;
                                                    if (v88 == 0x2u) {
                                                        u64 t156 = (u64)(v39 + (u64)(s64)(s32)(u32)v38 * (u64)(s64)(s32)0x1E8u);
                                                        f32 v91 = At<f32>((void*)t156, 0x16C);
                                                        f32 v92 = At<f32>((void*)t156, 0x168);
                                                        f32 t157 = v91 - v92;
                                                        f32 m164;
                                                        if (!(t157 > 0.0f)) {
                                                            m164 = v92;
                                                        } else {
                                                            f32 t158 = v91 + 1.1920928955078125e-07f;
                                                            f32 m160;
                                                            if (r11 > t158) {
                                                                f32 t159 = r11 - v91;
                                                                f32 t160 = t159 / t157;
                                                                u32 t161 = (u32)(t160 != t160 ? 0 : t160 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t160 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t160);
                                                                u32 t162 = (u32)(t161 + 0x1u);
                                                                f32 t163 = (f32)(s32)t162;
                                                                f32 t164 = __builtin_elementwise_fma(-(t157), t163, r11);
                                                                m160 = t164;
                                                            } else {
                                                                f32 t165 = v92 + -1.1920928955078125e-07f;
                                                                f32 m157;
                                                                if (!(r11 < t165)) {
                                                                    m157 = r11;
                                                                } else {
                                                                    f32 t166 = r11 - v92;
                                                                    f32 t167 = t166 / t157;
                                                                    u32 t168 = (u32)(t167 != t167 ? 0 : t167 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t167 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t167);
                                                                    u32 t169 = (u32)(((s32)(t168 - 0x0u) < 0) ? -t168 : t168);
                                                                    u32 t170 = (u32)(t169 + 0x1u);
                                                                    f32 t171 = (f32)(s32)t170;
                                                                    f32 t172 = __builtin_elementwise_fma(t157, t171, r11);
                                                                    m157 = t172;
                                                                }
                                                                m160 = m157;
                                                            }
                                                            m164 = m160;
                                                        }
                                                        m168 = m164;
                                                    } else {
                                                        m168 = r11;
                                                    }
                                                    m173 = m168;
                                                }
                                                f32 v93 = self->mUnkE0;
                                                f32 t173 = m155 * v86;
                                                f32 v94 = At<f32>(self, 0x114);
                                                u64 t174 = (u64)(v39 + (u64)(s64)(s32)(u32)v38 * (u64)(s64)(s32)0x1E8u);
                                                u64 t175 = (u64)(t174 + 0x118ull);
                                                f32 t176 = m173 * v93;
                                                f32 v95 = self->mUnkD4;
                                                f32 r12 = Fn_EvaluateCurveRaw(t175, 0x0, v95, v93, JUNK_S(2));
                                                u32 v96 = (u32)(s8)At<u8>((void*)t174, 0x142);
                                                f32 m194;
                                                if (v96 == 0x1u) {
                                                    u64 t177 = (u64)(v39 + (u64)(s64)(s32)(u32)v38 * (u64)(s64)(s32)0x1E8u);
                                                    f32 v97 = At<f32>((void*)t177, 0x138);
                                                    f32 v98 = At<f32>((void*)t177, 0x13C);
                                                    f32 t178 = v97 - r12;
                                                    f32 t179 = (t178 >= 0.0f) ? v97 : r12;
                                                    f32 t180 = t179 - v98;
                                                    f32 t181 = (t180 >= 0.0f) ? v98 : t179;
                                                    m194 = t181;
                                                } else {
                                                    f32 m189;
                                                    if (v96 == 0x2u) {
                                                        u64 t182 = (u64)(v39 + (u64)(s64)(s32)(u32)v38 * (u64)(s64)(s32)0x1E8u);
                                                        f32 v99 = At<f32>((void*)t182, 0x13C);
                                                        f32 v100 = At<f32>((void*)t182, 0x138);
                                                        f32 t183 = v99 - v100;
                                                        f32 m185;
                                                        if (!(t183 > 0.0f)) {
                                                            m185 = v100;
                                                        } else {
                                                            f32 t184 = v99 + 1.1920928955078125e-07f;
                                                            f32 m181;
                                                            if (r12 > t184) {
                                                                f32 t185 = r12 - v99;
                                                                f32 t186 = t185 / t183;
                                                                u32 t187 = (u32)(t186 != t186 ? 0 : t186 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t186 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t186);
                                                                u32 t188 = (u32)(t187 + 0x1u);
                                                                f32 t189 = (f32)(s32)t188;
                                                                f32 t190 = __builtin_elementwise_fma(-(t183), t189, r12);
                                                                m181 = t190;
                                                            } else {
                                                                f32 t191 = v100 + -1.1920928955078125e-07f;
                                                                f32 m178;
                                                                if (!(r12 < t191)) {
                                                                    m178 = r12;
                                                                } else {
                                                                    f32 t192 = r12 - v100;
                                                                    f32 t193 = t192 / t183;
                                                                    u32 t194 = (u32)(t193 != t193 ? 0 : t193 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t193 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t193);
                                                                    u32 t195 = (u32)(((s32)(t194 - 0x0u) < 0) ? -t194 : t194);
                                                                    u32 t196 = (u32)(t195 + 0x1u);
                                                                    f32 t197 = (f32)(s32)t196;
                                                                    f32 t198 = __builtin_elementwise_fma(t183, t197, r12);
                                                                    m178 = t198;
                                                                }
                                                                m181 = m178;
                                                            }
                                                            m185 = m181;
                                                        }
                                                        m189 = m185;
                                                    } else {
                                                        m189 = r12;
                                                    }
                                                    m194 = m189;
                                                }
                                                f32 v101 = self->mUnkE0;
                                                u64 t199 = (u64)(v39 + (u64)(s64)(s32)(u32)v38 * (u64)(s64)(s32)0x1E8u);
                                                u64 t200 = (u64)(v39 + (u64)(s64)(s32)(u32)v38 * (u64)(s64)(s32)0x1E8u);
                                                f32 t201 = t173 * v87;
                                                f32 t202 = t176 * v94;
                                                u64 t203 = (u64)(t199 + 0xE8ull);
                                                f32 t204 = m194 * v101;
                                                f32 v102 = At<f32>(self, 0x118);
                                                f32 v103 = self->mUnkD4;
                                                f32 t205 = t204 * v102;
                                                f32 r13 = Fn_EvaluateCurveRaw(t203, 0x0, v103, v102, JUNK_S(2));
                                                u32 v104 = (u32)(s8)At<u8>((void*)t199, 0x112);
                                                f32 m215;
                                                if (v104 == 0x1u) {
                                                    u64 t206 = (u64)(v39 + (u64)(s64)(s32)(u32)v38 * (u64)(s64)(s32)0x1E8u);
                                                    f32 v105 = At<f32>((void*)t206, 0x108);
                                                    f32 v106 = At<f32>((void*)t206, 0x10C);
                                                    f32 t207 = v105 - r13;
                                                    f32 t208 = (t207 >= 0.0f) ? v105 : r13;
                                                    f32 t209 = t208 - v106;
                                                    f32 t210 = (t209 >= 0.0f) ? v106 : t208;
                                                    m215 = t210;
                                                } else {
                                                    f32 m210;
                                                    if (v104 == 0x2u) {
                                                        u64 t211 = (u64)(v39 + (u64)(s64)(s32)(u32)v38 * (u64)(s64)(s32)0x1E8u);
                                                        f32 v107 = At<f32>((void*)t211, 0x10C);
                                                        f32 v108 = At<f32>((void*)t211, 0x108);
                                                        f32 t212 = v107 - v108;
                                                        f32 m206;
                                                        if (!(t212 > 0.0f)) {
                                                            m206 = v108;
                                                        } else {
                                                            f32 t213 = v107 + 1.1920928955078125e-07f;
                                                            f32 m202;
                                                            if (r13 > t213) {
                                                                f32 t214 = r13 - v107;
                                                                f32 t215 = t214 / t212;
                                                                u32 t216 = (u32)(t215 != t215 ? 0 : t215 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t215 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t215);
                                                                u32 t217 = (u32)(t216 + 0x1u);
                                                                f32 t218 = (f32)(s32)t217;
                                                                f32 t219 = __builtin_elementwise_fma(-(t212), t218, r13);
                                                                m202 = t219;
                                                            } else {
                                                                f32 t220 = v108 + -1.1920928955078125e-07f;
                                                                f32 m199;
                                                                if (!(r13 < t220)) {
                                                                    m199 = r13;
                                                                } else {
                                                                    f32 t221 = r13 - v108;
                                                                    f32 t222 = t221 / t212;
                                                                    u32 t223 = (u32)(t222 != t222 ? 0 : t222 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t222 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t222);
                                                                    u32 t224 = (u32)(((s32)(t223 - 0x0u) < 0) ? -t223 : t223);
                                                                    u32 t225 = (u32)(t224 + 0x1u);
                                                                    f32 t226 = (f32)(s32)t225;
                                                                    f32 t227 = __builtin_elementwise_fma(t212, t226, r13);
                                                                    m199 = t227;
                                                                }
                                                                m202 = m199;
                                                            }
                                                            m206 = m202;
                                                        }
                                                        m210 = m206;
                                                    } else {
                                                        m210 = r13;
                                                    }
                                                    m215 = m210;
                                                }
                                                f32 v109 = self->mUnkE0;
                                                At<f32>(loc18, 0x0) = t201;
                                                At<f32>(loc18, 0x4) = t202;
                                                f32 t228 = m215 * v109;
                                                f32 v110 = At<f32>(self, 0x11C);
                                                f32 t229 = t228 * v110;
                                                At<f32>(loc18, 0x8) = t205;
                                                At<f32>(loc18, 0xC) = t229;
                                                Pair2 p14 = Fn_7100282634(self, (loc18 + 0x38), (loc18 + 0x0));
                                                u64 r14 = p14.x;
                                                u64 y14 = p14.y;
                                                u32 v111 = (u32)self->mUnk29C;
                                                if (v111 != 0) {
                                                    u64 v112 = self->mUnk30;
                                                    f32 v113 = self->mUnk2A0;
                                                    f32 v114 = At<f32>((void*)v112, 0x3E4);
                                                    f32 t230 = v113 / v114;
                                                    f32 t231 = 0.0f - t230;
                                                    f32 t232 = (t231 >= 0.0f) ? 0.0f : t230;
                                                    f32 t233 = t232 + -1.0f;
                                                    f32 t234 = (t233 >= 0.0f) ? 1.0f : t232;
                                                    f32 t235 = 1.0f - t234;
                                                    f32 t236 = ((u32)a2 == 0x1u) ? t235 : t234;
                                                    f32 v115 = At<f32>(loc18, 0x38);
                                                    f32 v116 = At<f32>(loc18, 0x3C);
                                                    f32 t237 = v116 * t236;
                                                    f32 t238 = v115 * t236;
                                                    At<f32>(loc18, 0x38) = t238;
                                                    At<f32>(loc18, 0x3C) = t237;
                                                    f32 v117 = At<f32>(loc18, 0x40);
                                                    f32 v118 = At<f32>(loc18, 0x44);
                                                    f32 t239 = v118 * t236;
                                                    f32 t240 = v117 * t236;
                                                    At<f32>(loc18, 0x40) = t240;
                                                    At<f32>(loc18, 0x44) = t239;
                                                    f32 v119 = At<f32>(loc18, 0x0);
                                                    f32 v120 = At<f32>(loc18, 0x4);
                                                    f32 t241 = t236 * v120;
                                                    f32 t242 = v119 * t236;
                                                    At<f32>(loc18, 0x0) = t242;
                                                    At<f32>(loc18, 0x4) = t241;
                                                    f32 v121 = At<f32>(loc18, 0x8);
                                                    f32 v122 = At<f32>(loc18, 0xC);
                                                    f32 t243 = t236 * v121;
                                                    f32 t244 = t236 * v122;
                                                    At<f32>(loc18, 0x8) = t243;
                                                    At<f32>(loc18, 0xC) = t244;
                                                }
                                                u64 v123 = At<u64>((void*)v1, 0xF8);
                                                u64 v124 = (u64)(s32)At<u32>((void*)v1, 0x58);
                                                u64 t245 = (u64)&((f32*)(v123))[v124];
                                                u64 v125 = self->mUnk20;
                                                u32 v126 = At<u32>((void*)t200, 0x0);
                                                u64 m230;
                                                if ((s32)(u32)v124 < (s32)0x1u) {
                                                    m230 = v123;
                                                } else {
                                                    u64 t246 = (u64)(v124 & 0x3FFFFFFFFFFFFFFFull);
                                                    u64 m224;
                                                    u64 l9 = v123;
                                                    u64 l10 = t246;
                                                    for (;;) {
                                                        u64 t247 = (u64)(l10 >> 1);
                                                        u64 t248 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l10 >> 1));
                                                        u64 t249 = (u64)(l10 + t248);
                                                        u64 t250 = (u64)&((f32*)(l9))[t247];
                                                        u32 v127 = At<u32>((void*)t250, 0x0);
                                                        u64 t251 = (u64)((v127 < v126) ? t249 : t247);
                                                        u64 t252 = (u64)((v127 < v126) ? (u64)((u64)t250 + 0x4) : l9);
                                                        if ((s64)t251 > (s64)0x0ull) {
                                                            u64 nl9 = t252;
                                                            u64 nl10 = t251;
                                                            l9 = nl9;
                                                            l10 = nl10;
                                                            continue;
                                                        } else {
                                                            m224 = t252;
                                                            break;
                                                        }
                                                    }
                                                    m230 = m224;
                                                }
                                                f32 v128 = self->mUnkE4;
                                                u32 v129 = At<u32>((void*)v125, 0x18);
                                                u64 m239;
                                                if (t245 == m230) {
                                                    goto tail12;
                                                }
                                                {
                                                    u32 v130 = At<u32>((void*)m230, 0x0);
                                                    if (!(v130 <= v126)) {
                                                        goto tail12;
                                                    }
                                                    u64 v131 = At<u64>((void*)v1, 0x140);
                                                    if (v131 == 0) {
                                                        goto tail12;
                                                    }
                                                    u64 t253 = (u64)(m230 - v123);
                                                    u64 t254 = (u64)((s64)t253 >> 2);
                                                    u64 t255 = (u64)((u8*)v131) + t254;
                                                    u32 v132 = (u32)At<u8>((void*)t255, 0x0);
                                                    if (v132 != 0) {
                                                        goto tail12;
                                                    }
                                                    m239 = y14;
                                                    goto tail15;
                                                }
                                                tail12:;
                                                {
                                                    u64 v133 = At<u64>((void*)v1, 0x8);
                                                    u64 t256 = (u64)(t21 + 0x14ull);
                                                    Pair2 p15 = Fn_fn_7100282838(v133, a1, (u64)v129, t256, (loc18 + 0x38), (loc18 + 0x0), v128, JUNK_S(1));
                                                    u64 r15 = p15.x;
                                                    u64 y15 = p15.y;
                                                    m239 = y15;
                                                }
                                                tail15:;
                                                m241 = m239;
                                            }
                                            tail11:;
                                            m245 = m241;
                                        }
                                        m377 = m245;
                                    } else {
                                        u64 v134 = self->mUnk30;
                                        u64 v135 = (u64)(s32)At<u32>((void*)r0, 0x4);
                                        u64 v136 = At<u64>((void*)v8, 0x50);
                                        u32 v137 = (u32)At<u8>((void*)v134, 0x3EB);
                                        u64 m374;
                                        if (!(v137 != 0)) {
                                            goto tail16;
                                        }
                                        {
                                            u64 v138 = self->mUnk20;
                                            u64 v139 = At<u64>(a1, 0x6F0260);
                                            u64 v140 = At<u64>((void*)v138, 0x90);
                                            u64 v141 = At<u64>((void*)v139, 0x0);
                                            u32 v142 = At<u32>((void*)v140, 0xC);
                                            u32 v143 = At<u32>((void*)v141, 0xC);
                                            if (!(v142 != v143)) {
                                                goto tail16;
                                            }
                                            m374 = y0;
                                            goto tail17;
                                        }
                                        tail16:;
                                        {
                                            f32 v144 = self->mUnkD4;
                                            u64 t257 = (u64)(v136 + (u64)(s64)(s32)(u32)v135 * (u64)(s64)(s32)0x188u);
                                            u64 t258 = (u64)(t257 + 0x28ull);
                                            f32 r16 = Fn_EvaluateCurveRaw(t258, 0x0, v144, JUNK_S(1), JUNK_S(2));
                                            u32 v145 = (u32)(s8)At<u8>((void*)t257, 0x52);
                                            f32 m272;
                                            if (v145 == 0x1u) {
                                                u64 t259 = (u64)(v136 + (u64)(s64)(s32)(u32)v135 * (u64)(s64)(s32)0x188u);
                                                f32 v146 = At<f32>((void*)t259, 0x48);
                                                f32 v147 = At<f32>((void*)t259, 0x4C);
                                                f32 t260 = v146 - r16;
                                                f32 t261 = (t260 >= 0.0f) ? v146 : r16;
                                                f32 t262 = t261 - v147;
                                                f32 t263 = (t262 >= 0.0f) ? v147 : t261;
                                                m272 = t263;
                                            } else {
                                                f32 m266;
                                                if (v145 == 0x2u) {
                                                    u64 t264 = (u64)(v136 + (u64)(s64)(s32)(u32)v135 * (u64)(s64)(s32)0x188u);
                                                    f32 v148 = At<f32>((void*)t264, 0x48);
                                                    f32 v149 = At<f32>((void*)t264, 0x4C);
                                                    f32 t265 = v149 - v148;
                                                    f32 m260;
                                                    if (!(t265 > 0.0f)) {
                                                        m260 = v148;
                                                    } else {
                                                        f32 t266 = v149 + 1.1920928955078125e-07f;
                                                        f32 m255;
                                                        if (r16 > t266) {
                                                            f32 t267 = r16 - v149;
                                                            f32 t268 = t267 / t265;
                                                            u32 t269 = (u32)(t268 != t268 ? 0 : t268 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t268 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t268);
                                                            u32 t270 = (u32)(t269 + 0x1u);
                                                            f32 t271 = (f32)(s32)t270;
                                                            f32 t272 = __builtin_elementwise_fma(-(t265), t271, r16);
                                                            m255 = t272;
                                                        } else {
                                                            f32 t273 = v148 + -1.1920928955078125e-07f;
                                                            f32 m251;
                                                            if (!(r16 < t273)) {
                                                                m251 = r16;
                                                            } else {
                                                                f32 t274 = r16 - v148;
                                                                f32 t275 = t274 / t265;
                                                                u32 t276 = (u32)(t275 != t275 ? 0 : t275 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t275 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t275);
                                                                u32 t277 = (u32)(((s32)(t276 - 0x0u) < 0) ? -t276 : t276);
                                                                u32 t278 = (u32)(t277 + 0x1u);
                                                                f32 t279 = (f32)(s32)t278;
                                                                f32 t280 = __builtin_elementwise_fma(t265, t279, r16);
                                                                m251 = t280;
                                                            }
                                                            m255 = m251;
                                                        }
                                                        m260 = m255;
                                                    }
                                                    m266 = m260;
                                                } else {
                                                    m266 = r16;
                                                }
                                                m272 = m266;
                                            }
                                            f32 v150 = self->mUnkD4;
                                            f32 v151 = self->mUnkE0;
                                            u64 t281 = (u64)(v136 + (u64)(s64)(s32)(u32)v135 * (u64)(s64)(s32)0x188u);
                                            u64 t282 = (u64)(t281 + 0x58ull);
                                            f32 r17 = Fn_EvaluateCurveRaw(t282, 0x0, v150, JUNK_S(1), JUNK_S(2));
                                            u32 v152 = (u32)(s8)At<u8>((void*)t281, 0x82);
                                            f32 m296;
                                            if (v152 == 0x1u) {
                                                u64 t283 = (u64)(v136 + (u64)(s64)(s32)(u32)v135 * (u64)(s64)(s32)0x188u);
                                                f32 v153 = At<f32>((void*)t283, 0x78);
                                                f32 v154 = At<f32>((void*)t283, 0x7C);
                                                f32 t284 = v153 - r17;
                                                f32 t285 = (t284 >= 0.0f) ? v153 : r17;
                                                f32 t286 = t285 - v154;
                                                f32 t287 = (t286 >= 0.0f) ? v154 : t285;
                                                m296 = t287;
                                            } else {
                                                f32 m290;
                                                if (v152 == 0x2u) {
                                                    u64 t288 = (u64)(v136 + (u64)(s64)(s32)(u32)v135 * (u64)(s64)(s32)0x188u);
                                                    f32 v155 = At<f32>((void*)t288, 0x78);
                                                    f32 v156 = At<f32>((void*)t288, 0x7C);
                                                    f32 t289 = v156 - v155;
                                                    f32 m284;
                                                    if (!(t289 > 0.0f)) {
                                                        m284 = v155;
                                                    } else {
                                                        f32 t290 = v156 + 1.1920928955078125e-07f;
                                                        f32 m279;
                                                        if (r17 > t290) {
                                                            f32 t291 = r17 - v156;
                                                            f32 t292 = t291 / t289;
                                                            u32 t293 = (u32)(t292 != t292 ? 0 : t292 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t292 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t292);
                                                            u32 t294 = (u32)(t293 + 0x1u);
                                                            f32 t295 = (f32)(s32)t294;
                                                            f32 t296 = __builtin_elementwise_fma(-(t289), t295, r17);
                                                            m279 = t296;
                                                        } else {
                                                            f32 t297 = v155 + -1.1920928955078125e-07f;
                                                            f32 m275;
                                                            if (!(r17 < t297)) {
                                                                m275 = r17;
                                                            } else {
                                                                f32 t298 = r17 - v155;
                                                                f32 t299 = t298 / t289;
                                                                u32 t300 = (u32)(t299 != t299 ? 0 : t299 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t299 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t299);
                                                                u32 t301 = (u32)(((s32)(t300 - 0x0u) < 0) ? -t300 : t300);
                                                                u32 t302 = (u32)(t301 + 0x1u);
                                                                f32 t303 = (f32)(s32)t302;
                                                                f32 t304 = __builtin_elementwise_fma(t289, t303, r17);
                                                                m275 = t304;
                                                            }
                                                            m279 = m275;
                                                        }
                                                        m284 = m279;
                                                    }
                                                    m290 = m284;
                                                } else {
                                                    m290 = r17;
                                                }
                                                m296 = m290;
                                            }
                                            f32 v157 = self->mUnkD4;
                                            f32 v158 = self->mUnkE0;
                                            u64 t305 = (u64)(v136 + (u64)(s64)(s32)(u32)v135 * (u64)(s64)(s32)0x188u);
                                            u64 t306 = (u64)(t305 + 0x88ull);
                                            f32 r18 = Fn_EvaluateCurveRaw(t306, 0x0, v157, JUNK_S(1), JUNK_S(2));
                                            u32 v159 = (u32)(s8)At<u8>((void*)t305, 0xB2);
                                            f32 m318;
                                            if (v159 == 0x1u) {
                                                u64 t307 = (u64)(v136 + (u64)(s64)(s32)(u32)v135 * (u64)(s64)(s32)0x188u);
                                                f32 v160 = At<f32>((void*)t307, 0xA8);
                                                f32 v161 = At<f32>((void*)t307, 0xAC);
                                                f32 t308 = v160 - r18;
                                                f32 t309 = (t308 >= 0.0f) ? v160 : r18;
                                                f32 t310 = t309 - v161;
                                                f32 t311 = (t310 >= 0.0f) ? v161 : t309;
                                                m318 = t311;
                                            } else {
                                                f32 m312;
                                                if (v159 == 0x2u) {
                                                    u64 t312 = (u64)(v136 + (u64)(s64)(s32)(u32)v135 * (u64)(s64)(s32)0x188u);
                                                    f32 v162 = At<f32>((void*)t312, 0xA8);
                                                    f32 v163 = At<f32>((void*)t312, 0xAC);
                                                    f32 t313 = v163 - v162;
                                                    f32 m306;
                                                    if (!(t313 > 0.0f)) {
                                                        m306 = v162;
                                                    } else {
                                                        f32 t314 = v163 + 1.1920928955078125e-07f;
                                                        f32 m302;
                                                        if (r18 > t314) {
                                                            f32 t315 = r18 - v163;
                                                            f32 t316 = t315 / t313;
                                                            u32 t317 = (u32)(t316 != t316 ? 0 : t316 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t316 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t316);
                                                            u32 t318 = (u32)(t317 + 0x1u);
                                                            f32 t319 = (f32)(s32)t318;
                                                            f32 t320 = __builtin_elementwise_fma(-(t313), t319, r18);
                                                            m302 = t320;
                                                        } else {
                                                            f32 t321 = v162 + -1.1920928955078125e-07f;
                                                            f32 m299;
                                                            if (!(r18 < t321)) {
                                                                m299 = r18;
                                                            } else {
                                                                f32 t322 = r18 - v162;
                                                                f32 t323 = t322 / t313;
                                                                u32 t324 = (u32)(t323 != t323 ? 0 : t323 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t323 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t323);
                                                                u32 t325 = (u32)(((s32)(t324 - 0x0u) < 0) ? -t324 : t324);
                                                                u32 t326 = (u32)(t325 + 0x1u);
                                                                f32 t327 = (f32)(s32)t326;
                                                                f32 t328 = __builtin_elementwise_fma(t313, t327, r18);
                                                                m299 = t328;
                                                            }
                                                            m302 = m299;
                                                        }
                                                        m306 = m302;
                                                    }
                                                    m312 = m306;
                                                } else {
                                                    m312 = r18;
                                                }
                                                m318 = m312;
                                            }
                                            f32 v164 = self->mUnkD4;
                                            f32 v165 = self->mUnkE0;
                                            u64 t329 = (u64)(v136 + (u64)(s64)(s32)(u32)v135 * (u64)(s64)(s32)0x188u);
                                            u64 t330 = (u64)(t329 + 0xB8ull);
                                            f32 r19 = Fn_EvaluateCurveRaw(t330, 0x0, v164, JUNK_S(1), JUNK_S(2));
                                            u32 v166 = (u32)(s8)At<u8>((void*)t329, 0xE2);
                                            f32 m342;
                                            if (v166 == 0x1u) {
                                                u64 t331 = (u64)(v136 + (u64)(s64)(s32)(u32)v135 * (u64)(s64)(s32)0x188u);
                                                f32 v167 = At<f32>((void*)t331, 0xD8);
                                                f32 v168 = At<f32>((void*)t331, 0xDC);
                                                f32 t332 = v167 - r19;
                                                f32 t333 = (t332 >= 0.0f) ? v167 : r19;
                                                f32 t334 = t333 - v168;
                                                f32 t335 = (t334 >= 0.0f) ? v168 : t333;
                                                m342 = t335;
                                            } else {
                                                f32 m336;
                                                if (v166 == 0x2u) {
                                                    u64 t336 = (u64)(v136 + (u64)(s64)(s32)(u32)v135 * (u64)(s64)(s32)0x188u);
                                                    f32 v169 = At<f32>((void*)t336, 0xD8);
                                                    f32 v170 = At<f32>((void*)t336, 0xDC);
                                                    f32 t337 = v170 - v169;
                                                    f32 m330;
                                                    if (!(t337 > 0.0f)) {
                                                        m330 = v169;
                                                    } else {
                                                        f32 t338 = v170 + 1.1920928955078125e-07f;
                                                        f32 m326;
                                                        if (r19 > t338) {
                                                            f32 t339 = r19 - v170;
                                                            f32 t340 = t339 / t337;
                                                            u32 t341 = (u32)(t340 != t340 ? 0 : t340 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t340 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t340);
                                                            u32 t342 = (u32)(t341 + 0x1u);
                                                            f32 t343 = (f32)(s32)t342;
                                                            f32 t344 = __builtin_elementwise_fma(-(t337), t343, r19);
                                                            m326 = t344;
                                                        } else {
                                                            f32 t345 = v169 + -1.1920928955078125e-07f;
                                                            f32 m323;
                                                            if (!(r19 < t345)) {
                                                                m323 = r19;
                                                            } else {
                                                                f32 t346 = r19 - v169;
                                                                f32 t347 = t346 / t337;
                                                                u32 t348 = (u32)(t347 != t347 ? 0 : t347 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t347 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t347);
                                                                u32 t349 = (u32)(((s32)(t348 - 0x0u) < 0) ? -t348 : t348);
                                                                u32 t350 = (u32)(t349 + 0x1u);
                                                                f32 t351 = (f32)(s32)t350;
                                                                f32 t352 = __builtin_elementwise_fma(t337, t351, r19);
                                                                m323 = t352;
                                                            }
                                                            m326 = m323;
                                                        }
                                                        m330 = m326;
                                                    }
                                                    m336 = m330;
                                                } else {
                                                    m336 = r19;
                                                }
                                                m342 = m336;
                                            }
                                            f32 v171 = self->mUnkE0;
                                            u64 t353 = (u64)(v136 + (u64)(s64)(s32)(u32)v135 * (u64)(s64)(s32)0x188u);
                                            u32 v172 = (u32)self->mUnkF4;
                                            f32 m350;
                                            f32 m349;
                                            f32 m348;
                                            if (v172 != 0) {
                                                f32 v173 = self->mUnkE8;
                                                f32 v174 = self->mUnkEC;
                                                f32 v175 = self->mUnkF0;
                                                m350 = v173;
                                                m349 = v174;
                                                m348 = v175;
                                            } else {
                                                new ((loc18 + 0x38)) Result(Fn_7100282AEC(self, a1));
                                                u32 v176 = (u32)At<u8>(loc18, 0x44);
                                                void* m346;
                                                if (v176 != 0) {
                                                    m346 = (loc18 + 0x38);
                                                } else {
                                                    u64 v177 = self->mUnk20;
                                                    u64 v178 = At<u64>((void*)v177, 0x38);
                                                    m346 = (u8*)v178 + 0x3C;
                                                }
                                                f32 v179 = At<f32>((void*)m346, 0x4);
                                                f32 v180 = At<f32>((void*)m346, 0x8);
                                                f32 v181 = At<f32>((void*)m346, 0x0);
                                                m350 = v181;
                                                m349 = v179;
                                                m348 = v180;
                                            }
                                            u64 v182 = At<u64>(self, 0x100);
                                            u64 v183 = At<u64>(self, 0x108);
                                            At<f32>(loc18, 0x14) = m350;
                                            At<f32>(loc18, 0x18) = m349;
                                            At<f32>(loc18, 0x1C) = m348;
                                            At<u64>(loc18, 0x38) = v182;
                                            At<u64>(loc18, 0x40) = v183;
                                            u64 v184 = At<u64>(self, 0x110);
                                            u64 v185 = At<u64>(self, 0x118);
                                            At<u64>(loc18, 0x0) = v184;
                                            At<u64>(loc18, 0x8) = v185;
                                            Pair2 p21 = Fn_7100282634(self, (loc18 + 0x38), (loc18 + 0x0));
                                            u64 r21 = p21.x;
                                            u64 y21 = p21.y;
                                            u32 v186 = (u32)self->mUnk29C;
                                            if (v186 != 0) {
                                                u64 v187 = self->mUnk30;
                                                f32 v188 = self->mUnk2A0;
                                                f32 v189 = At<f32>((void*)v187, 0x3E4);
                                                f32 t354 = v188 / v189;
                                                f32 t355 = 0.0f - t354;
                                                f32 t356 = (t355 >= 0.0f) ? 0.0f : t354;
                                                f32 t357 = t356 + -1.0f;
                                                f32 t358 = (t357 >= 0.0f) ? 1.0f : t356;
                                                f32 t359 = 1.0f - t358;
                                                f32 t360 = ((u32)a2 == 0x1u) ? t359 : t358;
                                                f32 v190 = At<f32>(loc18, 0x38);
                                                f32 v191 = At<f32>(loc18, 0x3C);
                                                f32 t361 = v191 * t360;
                                                f32 t362 = v190 * t360;
                                                At<f32>(loc18, 0x38) = t362;
                                                At<f32>(loc18, 0x3C) = t361;
                                                f32 v192 = At<f32>(loc18, 0x40);
                                                f32 v193 = At<f32>(loc18, 0x44);
                                                f32 t363 = v193 * t360;
                                                f32 t364 = v192 * t360;
                                                At<f32>(loc18, 0x40) = t364;
                                                At<f32>(loc18, 0x44) = t363;
                                                f32 v194 = At<f32>(loc18, 0x0);
                                                f32 v195 = At<f32>(loc18, 0x4);
                                                f32 t365 = t360 * v195;
                                                f32 t366 = v194 * t360;
                                                At<f32>(loc18, 0x0) = t366;
                                                At<f32>(loc18, 0x4) = t365;
                                                f32 v196 = At<f32>(loc18, 0x8);
                                                f32 v197 = At<f32>(loc18, 0xC);
                                                f32 t367 = t360 * v196;
                                                f32 t368 = t360 * v197;
                                                At<f32>(loc18, 0x8) = t367;
                                                At<f32>(loc18, 0xC) = t368;
                                            }
                                            u64 v198 = At<u64>((void*)v1, 0xF8);
                                            u64 v199 = (u64)(s32)At<u32>((void*)v1, 0x58);
                                            u64 t369 = (u64)&((f32*)(v198))[v199];
                                            u64 v200 = self->mUnk20;
                                            u32 v201 = At<u32>((void*)t353, 0x0);
                                            u64 m363;
                                            if ((s32)(u32)v199 < (s32)0x1u) {
                                                m363 = v198;
                                            } else {
                                                u64 t370 = (u64)(v199 & 0x3FFFFFFFFFFFFFFFull);
                                                u64 m357;
                                                u64 l11 = v198;
                                                u64 l12 = t370;
                                                for (;;) {
                                                    u64 t371 = (u64)(l12 >> 1);
                                                    u64 t372 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l12 >> 1));
                                                    u64 t373 = (u64)(l12 + t372);
                                                    u64 t374 = (u64)&((f32*)(l11))[t371];
                                                    u32 v202 = At<u32>((void*)t374, 0x0);
                                                    u64 t375 = (u64)((v202 < v201) ? t373 : t371);
                                                    u64 t376 = (u64)((v202 < v201) ? (u64)((u64)t374 + 0x4) : l11);
                                                    if ((s64)t375 > (s64)0x0ull) {
                                                        u64 nl11 = t376;
                                                        u64 nl12 = t375;
                                                        l11 = nl11;
                                                        l12 = nl12;
                                                        continue;
                                                    } else {
                                                        m357 = t376;
                                                        break;
                                                    }
                                                }
                                                m363 = m357;
                                            }
                                            f32 v203 = self->mUnkE4;
                                            u32 v204 = At<u32>((void*)v200, 0x18);
                                            u64 m372;
                                            if (t369 == m363) {
                                                goto tail18;
                                            }
                                            {
                                                u32 v205 = At<u32>((void*)m363, 0x0);
                                                if (!(v205 <= v201)) {
                                                    goto tail18;
                                                }
                                                u64 v206 = At<u64>((void*)v1, 0x140);
                                                if (v206 == 0) {
                                                    goto tail18;
                                                }
                                                u64 t377 = (u64)(m363 - v198);
                                                u64 t378 = (u64)((s64)t377 >> 2);
                                                u64 t379 = (u64)((u8*)v206) + t378;
                                                u32 v207 = (u32)At<u8>((void*)t379, 0x0);
                                                if (v207 != 0) {
                                                    goto tail18;
                                                }
                                                m372 = y21;
                                                goto tail21;
                                            }
                                            tail18:;
                                            {
                                                f32 t380 = m272 * v151;
                                                f32 t381 = m296 * v158;
                                                f32 t382 = m318 * v165;
                                                f32 t383 = m342 * v171;
                                                u64 t384 = (u64)(v136 + (u64)(s64)(s32)(u32)v135 * (u64)(s64)(s32)0x188u);
                                                u64 v208 = At<u64>((void*)v1, 0x8);
                                                u64 t385 = (u64)(t257 + 0x14ull);
                                                u64 t386 = (u64)(t384 + 0xE8ull);
                                                u64 t387 = (u64)(t384 + 0x118ull);
                                                Pair2 p22 = Fn_Init308484(v208, a1, (u64)v204, t385, t386, t387, (loc18 + 0x38), (loc18 + 0x0), (loc18 + 0x14), v203, t380, t381, t382, t383);
                                                u64 r22 = p22.x;
                                                u64 y22 = p22.y;
                                                m372 = y22;
                                            }
                                            tail21:;
                                            m374 = m372;
                                        }
                                        tail17:;
                                        m377 = m374;
                                    }
                                    m389 = v14;
                                    m387 = m377;
                                    m388 = 0x1;
                                    break;
                                }
                            }
                        }
                    }
                }
                tail3:;
                {
                    u32 t388 = (u32)((u32)l2 + 0x1u);
                    if (v5 <= (u64)t388) {
                        m394 = m382;
                        goto tail2;
                    } else {
                        u64 nl0 = m381;
                        u64 nl1 = m382;
                        u64 nl2 = (u64)t388;
                        u64 nl3 = m384;
                        u64 nl4 = m385;
                        u64 nl5 = (u64)t388;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    }
                }
            }
            m404 = m389;
            m402 = m387;
            m403 = m388;
            goto tail23;
        }
        tail2:;
        {
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m404 = (u64)(u64)G_7101825338;
            m402 = m394;
            m403 = 0x0;
        }
        tail23:;
        u32 m408;
        u32 t394 = __atomic_sub_fetch((u32*)((u8*)m404 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m408 = t394;
        if ((s32)m408 <= (s32)0x0u) {
            u64 v209 = At<u64>((void*)m404, 0x0);
            u64 v210 = At<u64>((void*)v209, 0x8);
            ((void (*)(u64, u64, u64, u64, f32, f32, f32))v210)(m404, m402, JUNK_X(2), JUNK_X(3), JUNK_S(0), JUNK_S(1), JUNK_S(2));
        }
        m413 = m403;
    }
    tail1:;
    return m413;
}


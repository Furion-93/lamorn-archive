// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BE74C[] __asm__("g_71013BE74C") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
u64 Fn_71005DD790(u64) __asm__("Fn_71005DD790");
f32 Fn_7100641FE0() __asm__("Fn_7100641FE0");
f32 Fn_710092DBB0(f32) __asm__("Fn_710092DBB0");
u64 Fn_7100E8CB24(u64) __asm__("Fn_7100E8CB24");
u64 Fn_7100E8CCE0(u64, void*) __asm__("Fn_7100E8CCE0");
f32 Fn_AngleBetween2D(void*, void*) __asm__("_Z14AngleBetween2DRK5Vec2fS1_");
f32 Fn_EvaluateCurveAt(void*, u64, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 Fn_FindKind7AA90231(void*, u64) __asm__("_Z16FindKind7AA90231P11ObjectTablem");
Floats4f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
Floats4f Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct ObjE981C0 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x18];
    u64 mUnk30;  // 0x30
};

f32 Fn_7100E981C0(ObjE981C0* self, u8* a1, u8* a2) __asm__("Fn_7100E981C0");

// 0x7100E981C0
f32 Fn_7100E981C0(ObjE981C0* self, u8* a1, u8* a2) {
    alignas(8) u8 loc68[0x8];
    alignas(4) u8 loc14[0xC];
    alignas(8) u8 loc8[0xC];
    u64 v0 = self->mUnk30;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x48);
    f32 r0 = ((f32 (*)(u64))v2)(v0);
    u64 t0 = (u64)(a1) + 0x6F0298ull;
    u64 v3 = At<u64>((void*)t0, 0x0);
    u64 r1 = Fn_71005DD790(v3);
    u64 r2 = Fn_7100E8CCE0(r1, a1);
    f32 m134;
    u64 m136;
    if (r2 == 0) {
        u32 v4 = At<u32>(a2, 0x0);
        f32 v5 = At<f32>(G_71013BEF24, 0);
        u64 r3 = Fn_FindKind7AA90231(a1, (u64)v4);
        f32 m115;
        u64 m116;
        if (r3 == 0) {
            f32 t1 = r0 * v5;
            m115 = t1;
            m116 = r3;
        } else {
            u64 v6 = At<u64>((void*)r3, 0x0);
            u64 v7 = At<u64>((void*)v6, 0xE0);
            Floats3f r4 = ((Floats3f (*)(u64, void*))v7)(r3, a1);
            f32 v8 = At<f32>(a2, 0x50);
            f32 v9 = At<f32>(a2, 0x60);
            f32 t2 = r4.f1 * v9;
            f32 v10 = At<f32>(a2, 0x70);
            f32 t3 = __builtin_elementwise_fma(r4.f0, v8, t2);
            f32 t4 = __builtin_elementwise_fma(r4.f2, v10, t3);
            f32 t5 = r4.f0 * t4;
            f32 t6 = r4.f1 * t4;
            f32 t7 = r4.f2 * t4;
            f32 t8 = v8 - t5;
            f32 t9 = v9 - t6;
            At<f32>(loc8, 0x0) = t8;
            At<f32>(loc8, 0x4) = t9;
            f32 t10 = v10 - t7;
            At<f32>(loc8, 0x8) = t10;
            Floats4f r5 = Fn_SafeNormalized((loc8 + 0x0));
            f32 m0;
            if (!(r5.f0 == 0.0f)) {
                goto tail0;
            }
            {
                if (!(r5.f1 == 0.0f)) {
                    goto tail0;
                }
                if (!(r5.f2 == 0.0f)) {
                    goto tail0;
                }
                m0 = 0.0f;
                goto tail2;
            }
            tail0:;
            {
                f32 r6 = Fn_710092DBB0(r5.f1);
                f32 v11 = At<f32>(G_71013BE4D4, 0);
                f32 t11 = r6 * v11;
                m0 = t11;
            }
            tail2:;
            u64 v12 = self->mUnk10;
            f32 r7 = Fn_EvaluateCurveAt((u8*)v12 + 0x8, 0x0, m0);
            u64 v13 = At<u64>((void*)r3, 0x0);
            f32 t12 = r7 * v5;
            u64 v14 = At<u64>((void*)v13, 0x128);
            Floats3f r8 = ((Floats3f (*)(u64, void*))v14)(r3, a1);
            At<f32>(loc14, 0x0) = r8.f0;
            At<u32>(loc14, 0x4) = 0x0;
            At<f32>(loc14, 0x8) = r8.f2;
            Floats3f r9 = ((Floats3f (*)(void*))Fn_SafeNormalized)((loc14 + 0x0));
            At<f32>(loc68, 0x0) = r9.f0;
            At<f32>(loc68, 0x4) = r9.f2;
            f32 v15 = At<f32>(a2, 0x50);
            f32 v16 = At<f32>(a2, 0x70);
            At<u32>(loc14, 0x4) = 0x0;
            At<f32>(loc14, 0x0) = v15;
            At<f32>(loc14, 0x8) = v16;
            Floats3f r10 = ((Floats3f (*)(void*))Fn_SafeNormalized)((loc14 + 0x0));
            At<f32>(loc14, 0x0) = r10.f0;
            At<f32>(loc14, 0x4) = r10.f2;
            f32 r11 = Fn_AngleBetween2D((loc14 + 0x0), (loc68 + 0x0));
            f32 v17 = At<f32>(loc14, 0x0);
            f32 v18 = At<f32>(loc14, 0x4);
            f32 v19 = At<f32>(loc68, 0x0);
            f32 v20 = At<f32>(loc68, 0x4);
            f32 t13 = -(v18 * v19);
            f32 t14 = __builtin_elementwise_fma(v17, v20, t13);
            f32 t15 = -(r11);
            u64 v21 = self->mUnk10;
            f32 v22 = At<f32>(G_71013BE4D4, 0);
            f32 t16 = (t14 >= 0.0f) ? r11 : t15;
            f32 t17 = t16 * v22;
            f32 r12 = Fn_EvaluateCurveAt((u8*)v21 + 0x38, 0x0, t17);
            u64 v23 = At<u64>((void*)r3, 0x0);
            f32 t18 = r12 * v5;
            u64 v24 = At<u64>((void*)v23, 0xC8);
            f32 t19 = t12 + t18;
            u64 r13 = ((u64 (*)(u64, f32))v24)(r3, t18);
            f32 v25 = At<f32>((void*)r13, 0x48);
            f32 v26 = At<f32>((void*)r13, 0x4C);
            At<u32>(loc14, 0x4) = 0x0;
            At<f32>(loc14, 0x0) = v25;
            f32 v27 = At<f32>((void*)r13, 0x50);
            At<f32>(loc14, 0x8) = v27;
            Floats4f r14 = Fn_Vec3Length((loc14 + 0x0));
            f32 r15 = Fn_7100641FE0();
            u64 v28 = self->mUnk10;
            f32 v29 = At<f32>(G_71013BE74C, 0);
            f32 t20 = r15 * v29;
            f32 r16 = Fn_EvaluateCurveAt((u8*)v28 + 0x68, 0x0, t20);
            u64 xj16_0 = JUNK_X(0);
            f32 t21 = r16 * v5;
            u32 v30 = (u32)At<u8>(a2, 0x84);
            f32 t22 = t19 + t21;
            u64 v31 = self->mUnk10;
            f32 m69;
            f32 m96;
            u64 m78;
            u64 m97;
            if (((v30 >> 4) & 1) != 0) {
                f32 v32 = At<f32>((void*)v31, 0x158);
                m69 = v32;
                m78 = xj16_0;
                goto tail3;
            }
            {
                f32 v33 = At<f32>((void*)v31, 0x15C);
                f32 t23 = __builtin_fabsf(v33);
                f32 v34 = At<f32>(G_71013BEEAC, 0);
                u64 m60;
                if (t23 < v34) {
                    m60 = xj16_0;
                } else {
                    f32 v35 = At<f32>((void*)v31, 0x160);
                    u64 r17 = Fn_7100E8CB24(r1);
                    u64 v36 = (u64)(s32)At<u32>((void*)r17, 0x0);
                    u64 m43;
                    if ((u32)v36 == 0) {
                        m43 = r17;
                    } else {
                        f32 t24 = v35 * v35;
                        u64 v37 = At<u64>((void*)r17, 0x8);
                        u64 t25 = (u64)(v36 << 2);
                        u64 m29;
                        f32 l0 = t23;
                        u64 l1 = v37;
                        u64 l2 = t25;
                        for (;;) {
                            u32 v38 = At<u32>((void*)l1, 0x0);
                            u64 r18 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v38);
                            u64 m17;
                            if (r18 == 0) {
                                m17 = r18;
                                goto tail4;
                            } else {
                                u64 v39 = At<u64>((void*)r18, 0x0);
                                u64 v40 = At<u64>((void*)v39, 0x18);
                                u64 r19 = ((u64 (*)(u64))v40)(r18);
                                if ((u32)r19 != 0x7AA90231u) {
                                    m17 = r19;
                                    goto tail4;
                                } else {
                                    u32 v41 = (u32)At<u8>((void*)r18, 0x1C);
                                    u32 t26 = (u32)(v41 & 0xF8u);
                                    if (t26 != 0xD8u) {
                                        m17 = r19;
                                        goto tail4;
                                    } else {
                                        u64 v42 = At<u64>((void*)r18, 0x0);
                                        u64 v43 = At<u64>((void*)v42, 0xC0);
                                        u64 r20 = ((u64 (*)(u64, void*))v43)(r18, a1);
                                        if ((u32)r20 != 0x3u) {
                                            m17 = r20;
                                            goto tail4;
                                        } else {
                                            u64 v44 = At<u64>((void*)r18, 0x0);
                                            u64 v45 = At<u64>((void*)v44, 0xA8);
                                            u64 r21 = ((u64 (*)(u64, void*))v45)(r18, a1);
                                            u64 v46 = At<u64>((void*)r18, 0x0);
                                            f32 v47 = At<f32>((void*)r21, 0xC);
                                            f32 v48 = At<f32>((void*)r21, 0x1C);
                                            f32 v49 = At<f32>((void*)r21, 0x2C);
                                            u64 v50 = At<u64>((void*)v46, 0xA8);
                                            u64 r22 = ((u64 (*)(u64, void*))v50)(r18, a1);
                                            f32 v51 = At<f32>((void*)r22, 0xC);
                                            f32 t27 = v47 - v51;
                                            f32 v52 = At<f32>((void*)r22, 0x1C);
                                            f32 v53 = At<f32>((void*)r22, 0x2C);
                                            f32 t28 = v48 - v52;
                                            f32 t29 = v49 - v53;
                                            [[gnu::nodebug]] f32 t30 = t28 * t28;
                                            f32 t31 = __builtin_elementwise_fma(t27, t27, t30);
                                            f32 t32 = __builtin_elementwise_fma(t29, t29, t31);
                                            if (t32 <= t24) {
                                                u64 v54 = self->mUnk10;
                                                f32 v55 = At<f32>((void*)v54, 0x15C);
                                                m69 = v55;
                                                m78 = r22;
                                                goto tail3;
                                            } else {
                                                m17 = r22;
                                                goto tail4;
                                            }
                                        }
                                    }
                                }
                            }
                            tail4:;
                            {
                                u64 t33 = (u64)(l2 - 0x4ull);
                                if (l2 != 0x4ull) {
                                    u64 nl1 = (u64)((u64)l1 + 0x4);
                                    u64 nl2 = t33;
                                    l1 = nl1;
                                    l2 = nl2;
                                    continue;
                                } else {
                                    m29 = m17;
                                    break;
                                }
                            }
                        }
                        m43 = m29;
                    }
                    m60 = m43;
                }
                m96 = t22;
                m97 = m60;
                goto tail8;
            }
            tail3:;
            {
                f32 t34 = m69 * v5;
                f32 t35 = t22 + t34;
                m96 = t35;
                m97 = m78;
            }
            tail8:;
            m115 = m96;
            m116 = m97;
        }
        m134 = m115;
        m136 = m116;
    } else {
        u64 v56 = At<u64>((void*)r2, 0x30);
        f32 v57 = At<f32>((void*)v56, 0x8);
        f32 v58 = At<f32>(G_71013BEF24, 0);
        f32 t36 = v57 * v58;
        m134 = t36;
        m136 = r2;
    }
    return m134;
}

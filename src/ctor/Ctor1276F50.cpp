// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEA10 __asm__("g_71013BEA10");
u64 Fn_7100837AD0(u64, u64) __asm__("Fn_7100837AD0");
u64 Fn_7100837BC0(void*, void*) __asm__("Fn_7100837BC0");
u64 Fn_71009A8CE8(u64, u64, void*, void*, void*, u64, void*, u64, f32) __asm__("Fn_71009A8CE8") NOCAPTURE;
Pair2 Fn_FindLinked77E8FA5C(u64, u64) __asm__("_Z18FindLinked77E8FA5CP11ObjectTablej");
Pair2 Fn_SoundVoiceHeap_Reserve(void*, u64) __asm__("_ZN14SoundVoiceHeap7ReserveEl");

struct Obj1276F50 {
    u8 mPad0[0xA98];
    u32 mUnkA98;  // 0xA98
    u8 mPadA9C[0x4];
    u64 mUnkAA0;  // 0xAA0
    u32 mUnkAA8;  // 0xAA8
    u32 mUnkAAC;  // 0xAAC
    u64 mUnkAB0;  // 0xAB0
    u8 mPadAB8[0x10];
    u32 mUnkAC8;  // 0xAC8
    u32 mUnkACC;  // 0xACC
    u64 mUnkAD0;  // 0xAD0
    u8 mPadAD8[0x10];
    u32 mUnkAE8;  // 0xAE8
    u8 mPadAEC[0x4];
    u64 mUnkAF0;  // 0xAF0
    u8 mPadAF8[0x54C];
    u32 mUnk1044;  // 0x1044
};

u64 Init1276F50(Obj1276F50* self, u64 a1, u8* a2);

// 0x7101276F50
u64 Init1276F50(Obj1276F50* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x20];
    u32 v0 = At<u32>(a2, 0x20);
    u64 m66;
    if ((s32)v0 < (s32)0x1u) {
        m66 = (u64)(u64)self;
    } else {
        u32 v1 = self->mUnkAE8;
        u64 m63;
        if (v1 == 0) {
            m63 = (u64)(u64)self;
        } else {
            u32 v2 = self->mUnk1044;
            u64 v3 = self->mUnkAB0;
            u32 t0 = (u32)(v2 & 0xFFF7FFFFu);
            self->mUnk1044 = t0;
            u64 v4 = self->mUnkAF0;
            u64 v5 = (u64)(s32)At<u32>((void*)v4, 0x0);
            u64 t1 = (u64)&((f32*)((u8*)v3))[v5];
            u64 v6 = (u64)(s32)At<u32>((void*)t1, 0x0);
            u64 v7 = self->mUnkAA0;
            u64 t2 = (u64)(v7 + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x8Cu);
            u32 v8 = At<u32>((void*)t2, 0x7C);
            Pair2 p0 = Fn_FindLinked77E8FA5C(a1, (u64)v8);
            u64 r0 = p0.x;
            u64 y0 = p0.y;
            u32 v9 = self->mUnkAAC;
            u64 t3 = (u64)((r0 == 0x0ull) ? (u64)(u64)((u8*)a2 + 0x14) : (u64)(u64)((u8*)r0 + 0x950));
            f32 v10 = At<f32>((void*)t3, 0x0);
            u32 v11 = self->mUnkAA8;
            u32 m50;
            u64 m47;
            u32 m51;
            if ((s32)v11 <= (s32)0x1u) {
                m50 = v1;
                m47 = r0;
                m51 = 0x0;
            } else {
                u32 v12 = self->mUnkA98;
                self->mUnkAC8 = 0x0;
                if (!((s32)v12 < (s32)0x1u)) {
                    u64 l0 = y0;
                    u64 l1 = 0x0;
                    u64 l2 = (u64)v11;
                    u64 l3 = (u64)v12;
                    for (;;) {
                        u32 t4 = (u32)((u32)l1 + 0x1u);
                        u32 t5 = (u32)(v9 - (t4 >> 1));
                        u32 t6 = (u32)(t4 >> 1);
                        u32 t7 = (u32)(v9 == 0 ? 0 : ((s32)t5 == (u32)1 << 31 && (s32)v9 == -1) ? (s32)t5 : (s32)t5 / (s32)v9);
                        u32 t8 = (u32)(t5 - t7 * v9);
                        u32 t9 = (u32)(((u32)((u32)l1 & 0x1u) == 0) ? t6 : t8);
                        u64 m13;
                        u64 m10;
                        u64 m12;
                        if ((s32)(u32)l2 < (s32)0x1u) {
                            m13 = l3;
                            m10 = l0;
                            m12 = l2;
                        } else {
                            u32 t10 = (u32)(t9 + (u32)v6);
                            u32 t11 = (u32)(v9 == 0 ? 0 : ((s32)t10 == (u32)1 << 31 && (s32)v9 == -1) ? (s32)t10 : (s32)t10 / (s32)v9);
                            u32 t12 = (u32)(t10 - t11 * v9);
                            u64 m6;
                            u64 m8;
                            u64 l4 = l0;
                            u64 l5 = (u64)t11;
                            u64 l6 = 0x0;
                            u64 l7 = l2;
                            for (;;) {
                                u64 v13 = self->mUnkAB0;
                                u64 t13 = (u64)&((f32*)((u8*)v13))[l6];
                                u32 v14 = At<u32>((void*)t13, 0x0);
                                u64 m4;
                                u64 m2;
                                u64 m3;
                                if (v14 != t12) {
                                    m4 = l7;
                                    m2 = l4;
                                    m3 = l5;
                                } else {
                                    u32 v15 = self->mUnkAC8;
                                    u32 v16 = self->mUnkACC;
                                    u32 m1;
                                    u64 m0;
                                    if ((s32)v15 >= (s32)v16) {
                                        u32 t14 = (u32)(v16 << 1);
                                        u32 t15 = (u32)((v16 == 0x0u) ? 0x4u : t14);
                                        u64 t16 = (u64)(s32)t15;
                                        Pair2 p1 = Fn_SoundVoiceHeap_Reserve((u8*)self + 0xAC8, t16);
                                        u64 r1 = p1.x;
                                        u64 y1 = p1.y;
                                        u32 v17 = self->mUnkAC8;
                                        m1 = v17;
                                        m0 = y1;
                                    } else {
                                        m1 = v15;
                                        m0 = l4;
                                    }
                                    u64 v18 = self->mUnkAD0;
                                    u32 t17 = (u32)(m1 + 0x1u);
                                    self->mUnkAC8 = t17;
                                    u64 t18 = (u64)&((f32*)((u8*)v18))[(u64)(s32)m1];
                                    At<u32>((void*)t18, 0x0) = (u32)l6;
                                    u32 v19 = self->mUnkAA8;
                                    m4 = (u64)v19;
                                    m2 = m0;
                                    m3 = (u64)t17;
                                }
                                if ((s64)(u64)(u64)((u8*)l6 + 0x1) < (s64)(u64)(s32)(u32)m4) {
                                    u64 nl4 = m2;
                                    u64 nl5 = m3;
                                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x1;
                                    u64 nl7 = m4;
                                    l4 = nl4;
                                    l5 = nl5;
                                    l6 = nl6;
                                    l7 = nl7;
                                    continue;
                                } else {
                                    m6 = m2;
                                    m8 = m4;
                                    break;
                                }
                            }
                            u32 v20 = self->mUnkA98;
                            m13 = (u64)v20;
                            m10 = m6;
                            m12 = m8;
                        }
                        if ((s32)t4 < (s32)(u32)m13) {
                            u64 nl0 = m10;
                            u64 nl1 = (u64)t4;
                            u64 nl2 = m12;
                            u64 nl3 = m13;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 r2 = Fn_7100837BC0((u8*)self + 0xAE8, (u8*)self + 0xAC8);
                u32 v21 = self->mUnkAE8;
                u64 m43;
                if ((s32)v21 < (s32)0x1u) {
                    At<u32>(frame, 0x14) = 0x0;
                    m43 = r2;
                } else {
                    u64 v22 = self->mUnkAF0;
                    u64 v23 = self->mUnkAB0;
                    u64 v24 = self->mUnkAA0;
                    u64 v25 = (u64)(s32)At<u32>((void*)v22, 0x0);
                    u64 t19 = (u64)&((f32*)((u8*)v23))[v25];
                    u64 v26 = (u64)(s32)At<u32>((void*)t19, 0x0);
                    u64 t20 = (u64)(v24 + (u64)(s64)(s32)(u32)v26 * (u64)(s64)(s32)0x8Cu);
                    u32 v27 = At<u32>((void*)t20, 0x7C);
                    u64 r3 = Fn_7100837AD0(a1, (u64)v27);
                    f32 m22;
                    f32 m25;
                    f32 m24;
                    f32 m26;
                    if (r3 == 0) {
                        At<u32>(frame, 0xC) = 0x0;
                        At<f32>(frame, 0x10) = -1.0f;
                        At<u32>(frame, 0x8) = 0x0;
                        m22 = 0.0f;
                        m25 = 0.0f;
                        m24 = 0.0f;
                        m26 = 1.0f;
                    } else {
                        f32 v28 = At<f32>((void*)r3, 0x9B8);
                        f32 t21 = -v28;
                        f32 v29 = At<f32>((void*)r3, 0x9C8);
                        f32 v30 = At<f32>((void*)r3, 0x9E0);
                        f32 v31 = At<f32>((void*)r3, 0x9D0);
                        f32 v32 = At<f32>((void*)r3, 0x9C0);
                        f32 t22 = -v29;
                        At<f32>(frame, 0x8) = t22;
                        f32 v33 = At<f32>((void*)r3, 0x9D8);
                        f32 t23 = -v33;
                        At<f32>(frame, 0xC) = t23;
                        At<f32>(frame, 0x10) = t21;
                        m22 = t23;
                        m25 = v31;
                        m24 = v32;
                        m26 = v30;
                    }
                    u64 m40;
                    if (v21 < 0x2u) {
                        At<u32>(frame, 0x14) = 0x0;
                        m40 = r3;
                    } else {
                        u64 t24 = (u64)((u64)v21 - 0x1ull);
                        f32 v34 = G_71013BEA10;
                        At<u32>(frame, 0x14) = 0x0;
                        u64 m37;
                        f32 l8 = m22;
                        f32 l9 = -3.4028234663852886e+38f;
                        u64 l10 = (u64)(u64)(u8*)v22 + 0x4;
                        u64 l11 = t24;
                        for (;;) {
                            u64 v35 = (u64)(s32)At<u32>((void*)l10, 0x0);
                            u64 t25 = (u64)&((f32*)((u8*)v23))[v35];
                            u64 v36 = (u64)(s32)At<u32>((void*)t25, 0x0);
                            u64 t26 = (u64)(v24 + (u64)(s64)(s32)(u32)v36 * (u64)(s64)(s32)0x8Cu);
                            u32 v37 = At<u32>((void*)t26, 0x7C);
                            u64 r4 = Fn_7100837AD0(a1, (u64)v37);
                            f32 m35;
                            if (r4 == 0) {
                                m35 = l9;
                            } else {
                                f32 v38 = At<f32>((void*)r4, 0x9C0);
                                f32 v39 = At<f32>((void*)r4, 0x9D0);
                                f32 t27 = m25 * v39;
                                f32 v40 = At<f32>((void*)r4, 0x9E0);
                                f32 t28 = __builtin_elementwise_fma(m24, v38, t27);
                                f32 t29 = __builtin_elementwise_fma(m26, v40, t28);
                                f32 t30 = -1.0f - t29;
                                f32 t31 = (t30 >= 0.0f) ? -1.0f : t29;
                                f32 t32 = t31 + -1.0f;
                                f32 t33 = (t32 >= 0.0f) ? 1.0f : t31;
                                f32 m32;
                                if (!(t33 > l9)) {
                                    m32 = l9;
                                } else {
                                    f32 t34 = __builtin_fabsf(t33 - l9);
                                    f32 m28;
                                    if (t34 < v34) {
                                        m28 = l9;
                                    } else {
                                        f32 v41 = At<f32>(frame, 0x8);
                                        [[gnu::nodebug]] f32 t35 = v41 * v39;
                                        f32 v42 = At<f32>(frame, 0x10);
                                        [[gnu::nodebug]] f32 t36 = __builtin_elementwise_fma(v42, v38, t35);
                                        f32 v43 = At<f32>(frame, 0xC);
                                        f32 t37 = __builtin_elementwise_fma(v43, v40, t36);
                                        u32 t38 = (u32)((t37 < 0.0f) ? 1 : 0);
                                        At<u32>(frame, 0x14) = t38;
                                        m28 = t33;
                                    }
                                    m32 = m28;
                                }
                                m35 = m32;
                            }
                            u64 t39 = (u64)(l11 - 0x1ull);
                            if (l11 != 0x1ull) {
                                f32 nl9 = m35;
                                u64 nl10 = (u64)(u64)(u8*)l10 + 0x4;
                                u64 nl11 = t39;
                                l9 = nl9;
                                l10 = nl10;
                                l11 = nl11;
                                continue;
                            } else {
                                m37 = r4;
                                break;
                            }
                        }
                        m40 = m37;
                    }
                    m43 = m40;
                }
                u32 v44 = At<u32>(frame, 0x14);
                u32 t40 = (u32)(v44 & 0x1u);
                m50 = v21;
                m47 = m43;
                m51 = t40;
            }
            u64 m59;
            if ((s32)m50 < (s32)0x1u) {
                m59 = m47;
            } else {
                u64 m56;
                u64 l12 = m47;
                u64 l13 = (u64)m50;
                u64 l14 = 0x0;
                for (;;) {
                    u64 v45 = self->mUnkAF0;
                    u64 v46 = self->mUnkAB0;
                    u64 t41 = (u64)&((f32*)((u8*)v45))[l14];
                    u64 v47 = (u64)(s32)At<u32>((void*)t41, 0x0);
                    u64 t42 = (u64)&((f32*)((u8*)v46))[v47];
                    u64 v48 = (u64)(s32)At<u32>((void*)t42, 0x0);
                    u64 v49 = self->mUnkAA0;
                    u64 t43 = (u64)(v49 + (u64)(s64)(s32)(u32)v48 * (u64)(s64)(s32)0x8Cu);
                    u32 v50 = At<u32>((void*)t43, 0x7C);
                    u64 r5 = Fn_7100837AD0(a1, (u64)v50);
                    u64 m55;
                    u64 m53;
                    if (r5 == 0) {
                        m55 = l13;
                        m53 = r5;
                    } else {
                        u32 t44 = (u32)((u32)l14 + 0x1u);
                        f32 v51 = At<f32>(a2, 0x18);
                        u32 t45 = (u32)(t44 >> 1);
                        u32 t46 = (u32)(v9 - (t44 >> 1));
                        At<u32>(frame, 0x18) = 0x0;
                        u32 t47 = (u32)(v9 == 0 ? 0 : ((s32)t46 == (u32)1 << 31 && (s32)v9 == -1) ? (s32)t46 : (s32)t46 / (s32)v9);
                        u32 t48 = (u32)(t46 - t47 * v9);
                        u32 t49 = (u32)(((u64)(l14 & 0x1ull) == 0) ? t48 : t45);
                        u32 t51 = (u32)(t49);
                        if (!((m51 != 0x0u)))  // cold
                            t51 = (u32)((u32)((u32)(((u64)(l14 & 0x1ull) == 0) ? t45 : t48)));  // cold
                        f32 t52 = (f32)(s32)t51;
                        u32 t53 = (u32)(v9 - t51);
                        u32 t54 = (u32)(v9 == 0 ? 0 : ((s32)t53 == (u32)1 << 31 && (s32)v9 == -1) ? (s32)t53 : (s32)t53 / (s32)v9);
                        f32 t55 = v51 * t52;
                        f32 t56 = v10 + t55;
                        At<f32>(frame, 0x1C) = t56;
                        u32 t57 = (u32)(t53 - t54 * v9);
                        u64 r6 = Fn_71009A8CE8(r5, a1, a2, (frame + 0x1C), (u8*)a2 + 0x1C, (u64)t57, (frame + 0x18), 0x0, 0.25f);
                        u32 v52 = self->mUnkAE8;
                        m55 = (u64)v52;
                        m53 = r6;
                    }
                    if ((s64)(u64)(u64)((u8*)l14 + 0x1) < (s64)(u64)(s32)(u32)m55) {
                        u64 nl12 = m53;
                        u64 nl13 = m55;
                        u64 nl14 = (u64)(u64)(u8*)l14 + 0x1;
                        l12 = nl12;
                        l13 = nl13;
                        l14 = nl14;
                        continue;
                    } else {
                        m56 = m53;
                        break;
                    }
                }
                m59 = m56;
            }
            m63 = m59;
        }
        m66 = m63;
    }
    return m66;
}

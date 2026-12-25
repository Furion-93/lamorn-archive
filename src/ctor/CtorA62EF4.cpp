// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710093FF48(void*, void*) __asm__("Fn_710093FF48") NOCAPTURE;
u64 Fn_FindLinked77E8FA5C(u64, u64) __asm__("_Z18FindLinked77E8FA5CP11ObjectTablej");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_InitA631C0(u64, u64, void*) __asm__("_Z10InitA631C0P9ObjA631C0PhS1_f") NOCAPTURE;
void Fn_SoundVoiceHeap_Reserve(void*, u64) __asm__("_ZN14SoundVoiceHeap7ReserveEl") NOCAPTURE;

struct ObjA62EF4 {
    u8 mPad0[0xAA0];
    u64 mUnkAA0;  // 0xAA0
    u8 mPadAA8[0x8];
    u64 mUnkAB0;  // 0xAB0
};

void InitA62EF4(ObjA62EF4* self, u64 a1, u8* a2, u64 a3, u64 a4);

// 0x7100A62EF4
void InitA62EF4(ObjA62EF4* self, u64 a1, u8* a2, u64 a3, u64 a4) {
    alignas(8) u8 loc0[0x8];
    alignas(8) u8 loc8[0x18];
    u64 t0 = (u64)(s32)(u32)a3;
    At<u64>(loc8, 0x8) = 0x0;
    At<u64>(loc8, 0x10) = 0x0;
    Fn_SoundVoiceHeap_Reserve((loc8 + 0x8), t0);
    At<u32>(loc8, 0x0) = 0x0;
    void* m79;
    u64 m80;
    if ((s32)(u32)a3 <= (s32)0x0u) {
        m79 = self;
        m80 = t0;
    } else {
        At<u64>(loc0, 0x0) = t0;
        u64 m2;
        u64 l0 = 0x0;
        for (;;) {
            u64 v0 = self->mUnkAB0;
            u64 v1 = self->mUnkAA0;
            u64 t1 = (u64)&((f32*)(v0))[l0];
            u64 v2 = (u64)(s32)At<u32>((void*)t1, 0x0);
            u64 t2 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x8Cu);
            u32 v3 = At<u32>((void*)t2, 0x7C);
            u64 r1 = Fn_FindLinked77E8FA5C(a1, (u64)v3);
            u64 m0;
            if (r1 == 0) {
                u64 t3 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x8Cu);
                At<u32>((void*)t3, 0x58) = 0x0;
                At<u64>((void*)t3, 0x50) = 0x0;
                m0 = r1;
            } else {
                u64 t4 = (u64)(((u32)((u32)a4 & 0x1u) != 0) ? 0x934ull : 0xA50ull);
                u64 t5 = (u64)((u8*)r1) + t4;
                f32 v4 = At<f32>((void*)t5, 0x0);
                u64 t6 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x8Cu);
                u64 t7 = (u64)(((u32)((u32)a4 & 0x1u) != 0) ? 0x938ull : 0xA60ull);
                u64 t8 = (u64)((u8*)r1) + t7;
                f32 v5 = At<f32>((void*)t8, 0x0);
                u64 t9 = (u64)(((u32)((u32)a4 & 0x1u) != 0) ? 0x93Cull : 0xA70ull);
                u64 t10 = (u64)((u8*)r1) + t9;
                f32 v6 = At<f32>((void*)t10, 0x0);
                At<u32>((void*)t6, 0x84) = 0xFFFFFFFF;
                At<f32>((void*)t6, 0x50) = v4;
                At<f32>((void*)t6, 0x54) = v5;
                At<f32>((void*)t6, 0x58) = v6;
                u64 r2 = Fn_710093FF48((loc8 + 0x8), (loc8 + 0x0));
                m0 = r2;
            }
            u32 t11 = (u32)((u32)l0 + 0x1u);
            At<u32>(loc8, 0x0) = t11;
            if ((s32)(u32)(u64)(u64)(u8*)l0 + 0x1 < (s32)(u32)a3) {
                l0 = (u64)(u64)(u8*)l0 + 0x1;
                continue;
            } else {
                m2 = m0;
                break;
            }
        }
        f32 v7 = At<f32>(a2, 0x4);
        f32 v8 = At<f32>(a2, 0x8);
        f32 v9 = At<f32>(a2, 0x0);
        u64 v10 = At<u64>(loc0, 0x0);
        f32 l1 = v8;
        f32 l2 = v9;
        f32 l3 = v7;
        u64 l4 = m2;
        u64 l5 = 0x0;
        for (;;) {
            u64 v11 = (u64)(s32)At<u32>(loc8, 0x8);
            f32 m67;
            f32 m68;
            f32 m69;
            u64 m70;
            if ((u32)v11 == 0) {
                m67 = l1;
                m68 = l2;
                m69 = l3;
                m70 = l4;
            } else {
                f32 t12 = l3 * -0.0f;
                f32 t13 = __builtin_elementwise_fma(l3, 0.0f, -l1);
                u64 v12 = At<u64>(loc8, 0x10);
                f32 t14 = l2 * -0.0f;
                f32 t15 = __builtin_elementwise_fma(l1, 0.0f, t14);
                u64 v13 = self->mUnkAB0;
                u64 v14 = self->mUnkAA0;
                u64 t16 = (u64)(v11 << 2);
                u64 t17 = (u64)(v12 + (v11 << 2));
                f32 t18 = l2 + t12;
                u64 m21;
                u64 m19;
                f32 l6 = -3.4028234663852886e+38f;
                u64 l7 = l4;
                u64 l8 = 0xFFFFFFFF;
                u64 l9 = 0x0;
                for (;;) {
                    u64 t19 = (u64)((u8*)v12) + l9;
                    u64 v15 = (u64)(s32)At<u32>((void*)t19, 0x0);
                    u64 t20 = (u64)((u8*)v13) + (v15 << 2);
                    u64 v16 = (u64)(s32)At<u32>((void*)t20, 0x0);
                    u64 t21 = (u64)(v14 + (u64)(s64)(s32)(u32)v16 * (u64)(s64)(s32)0x8Cu);
                    u32 v17 = At<u32>((void*)t21, 0x84);
                    f32 m15;
                    u64 m17;
                    if ((u32)(v17 + 0x1u) != 0) {
                        m15 = l6;
                        m17 = l8;
                    } else {
                        u64 t22 = (u64)(v14 + (u64)(s64)(s32)(u32)v16 * (u64)(s64)(s32)0x8Cu);
                        f32 v18 = At<f32>((void*)t22, 0x50);
                        f32 v19 = At<f32>((void*)t22, 0x54);
                        f32 v20 = At<f32>((void*)t22, 0x58);
                        f32 t23 = l3 * v19;
                        f32 t24 = __builtin_elementwise_fma(l2, v18, t23);
                        f32 t25 = __builtin_elementwise_fma(l1, v20, t24);
                        f32 m12;
                        u64 m14;
                        if (!(t25 > l6)) {
                            m12 = l6;
                            m14 = l8;
                        } else {
                            f32 m9;
                            u64 m11;
                            if ((u32)l5 == 0) {
                                m9 = t25;
                                m11 = (u64)(u32)v15;
                            } else {
                                f32 t26 = t15 * v19;
                                f32 t27 = __builtin_elementwise_fma(t13, v18, t26);
                                f32 t28 = __builtin_elementwise_fma(t18, v20, t27);
                                f32 m7;
                                u64 m8;
                                if (!(t28 < 0.0f)) {
                                    m7 = l6;
                                    m8 = l8;
                                } else {
                                    m7 = t25;
                                    m8 = (u64)(u32)v15;
                                }
                                m9 = m7;
                                m11 = m8;
                            }
                            m12 = m9;
                            m14 = m11;
                        }
                        m15 = m12;
                        m17 = m14;
                    }
                    if (t16 != (u64)(u64)((u8*)l9 + 0x4)) {
                        f32 nl6 = m15;
                        u64 nl7 = v15;
                        u64 nl8 = m17;
                        u64 nl9 = (u64)(u64)(u8*)l9 + 0x4;
                        l6 = nl6;
                        l7 = nl7;
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    } else {
                        m21 = m17;
                        m19 = v15;
                        break;
                    }
                }
                f32 m56;
                f32 m57;
                f32 m58;
                u64 m59;
                if ((u32)((u32)m21 + 0x1u) == 0) {
                    u32 v21 = At<u32>((void*)v12, 0x0);
                    f32 m34;
                    f32 m35;
                    f32 m36;
                    u64 m37;
                    if ((u32)(v21 + 0x1u) != 0) {
                        u64 t29 = (u64)(t16 - 0x4ull);
                        u64 m29;
                        u64 m30;
                        u64 m28;
                        u32 m27;
                        u64 l10 = m19;
                        u64 l11 = t29;
                        u64 l12 = 0x0;
                        for (;;) {
                            u64 t30 = (u64)((u8*)v12) + l12;
                            u32 v22 = At<u32>((void*)t30, 0x0);
                            if (v22 == v21) {
                                u64 t31 = (u64)(v12 + l12);
                                if (t16 == l12) {
                                    m29 = v12;
                                    m30 = v11;
                                    m28 = t31;
                                    m27 = v22;
                                    break;
                                } else {
                                    if (t29 == l12) {
                                        m29 = v12;
                                        m30 = v11;
                                        m28 = t31;
                                        m27 = v22;
                                        break;
                                    } else {
                                        u64 t32 = (u64)(t31 + 0x4ull);
                                        u64 m24;
                                        u64 l13 = t31;
                                        u64 l14 = t32;
                                        u64 l15 = l11;
                                        for (;;) {
                                            u32 v23 = At<u32>((void*)l14, 0x0);
                                            u64 m23;
                                            if (v23 == v21) {
                                                m23 = l13;
                                            } else {
                                                At<u32>((void*)l13, 0x0) = v23;
                                                m23 = (u64)(u64)(u8*)l13 + 0x4;
                                            }
                                            u64 t33 = (u64)(l15 - 0x4ull);
                                            if (l15 != 0x4ull) {
                                                u64 nl13 = m23;
                                                u64 nl14 = (u64)(u64)(u8*)l14 + 0x4;
                                                u64 nl15 = t33;
                                                l13 = nl13;
                                                l14 = nl14;
                                                l15 = nl15;
                                                continue;
                                            } else {
                                                m24 = m23;
                                                break;
                                            }
                                        }
                                        u64 v24 = At<u64>(loc8, 0x10);
                                        u64 v25 = (u64)(s32)At<u32>(loc8, 0x8);
                                        m29 = v24;
                                        m30 = v25;
                                        m28 = m24;
                                        m27 = v22;
                                        break;
                                    }
                                }
                            } else {
                                if (t16 != (u64)(u64)((u8*)l12 + 0x4)) {
                                    u64 nl10 = (u64)v22;
                                    u64 nl11 = (u64)(u64)(u8*)l11 - 0x4;
                                    u64 nl12 = (u64)(u64)(u8*)l12 + 0x4;
                                    l10 = nl10;
                                    l11 = nl11;
                                    l12 = nl12;
                                    continue;
                                } else {
                                    m29 = v12;
                                    m30 = v11;
                                    m28 = t17;
                                    m27 = v22;
                                    break;
                                }
                            }
                        }
                        u64 t34 = (u64)(m29 + (m30 << 2));
                        if (!(m28 == t34)) {
                            u64 t35 = (u64)(m28 - m29);
                            u64 t36 = (u64)(t35 >> 2);
                            At<u32>(loc8, 0x8) = (u32)t36;
                        }
                        u64 v26 = self->mUnkAB0;
                        u64 t37 = (u64)((u8*)v26) + ((u64)(s32)v21 << 2);
                        u64 v27 = (u64)(s32)At<u32>((void*)t37, 0x0);
                        u64 v28 = self->mUnkAA0;
                        u64 t38 = (u64)(v28 + (u64)(s64)(s32)(u32)v27 * (u64)(s64)(s32)0x8Cu);
                        f32 v29 = At<f32>((void*)t38, 0x58);
                        f32 v30 = At<f32>((void*)t38, 0x50);
                        f32 v31 = At<f32>((void*)t38, 0x54);
                        At<u32>((void*)t38, 0x84) = (u32)l5;
                        m34 = v29;
                        m35 = v30;
                        m36 = v31;
                        m37 = (u64)m27;
                    } else {
                        m34 = l1;
                        m35 = l2;
                        m36 = l3;
                        m37 = m19;
                    }
                    m56 = m34;
                    m57 = m35;
                    m58 = m36;
                    m59 = m37;
                } else {
                    u64 t39 = (u64)(t16 - 0x4ull);
                    u64 m51;
                    u64 m52;
                    u64 m50;
                    u32 m49;
                    u64 l16 = m19;
                    u64 l17 = t39;
                    u64 l18 = 0x0;
                    for (;;) {
                        u64 t40 = (u64)((u8*)v12) + l18;
                        u32 v32 = At<u32>((void*)t40, 0x0);
                        if (v32 == (u32)m21) {
                            u64 t41 = (u64)(v12 + l18);
                            if (t16 == l18) {
                                m51 = v12;
                                m52 = v11;
                                m50 = t41;
                                m49 = v32;
                                break;
                            } else {
                                if (t39 == l18) {
                                    m51 = v12;
                                    m52 = v11;
                                    m50 = t41;
                                    m49 = v32;
                                    break;
                                } else {
                                    u64 t42 = (u64)(t41 + 0x4ull);
                                    u64 m46;
                                    u64 l19 = t41;
                                    u64 l20 = t42;
                                    u64 l21 = l17;
                                    for (;;) {
                                        u32 v33 = At<u32>((void*)l20, 0x0);
                                        u64 m45;
                                        if (v33 == (u32)m21) {
                                            m45 = l19;
                                        } else {
                                            At<u32>((void*)l19, 0x0) = v33;
                                            m45 = (u64)(u64)(u8*)l19 + 0x4;
                                        }
                                        u64 t43 = (u64)(l21 - 0x4ull);
                                        if (l21 != 0x4ull) {
                                            u64 nl19 = m45;
                                            u64 nl20 = (u64)(u64)(u8*)l20 + 0x4;
                                            u64 nl21 = t43;
                                            l19 = nl19;
                                            l20 = nl20;
                                            l21 = nl21;
                                            continue;
                                        } else {
                                            m46 = m45;
                                            break;
                                        }
                                    }
                                    u64 v34 = At<u64>(loc8, 0x10);
                                    u64 v35 = (u64)(s32)At<u32>(loc8, 0x8);
                                    m51 = v34;
                                    m52 = v35;
                                    m50 = m46;
                                    m49 = v32;
                                    break;
                                }
                            }
                        } else {
                            if (t16 != (u64)(u64)((u8*)l18 + 0x4)) {
                                u64 nl16 = (u64)v32;
                                u64 nl17 = (u64)(u64)(u8*)l17 - 0x4;
                                u64 nl18 = (u64)(u64)(u8*)l18 + 0x4;
                                l16 = nl16;
                                l17 = nl17;
                                l18 = nl18;
                                continue;
                            } else {
                                m51 = v12;
                                m52 = v11;
                                m50 = t17;
                                m49 = v32;
                                break;
                            }
                        }
                    }
                    u64 t44 = (u64)(m51 + (m52 << 2));
                    if (!(m50 == t44)) {
                        u64 t45 = (u64)(m50 - m51);
                        u64 t46 = (u64)(t45 >> 2);
                        At<u32>(loc8, 0x8) = (u32)t46;
                    }
                    u64 v36 = self->mUnkAB0;
                    u64 t47 = (u64)((u8*)v36) + ((u64)(s32)(u32)m21 << 2);
                    u64 v37 = (u64)(s32)At<u32>((void*)t47, 0x0);
                    u64 v38 = self->mUnkAA0;
                    u64 t48 = (u64)(v38 + (u64)(s64)(s32)(u32)v37 * (u64)(s64)(s32)0x8Cu);
                    f32 v39 = At<f32>((void*)t48, 0x58);
                    f32 v40 = At<f32>((void*)t48, 0x50);
                    f32 v41 = At<f32>((void*)t48, 0x54);
                    At<u32>((void*)t48, 0x84) = (u32)l5;
                    m56 = v39;
                    m57 = v40;
                    m58 = v41;
                    m59 = (u64)m49;
                }
                m67 = m56;
                m68 = m57;
                m69 = m58;
                m70 = m59;
            }
            u32 t49 = (u32)((u32)l5 + 0x1u);
            if (t49 != (u32)a3) {
                f32 nl1 = m67;
                f32 nl2 = m68;
                f32 nl3 = m69;
                u64 nl4 = m70;
                u64 nl5 = (u64)t49;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                break;
            }
        }
        m79 = self;
        m80 = v10;
    }
    u64 v42 = At<u64>((void*)m79, 0xAB0);
    At<void*>(loc8, 0x0) = m79;
    u64 t50 = (u64)(v42 + (m80 << 2));
    Fn_InitA631C0(v42, t50, (loc8 + 0x0));
    u64 v43 = At<u64>(loc8, 0x10);
    Fn_Free(v43);
}

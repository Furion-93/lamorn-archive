// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B45E0[] __asm__("g_71017B45E0");
extern u8 G_71017B46E8[] __asm__("g_71017B46E8");

struct ObjEFFB4 {
    u8 mPad0[0x16];
    u16 mUnk16;  // 0x16
    u16 mUnk18;  // 0x18
};

u64 Fn_71000EFFB4(ObjEFFB4* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71000EFFB4");

// 0x71000EFFB4
u64 Fn_71000EFFB4(ObjEFFB4* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0xB0];
    u32 v0 = (u32)self->mUnk16;
    u64 t0 = (u64)((u64)(u64)self + (u64)v0);
    u64 v1 = (u64)(s16)At<u16>((void*)t0, 0x28);
    u64 t1 = (u64)(t0 + v1);
    u64 v2 = At<u64>((void*)t1, 0x10);
    u64 m64;
    if (v2 == 0) {
        m64 = (u64)(u64)self;
    } else {
        f32 v3 = At<f32>(a1, 0xC);
        f32 v4 = At<f32>((void*)v2, 0x3C);
        f32 t2 = __builtin_fabsf(v3 - v4);
        u64 m58;
        if (t2 < 0.00390625f) {
            f32 v5 = At<f32>(a1, 0x1C);
            f32 v6 = At<f32>((void*)v2, 0x40);
            f32 t3 = __builtin_fabsf(v5 - v6);
            u64 m38;
            if (!(t3 < 0.00390625f)) {
                u64 v7 = At<u64>((void*)t1, 0x20);
                u64 m11;
                if (v7 == 0) {
                    m11 = (u64)(u64)self;
                } else {
                    u64 m4;
                    f32 l0 = t3;
                    f32 l1 = 0.00390625f;
                    f32 l2 = f2;
                    f32 l3 = f3;
                    f32 l4 = f4;
                    f32 l5 = f5;
                    f32 l6 = f6;
                    f32 l7 = f7;
                    u64 l8 = (u64)(u64)self;
                    u64 l9 = a2;
                    u64 l10 = v7;
                    u64 l11 = a3;
                    u64 l12 = a4;
                    u64 l13 = a5;
                    u64 l14 = a6;
                    u64 l15 = a7;
                    for (;;) {
                        u64 v8 = At<u64>((void*)l10, 0x0);
                        u64 v9 = At<u64>((void*)v8, 0x38);
                        Floats4f r0 = ((Floats4f (*)(u64, void*, f32, f32))v9)(l10, a1, l0, l1);
                        u64 v10 = At<u64>((void*)l10, 0x38);
                        if (v10 != 0) {
                            f32 nl0 = r0.f0;
                            f32 nl1 = r0.f1;
                            f32 nl2 = r0.f2;
                            f32 nl3 = r0.f3;
                            u64 nl8 = 0x0;
                            u64 nl10 = v10;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            l8 = nl8;
                            l10 = nl10;
                            continue;
                        } else {
                            m4 = 0x0;
                            break;
                        }
                    }
                    m11 = m4;
                }
                m38 = m11;
            } else {
                f32 v11 = At<f32>(a1, 0x2C);
                f32 v12 = At<f32>((void*)v2, 0x44);
                f32 t4 = __builtin_fabsf(v11 - v12);
                u64 m32;
                if (!(t4 < 0.00390625f)) {
                    u64 v13 = At<u64>((void*)t1, 0x20);
                    u64 m25;
                    if (v13 == 0) {
                        m25 = (u64)(u64)self;
                    } else {
                        u64 m18;
                        f32 l16 = t4;
                        f32 l17 = 0.00390625f;
                        f32 l18 = f2;
                        f32 l19 = f3;
                        f32 l20 = f4;
                        f32 l21 = f5;
                        f32 l22 = f6;
                        f32 l23 = f7;
                        u64 l24 = (u64)(u64)self;
                        u64 l25 = a2;
                        u64 l26 = v13;
                        u64 l27 = a3;
                        u64 l28 = a4;
                        u64 l29 = a5;
                        u64 l30 = a6;
                        u64 l31 = a7;
                        for (;;) {
                            u64 v14 = At<u64>((void*)l26, 0x0);
                            u64 v15 = At<u64>((void*)v14, 0x38);
                            Floats4f r1 = ((Floats4f (*)(u64, void*, f32, f32))v15)(l26, a1, l16, l17);
                            u64 v16 = At<u64>((void*)l26, 0x38);
                            if (v16 != 0) {
                                f32 nl16 = r1.f0;
                                f32 nl17 = r1.f1;
                                f32 nl18 = r1.f2;
                                f32 nl19 = r1.f3;
                                u64 nl24 = 0x0;
                                u64 nl26 = v16;
                                l16 = nl16;
                                l17 = nl17;
                                l18 = nl18;
                                l19 = nl19;
                                l24 = nl24;
                                l26 = nl26;
                                continue;
                            } else {
                                m18 = 0x0;
                                break;
                            }
                        }
                        m25 = m18;
                    }
                    m32 = m25;
                } else {
                    m32 = (u64)(u64)self;
                }
                m38 = m32;
            }
            m58 = m38;
        } else {
            u64 v17 = At<u64>((void*)t1, 0x20);
            u64 m51;
            if (v17 == 0) {
                m51 = (u64)(u64)self;
            } else {
                u64 m44;
                f32 l32 = t2;
                f32 l33 = 0.00390625f;
                f32 l34 = f2;
                f32 l35 = f3;
                f32 l36 = f4;
                f32 l37 = f5;
                f32 l38 = f6;
                f32 l39 = f7;
                u64 l40 = (u64)(u64)self;
                u64 l41 = a2;
                u64 l42 = v17;
                u64 l43 = a3;
                u64 l44 = a4;
                u64 l45 = a5;
                u64 l46 = a6;
                u64 l47 = a7;
                for (;;) {
                    u64 v18 = At<u64>((void*)l42, 0x0);
                    u64 v19 = At<u64>((void*)v18, 0x38);
                    Floats4f r2 = ((Floats4f (*)(u64, void*, f32, f32))v19)(l42, a1, l32, l33);
                    u64 v20 = At<u64>((void*)l42, 0x38);
                    if (v20 != 0) {
                        f32 nl32 = r2.f0;
                        f32 nl33 = r2.f1;
                        f32 nl34 = r2.f2;
                        f32 nl35 = r2.f3;
                        u64 nl40 = 0x0;
                        u64 nl42 = v20;
                        l32 = nl32;
                        l33 = nl33;
                        l34 = nl34;
                        l35 = nl35;
                        l40 = nl40;
                        l42 = nl42;
                        continue;
                    } else {
                        m44 = 0x0;
                        break;
                    }
                }
                m51 = m44;
            }
            m58 = m51;
        }
        m64 = m58;
    }
    u32 v21 = (u32)self->mUnk18;
    u64 m117;
    if ((u64)v21 == 0) {
        m117 = m64;
    } else {
        u64 t5 = (u64)((u64)(u64)self + (u64)v21);
        u64 v22 = At<u64>((void*)t5, 0x50);
        u64 m109;
        if (v22 == 0) {
            m109 = m64;
        } else {
            At<u32>(frame, 0x8C) = 0x0;
            At<u8>(frame, 0x88) = 0x1;
            u32 v23 = At<u32>((void*)v22, 0x0);
            u64 m101;
            if (v23 != 0) {
                u32 v24 = (u32)self->mUnk16;
                At<u64>(frame, 0x30) = 0x0;
                At<u64>(frame, 0x38) = 0x0;
                u64 t6 = (u64)((u64)(u64)self + (u64)v24);
                At<u64>(frame, 0x0) = v22;
                At<u64>(frame, 0x8) = 0x0;
                At<u64>(frame, 0x20) = 0x0;
                At<void*>(frame, 0x28) = (frame + 0x88);
                At<u64>(frame, 0x10) = t6;
                At<void*>(frame, 0x18) = self;
                u64 m93;
                if ((s32)v23 < (s32)0x1u) {
                    m93 = m64;
                } else {
                    u64 m84;
                    u64 l48 = m64;
                    u64 l49 = 0x0;
                    for (;;) {
                        u64 v25 = At<u64>((void*)v22, 0x8);
                        u64 t7 = (u64)&((u64*)(v25))[(u64)(s32)(u32)l49];
                        u64 v26 = At<u64>((void*)t7, 0x0);
                        u32 v27 = (u32)At<u8>((void*)v26, 0x10);
                        At<u64>(frame, 0x8) = v26;
                        u64 t8 = (u64)(v26 + (u64)v27);
                        At<u64>(frame, 0x20) = t8;
                        u64 v28 = At<u64>((void*)v26, 0x0);
                        u32 v29 = (u32)At<u8>((void*)v28, 0x0);
                        u64 t9 = (u64)(G_71017B45E0) + ((u64)v29 << 3);
                        u64 v30 = At<u64>((void*)t9, 0x0);
                        u64 r3 = ((u64 (*)(void*, void*, u64))v30)((u8*)v28 + 0x1, (frame + 0x0), v26);
                        u64 m79;
                        u64 m77;
                        if ((u32)r3 == 0) {
                            u64 v31 = At<u64>((void*)v22, 0x8);
                            u64 t10 = (u64)(s32)(u32)l49;
                            u64 t11 = (u64)(v31 + (t10 << 3));
                            u64 v32 = (u64)(s32)At<u32>((void*)v22, 0x0);
                            u64 t12 = (u64)(v31 + (v32 << 3));
                            u64 t13 = (u64)(t11 + 0x8ull);
                            u64 m71;
                            if (t12 == t13) {
                                m71 = t10;
                            } else {
                                u64 l50 = t10;
                                for (;;) {
                                    u64 t14 = (u64)((u64)((u64)v31 + 0x8) + (l50 << 3));
                                    u64 v33 = At<u64>((void*)t14, 0x0);
                                    At<u64>((void*)t14, -0x8) = v33;
                                    u64 t15 = (u64)(t14 + 0x8ull);
                                    u64 v34 = At<u64>((void*)v22, 0x8);
                                    u64 v35 = (u64)(s32)At<u32>((void*)v22, 0x0);
                                    u64 t16 = (u64)(v34 + (v35 << 3));
                                    if (t15 != t16) {
                                        l50 = (u64)((u64)l50 + 0x1);
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                m71 = (u64)((u64)l50 + 0x1);
                            }
                            At<u32>((void*)v22, 0x0) = (u32)m71;
                            u32 v36 = (u32)At<u8>((void*)v26, 0x11);
                            u64 t17 = (u64)(v26 + (u64)v36);
                            u32 v37 = (u32)At<u8>((void*)t17, 0x0);
                            u64 t18 = (u64)(G_71017B46E8) + ((u64)v37 << 3);
                            u64 v38 = At<u64>((void*)t18, 0x0);
                            u64 r4 = ((u64 (*)(u64, void*, u64))v38)(v22, (u8*)t17 + 0x1, v26);
                            m79 = l49;
                            m77 = r4;
                        } else {
                            u32 t19 = (u32)((u32)l49 + 0x1u);
                            m79 = (u64)t19;
                            m77 = r3;
                        }
                        u32 v39 = At<u32>((void*)v22, 0x0);
                        if ((s32)(u32)m79 < (s32)v39) {
                            u64 nl48 = m77;
                            u64 nl49 = m79;
                            l48 = nl48;
                            l49 = nl49;
                            continue;
                        } else {
                            m84 = m77;
                            break;
                        }
                    }
                    m93 = m84;
                }
                m101 = m93;
            } else {
                m101 = m64;
            }
            m109 = m101;
        }
        m117 = m109;
    }
    return m117;
}

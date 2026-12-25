// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_InitB194B0(void*, u32) __asm__("_Z10InitB194B0P9ObjB194B0m");
Pair2 Fn_ReservePacked12HeapArray(void*, u64) __asm__("_Z24ReservePacked12HeapArrayP9HeapArrayI8Packed12Em");

struct ObjC9785C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u32 InitC9785C(ObjC9785C* self, u8* a1);

// 0x7100C9785C
u32 InitC9785C(ObjC9785C* self, u8* a1) {
    alignas(16) u8 frame[0x70];
    u64 v0 = self->mUnk08;
    f32 v1 = At<f32>((void*)v0, 0x8);
    f32 v2 = At<f32>((void*)v0, 0x14);
    f32 t0 = v1 + 1.1920928955078125e-07f;
    f32 t1 = t0 + 0.5f;
    f32 t2 = __builtin_floorf(t1);
    f32 t3 = t2 * 0.5f;
    f32 t4 = v2 * t3;
    void* m72;
    f32 m66;
    f32 m67;
    f32 m68;
    if (!(t4 > 0.0f)) {
        m72 = a1;
        m66 = 0.5f;
        m67 = t3;
        m68 = t4;
    } else {
        f32 v3 = At<f32>((void*)v0, 0xC);
        f32 t5 = -t4;
        f32 t6 = v3 + 1.1920928955078125e-07f;
        f32 t7 = t6 + 0.5f;
        f32 t8 = __builtin_floorf(t7);
        f32 t9 = t8 * 0.5f;
        f32 t10 = v2 * t9;
        void* m65;
        f32 m58;
        f32 m60;
        f32 m61;
        if (!(t10 > 0.0f)) {
            f32 l0 = t5;
            for (;;) {
                f32 t11 = v2 + l0;
                if (t11 < t4) {
                    l0 = t11;
                    continue;
                } else {
                    break;
                }
            }
            m65 = a1;
            m58 = 0.5f;
            m60 = t9;
            m61 = t4;
        } else {
            f32 v4 = At<f32>((void*)v0, 0x10);
            f32 t12 = v2 * 0.5f;
            f32 t13 = v4 + 1.1920928955078125e-07f;
            f32 t14 = t13 + 0.5f;
            f32 t15 = __builtin_floorf(t14);
            f32 t16 = t15 * 0.5f;
            f32 t17 = -t10;
            f32 t18 = v2 * t16;
            f32 t19 = -t18;
            void* m57;
            f32 m49;
            f32 m52;
            f32 m53;
            f32 l1 = t16;
            f32 l2 = t17;
            f32 l3 = t5;
            f32 l4 = t19;
            f32 l5 = t4;
            f32 l6 = t10;
            u64 l7 = (u64)(u64)self;
            u64 l8 = (u64)(u64)a1;
            for (;;) {
                f32 m44;
                f32 m41;
                f32 m42;
                f32 m43;
                f32 m45;
                u64 m46;
                u64 m47;
                void* m48;
                if (!(t18 > 0.0f)) {
                    f32 m1;
                    f32 l9 = l2;
                    for (;;) {
                        f32 t20 = v2 + l9;
                        if (t20 < l6) {
                            l9 = t20;
                            continue;
                        } else {
                            m1 = t20;
                            break;
                        }
                    }
                    m44 = l5;
                    m41 = m1;
                    m42 = l2;
                    m43 = l4;
                    m45 = l6;
                    m46 = l7;
                    m47 = l8;
                    m48 = a1;
                } else {
                    f32 t21 = t12 + l3;
                    f32 m33;
                    f32 m28;
                    f32 m29;
                    f32 m32;
                    f32 m34;
                    u64 m36;
                    u64 m37;
                    f32 l10 = l2;
                    f32 l11 = l2;
                    f32 l12 = l2;
                    f32 l13 = l4;
                    f32 l14 = l5;
                    f32 l15 = l6;
                    u64 l16 = l7;
                    u64 l17 = l8;
                    for (;;) {
                        f32 t22 = t12 + l12;
                        f32 m22;
                        f32 m17;
                        f32 m18;
                        f32 m20;
                        f32 m21;
                        u64 m23;
                        u64 m24;
                        f32 l18 = l10;
                        f32 l19 = l11;
                        f32 l20 = l13;
                        f32 l21 = l13;
                        f32 l22 = l14;
                        f32 l23 = l15;
                        u64 l24 = l16;
                        u64 l25 = l17;
                        for (;;) {
                            u32 v5 = At<u32>(a1, 0x0);
                            u32 v6 = At<u32>(a1, 0x4);
                            u32 m8;
                            u32 m9;
                            f32 m5;
                            f32 m4;
                            f32 m3;
                            f32 m2;
                            u64 m6;
                            u64 m7;
                            if (v5 == v6) {
                                At<f32>(frame, 0x8) = l23;
                                At<f32>(frame, 0xC) = l22;
                                At<f32>(frame, 0x0) = l21;
                                At<f32>(frame, 0x4) = l19;
                                Pair2 p0 = Fn_InitB194B0(a1, 0x1);
                                u64 r0 = p0.x;
                                u64 y0 = p0.y;
                                f32 v7 = At<f32>(frame, 0x0);
                                f32 v8 = At<f32>(frame, 0x4);
                                f32 v9 = At<f32>(frame, 0x8);
                                f32 v10 = At<f32>(frame, 0xC);
                                u32 v11 = At<u32>(a1, 0x0);
                                u32 v12 = At<u32>(a1, 0x4);
                                m8 = v11;
                                m9 = v12;
                                m5 = v9;
                                m4 = v10;
                                m3 = v7;
                                m2 = v8;
                                m6 = r0;
                                m7 = y0;
                            } else {
                                m8 = v5;
                                m9 = v6;
                                m5 = l23;
                                m4 = l22;
                                m3 = l21;
                                m2 = l19;
                                m6 = l24;
                                m7 = l25;
                            }
                            u32 m16;
                            f32 m10;
                            f32 m11;
                            f32 m12;
                            f32 m13;
                            u64 m14;
                            u64 m15;
                            if ((s32)m8 >= (s32)m9) {
                                u32 t23 = (u32)(m9 << 1);
                                At<f32>(frame, 0x8) = m5;
                                At<f32>(frame, 0xC) = m4;
                                u32 t24 = (u32)((m9 == 0x0u) ? 0x4u : t23);
                                At<f32>(frame, 0x0) = m3;
                                At<f32>(frame, 0x4) = m2;
                                u64 t25 = (u64)(s32)t24;
                                Pair2 p1 = Fn_ReservePacked12HeapArray(a1, t25);
                                u64 r1 = p1.x;
                                u64 y1 = p1.y;
                                f32 v13 = At<f32>(frame, 0x0);
                                f32 v14 = At<f32>(frame, 0x4);
                                u32 v15 = At<u32>(a1, 0x0);
                                f32 v16 = At<f32>(frame, 0x8);
                                f32 v17 = At<f32>(frame, 0xC);
                                m16 = v15;
                                m10 = v14;
                                m11 = v13;
                                m12 = v17;
                                m13 = v16;
                                m14 = r1;
                                m15 = y1;
                            } else {
                                m16 = m8;
                                m10 = m2;
                                m11 = m3;
                                m12 = m4;
                                m13 = m5;
                                m14 = m6;
                                m15 = m7;
                            }
                            f32 t26 = t12 + l20;
                            f32 t27 = v2 + l20;
                            u64 v18 = At<u64>(a1, 0x8);
                            u32 t28 = (u32)(m16 + 0x1u);
                            At<u32>(a1, 0x0) = t28;
                            u64 t29 = (u64)(v18 + (u64)(s64)(s32)m16 * (u64)(s64)(s32)0xCu);
                            At<f32>((void*)t29, 0x0) = t21;
                            At<f32>((void*)t29, 0x4) = t22;
                            At<f32>((void*)t29, 0x8) = t26;
                            if (t27 < t18) {
                                f32 nl18 = t26;
                                f32 nl19 = m10;
                                f32 nl20 = t27;
                                f32 nl21 = m11;
                                f32 nl22 = m12;
                                f32 nl23 = m13;
                                u64 nl24 = m14;
                                u64 nl25 = m15;
                                l18 = nl18;
                                l19 = nl19;
                                l20 = nl20;
                                l21 = nl21;
                                l22 = nl22;
                                l23 = nl23;
                                l24 = nl24;
                                l25 = nl25;
                                continue;
                            } else {
                                m22 = m13;
                                m17 = t26;
                                m18 = m10;
                                m20 = m11;
                                m21 = m12;
                                m23 = m14;
                                m24 = m15;
                                break;
                            }
                        }
                        f32 t30 = v2 + l12;
                        if (t30 < m22) {
                            f32 nl10 = m17;
                            f32 nl11 = m18;
                            f32 nl12 = t30;
                            f32 nl13 = m20;
                            f32 nl14 = m21;
                            f32 nl15 = m22;
                            u64 nl16 = m23;
                            u64 nl17 = m24;
                            l10 = nl10;
                            l11 = nl11;
                            l12 = nl12;
                            l13 = nl13;
                            l14 = nl14;
                            l15 = nl15;
                            l16 = nl16;
                            l17 = nl17;
                            continue;
                        } else {
                            m33 = m21;
                            m28 = m17;
                            m29 = m18;
                            m32 = m20;
                            m34 = m22;
                            m36 = m23;
                            m37 = m24;
                            break;
                        }
                    }
                    m44 = m33;
                    m41 = m28;
                    m42 = m29;
                    m43 = m32;
                    m45 = m34;
                    m46 = m36;
                    m47 = m37;
                    m48 = a1;
                }
                f32 t31 = v2 + l3;
                if (t31 < m44) {
                    f32 nl1 = m41;
                    f32 nl2 = m42;
                    f32 nl3 = t31;
                    f32 nl4 = m43;
                    f32 nl5 = m44;
                    f32 nl6 = m45;
                    u64 nl7 = m46;
                    u64 nl8 = m47;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    m57 = m48;
                    m49 = m41;
                    m52 = m43;
                    m53 = m44;
                    break;
                }
            }
            m65 = m57;
            m58 = m49;
            m60 = m52;
            m61 = m53;
        }
        m72 = m65;
        m66 = m58;
        m67 = m60;
        m68 = m61;
    }
    u32 v19 = At<u32>((void*)m72, 0x0);
    u32 t32 = (u32)(((s32)v19 > (s32)0x0u) ? 1 : 0);
    return t32;
}

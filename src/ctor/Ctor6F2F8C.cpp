// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71006F30F8(void*, u64, u64) __asm__("Fn_71006F30F8");

struct Obj6F2F8C {
    u8 mPad0[0x188];
    u32 mUnk188;  // 0x188
    u8 mUnk18C;  // 0x18C
    u8 mPad18D[0x3];
    u32 mUnk190;  // 0x190
    u8 mPad194[0x14];
    u64 mUnk1A8;  // 0x1A8
    u64 mUnk1B0;  // 0x1B0
};

u64 Init6F2F8C(Obj6F2F8C* self, u64 a1);

// 0x71006F2F8C
u64 Init6F2F8C(Obj6F2F8C* self, u64 a1) {
    u32 v0 = self->mUnk188;
    u64 t0 = (u64)((u64)((s64)(u64)((u64)v0 << 32) >> 32) << 1);
    u64 v1 = self->mUnk1B0;
    u64 t1 = (u64)(t0 + (u64)(s32)v0);
    u64 t2 = (u64)(v1 + t1);
    u64 m14;
    u64 m15;
    u32 m13;
    if (v0 == 0) {
        m14 = t2;
        m15 = v1;
        m13 = v0;
    } else {
        u64 t3 = (u64)(s32)v0;
        u32 t4 = (u32)((u32)a1 & 0xFFu);
        u64 t5 = (u64)(t3 + (t3 << 1));
        u64 t6 = (u64)(t5 - 0x3ull);
        u64 m11;
        u64 m12;
        u32 m8;
        u64 l0 = v1;
        u64 l1 = t6;
        for (;;) {
            u32 v2 = (u32)At<u8>((void*)l0, 0x0);
            if (v2 != t4) {
                if ((u64)(u64)((u8*)l0 + 0x3) != t2) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x3;
                    u64 nl1 = (u64)(u64)(u8*)l1 - 0x3;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m11 = t2;
                    m12 = v1;
                    m8 = v0;
                    break;
                }
            } else {
                if (l0 == t2) {
                    m11 = l0;
                    m12 = v1;
                    m8 = v0;
                    break;
                } else {
                    if ((u64)(u64)((u8*)l0 + 0x3) == t2) {
                        m11 = l0;
                        m12 = v1;
                        m8 = v0;
                        break;
                    } else {
                        u64 m6;
                        u64 l2 = l1;
                        u64 l3 = l0;
                        u64 l4 = 0x3;
                        for (;;) {
                            u64 t7 = (u64)(l0 + l4);
                            u32 v3 = (u32)At<u8>((void*)t7, 0x0);
                            u64 m2;
                            if (v3 == t4) {
                                m2 = l3;
                            } else {
                                u32 v4 = (u32)At<u16>((void*)t7, 0x0);
                                u32 v5 = (u32)At<u8>((void*)t7, 0x2);
                                At<u8>((void*)l3, 0x2) = (u8)v5;
                                At<u16>((void*)l3, 0x0) = (u16)v4;
                                m2 = (u64)(u64)(u8*)l3 + 0x3;
                            }
                            u64 t8 = (u64)(l2 - 0x3ull);
                            if (l2 != 0x3ull) {
                                u64 nl2 = t8;
                                u64 nl3 = m2;
                                u64 nl4 = (u64)(u64)(u8*)l4 + 0x3;
                                l2 = nl2;
                                l3 = nl3;
                                l4 = nl4;
                                continue;
                            } else {
                                m6 = m2;
                                break;
                            }
                        }
                        u64 v6 = self->mUnk1B0;
                        u32 v7 = self->mUnk188;
                        m11 = m6;
                        m12 = v6;
                        m8 = v7;
                        break;
                    }
                }
            }
        }
        m14 = m11;
        m15 = m12;
        m13 = m8;
    }
    u64 t9 = (u64)(m14 - m15);
    u64 t10 = (u64)(s32)m13;
    u64 t11 = (u64)(((__int128)(s64)t9 * (__int128)(s64)0x5555555555555556ull) >> 64);
    u32 v8 = (u32)self->mUnk18C;
    u64 t12 = (u64)(t11 + (t11 >> 63));
    self->mUnk188 = (u32)t12;
    u64 m27;
    if (v8 != 0) {
        u64 v9 = self->mUnk1A8;
        u64 t13 = (u64)(t12 + (t12 << 1));
        u64 t14 = (u64)(v9 + t13);
        u64 t15 = (u64)(t10 + (t10 << 1));
        u64 t16 = (u64)(v9 + t15);
        u64 r0 = Fn_71006F30F8((u8*)self + 0x1A0, t14, t16);
        u64 v10 = self->mUnk1A8;
        self->mUnk1B0 = v10;
        m27 = r0;
    } else {
        if (!(t12 == t10)) {
            u32 v11 = self->mUnk190;
            u64 m21;
            if ((u32)t10 != v11) {
                u64 t17 = (u64)&((u16*)(t12))[t12];
                u64 t18 = (u64)(t17 + (u64)(u64)self);
                u64 t19 = (u64)(t10 + (t10 << 1));
                u64 t20 = (u64)((u64)(u64)((u8*)self + 0x194) + t19);
                u64 t21 = (u64)(t18 + 0x194ull);
                u32 m18;
                u64 l5 = t20;
                u64 l6 = t21;
                u64 l7 = t12;
                for (;;) {
                    u32 v12 = (u32)At<u16>((void*)l5, 0x0);
                    u32 t22 = (u32)((u32)l7 + 0x1u);
                    u32 v13 = (u32)At<u8>((void*)l5, 0x2);
                    At<u8>((void*)l6, 0x2) = (u8)v13;
                    At<u16>((void*)l6, 0x0) = (u16)v12;
                    u64 v14 = (u64)(s32)self->mUnk190;
                    u64 t23 = (u64)(v14 + (v14 << 1));
                    u64 t24 = (u64)((u64)(u64)((u8*)self + 0x194) + t23);
                    if ((u64)(u64)((u8*)l5 + 0x3) == t24) {
                        m18 = t22;
                        break;
                    } else {
                        u64 nl5 = (u64)(u64)(u8*)l5 + 0x3;
                        u64 nl6 = (u64)(u64)(u8*)l6 + 0x3;
                        u64 nl7 = (u64)t22;
                        l5 = nl5;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    }
                }
                m21 = (u64)m18;
            } else {
                m21 = t12;
            }
            self->mUnk190 = (u32)m21;
        }
        m27 = (u64)(u64)self;
    }
    return m27;
}

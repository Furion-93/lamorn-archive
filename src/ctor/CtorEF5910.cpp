// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100154054(void*, void*, u64) __asm__("Fn_7100154054");

struct ObjEF5910 {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x4];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
};

u64 InitEF5910(ObjEF5910* self, u64 a1, u8* a2);

// 0x7100EF5910
u64 InitEF5910(ObjEF5910* self, u64 a1, u8* a2) {
    alignas(8) u8 loc8[0x8];
    u64 v0 = At<u64>(a2, 0x0);
    u64 m33;
    if (v0 == 0) {
        m33 = (u64)(u64)self;
    } else {
        u32 v1 = At<u32>((void*)v0, 0x8);
        u64 m31;
        if (v1 != 0x9A369B43u) {
            m31 = (u64)(u64)self;
        } else {
            u32 v2 = At<u32>((void*)v0, 0x2C);
            u64 v3 = (u64)(s32)self->mUnk08;
            u64 v4 = self->mUnk10;
            u64 t0 = (u64)(v4 + (v3 << 3));
            u64 m7;
            u64 m8;
            if ((s32)(u32)v3 < (s32)0x1u) {
                m7 = v4;
                m8 = (u64)(u64)a2;
            } else {
                u64 t1 = (u64)(v3 & 0x1FFFFFFFFFFFFFFFull);
                u64 m1;
                u64 m5;
                u64 l0 = v4;
                u64 l1 = t1;
                bool again;
#pragma nounroll
                do {  // warm
                    u64 t2 = (u64)(l1 >> 1);  // warm
                    u64 t3 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));  // warm
                    u64 t4 = (u64)(l1 + t3);  // warm
                    u64 t5 = (u64)(l0 + (t2 << 3));  // warm
                    u32 v5 = At<u32>((void*)t5, 0x0);  // warm
                    u64 t6 = (u64)((v5 < v2) ? t4 : t2);  // warm
                    u64 t7 = (u64)((v5 < v2) ? (u64)(u64)((u8*)t5 + 0x8) : l0);  // warm
                    again = (s64)t6 > (s64)0x0ull;  // warm
                    m1 = t7;  // warm
                    m5 = t3;  // warm
                    u64 nl0 = t7;  // warm
                    u64 nl1 = t6;  // warm
                    l0 = nl0;  // warm
                    l1 = nl1;  // warm
                } while (again);  // warm
                m7 = m1;
                m8 = m5;
            }
            u64 m29;
            if (m7 == t0) {
                m29 = (u64)(u64)self;
            } else {
                u32 v6 = At<u32>((void*)m7, 0x0);
                u64 m27;
                if (v6 <= v2) {
                    u32 v7 = At<u32>((void*)v0, 0x28);
                    u64 m18;
                    if ((s32)(u32)v3 < (s32)0x1u) {
                        m18 = v4;
                    } else {
                        u64 t8 = (u64)(v3 & 0x1FFFFFFFFFFFFFFFull);
                        u64 m14;
                        u64 l2 = t8;
                        u64 l3 = (u64)v6;
                        u64 l4 = v4;
                        for (;;) {
                            u64 t9 = (u64)(l2 >> 1);
                            u64 t10 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1));
                            u64 t11 = (u64)(l2 + t10);
                            u64 t12 = (u64)(l4 + (t9 << 3));
                            u32 v8 = At<u32>((void*)t12, 0x0);
                            u64 t13 = (u64)((v8 < v7) ? t11 : t9);
                            u64 t14 = (u64)((v8 < v7) ? (u64)(u64)((u8*)t12 + 0x8) : l4);
                            if ((s64)t13 > (s64)0x0ull) {
                                u64 nl2 = t13;
                                u64 nl3 = t9;
                                u64 nl4 = t14;
                                l2 = nl2;
                                l3 = nl3;
                                l4 = nl4;
                                continue;
                            } else {
                                m14 = t14;
                                break;
                            }
                        }
                        m18 = m14;
                    }
                    f32 v9 = At<f32>((void*)m7, 0x4);
                    u64 m25;
                    if (m18 == t0) {
                        u32 v10 = (u32)self->mUnk28;
                        u64 m19;
                        if (v10 != 0) {
                            m19 = (u64)(u64)self;
                        } else {
                            At<u32>(loc8, 0x0) = v7;
                            At<f32>(loc8, 0x4) = v9;
                            u64 r0 = Fn_7100154054((u8*)self + 0x8, (loc8 + 0x0), m8);
                            m19 = r0;
                        }
                        m25 = m19;
                    } else {
                        u32 v11 = At<u32>((void*)m18, 0x0);
                        u64 m23;
                        if (v11 <= v7) {
                            At<f32>((void*)m18, 0x4) = v9;
                            m23 = (u64)(u64)self;
                        } else {
                            u32 v12 = (u32)self->mUnk28;
                            u64 m21;
                            if (v12 != 0) {
                                m21 = (u64)(u64)self;
                            } else {
                                At<u32>(loc8, 0x0) = v7;
                                At<f32>(loc8, 0x4) = v9;
                                u64 r1 = Fn_7100154054((u8*)self + 0x8, (loc8 + 0x0), m8);
                                m21 = r1;
                            }
                            m23 = m21;
                        }
                        m25 = m23;
                    }
                    m27 = m25;
                } else {
                    m27 = (u64)(u64)self;
                }
                m29 = m27;
            }
            m31 = m29;
        }
        m33 = m31;
    }
    return m33;
}

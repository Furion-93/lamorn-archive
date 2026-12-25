// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_FireConnection(void*, u64, u64, u64, u64) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");

struct ObjD24644 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

u64 GetD24644(ObjD24644* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, f32 f0);

// 0x7100D24644
u64 GetD24644(ObjD24644* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, f32 f0) {
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x30);
    u64 v2 = At<u64>((void*)v0, 0x38);
    u64 t0 = (u64)(s32)v1;
    u64 t1 = (u64)(v2 + (t0 << 6));
    u32 m16;
    u64 m15;
    u64 m14;
    u64 m13;
    if ((u32)a2 == 0) {
        u32 m7;
        u64 m6;
        u64 m5;
        u64 m4;
        if (v1 == 0) {
            m7 = v1;
            m6 = v2;
            m5 = v2;
            m4 = (u64)(u64)self;
        } else {
            u64 t2 = (u64)(t0 << 6);
            u64 m1;
            u64 m0;
            f32 l0 = f0;
            u64 l1 = (u64)(u64)self;
            u64 l2 = v2;
            u64 l3 = t2;
            for (;;) {
                u64 v3 = At<u64>((void*)l2, 0x20);
                if (v3 == 0) {
                    u64 t3 = (u64)(l3 - 0x40ull);
                    if (l3 != 0x40ull) {
                        u64 nl1 = v3;
                        u64 nl2 = (u64)((u64)l2 + 0x40);
                        u64 nl3 = t3;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m1 = t1;
                        m0 = v3;
                        break;
                    }
                } else {
                    u64 v4 = At<u64>((void*)v3, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r0 = ((u64 (*)(u64))v5)(v3);
                    if ((u32)r0 != 0x412C05A5u) {
                        u64 t4 = (u64)(l3 - 0x40ull);
                        if (l3 != 0x40ull) {
                            f32 nl0 = 0.0f;
                            u64 nl1 = r0;
                            u64 nl2 = (u64)((u64)l2 + 0x40);
                            u64 nl3 = t4;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            m1 = t1;
                            m0 = r0;
                            break;
                        }
                    } else {
                        m1 = l2;
                        m0 = r0;
                        break;
                    }
                }
            }
            u64 v6 = At<u64>((void*)v0, 0x38);
            u32 v7 = At<u32>((void*)v0, 0x30);
            m7 = v7;
            m6 = v6;
            m5 = m1;
            m4 = m0;
        }
        m16 = m7;
        m15 = m6;
        m14 = m5;
        m13 = m4;
    } else {
        u64 m12;
        if (v1 == 0) {
            m12 = v2;
        } else {
            u64 t5 = (u64)(t0 << 6);
            u64 m9;
            u64 l4 = 0x0;
            for (;;) {
                u64 t6 = (u64)((u8*)v2) + l4;
                u32 v8 = At<u32>((void*)t6, 0x0);
                if (v8 == (u32)a2) {
                    u64 t7 = (u64)(v2 + l4);
                    m9 = t7;
                    break;
                } else {
                    if (t5 != (u64)((u64)l4 + 0x40)) {
                        l4 = (u64)((u64)l4 + 0x40);
                        continue;
                    } else {
                        m9 = t1;
                        break;
                    }
                }
            }
            m12 = m9;
        }
        m16 = v1;
        m15 = v2;
        m14 = m12;
        m13 = (u64)(u64)self;
    }
    u64 t8 = (u64)(s32)m16;
    u64 t9 = (u64)(m15 + (t8 << 6));
    u64 m38;
    if (m14 == t9) {
        m38 = m13;
    } else {
        u64 t10 = (u64)((u64)a3 >> 32);
        u32 t11 = (u32)((u32)a3 & 0xFFu);
        f32 t12 = __builtin_bit_cast(f32, (u32)t10);
        u64 m34;
        u64 l5 = m13;
        u64 l6 = 0x412C05A5;
        u64 l7 = m14;
        for (;;) {
            u64 v9 = At<u64>((void*)l7, 0x20);
            u32 v10 = (u32)At<u8>((void*)v9, 0x10);
            f32 v11 = At<f32>((void*)v9, 0x8);
            u64 m21;
            u64 m22;
            if ((v10 == t11) ? v11 < t12 : 0) {
                f32 v12 = At<f32>((void*)v9, 0xC);
                u64 m18;
                u64 m19;
                if (!(v12 >= t12)) {
                    m18 = l5;
                    m19 = l6;
                } else {
                    u64 r1 = Fn_FireConnection(self, a1, l7, a4, a5);
                    m18 = r1;
                    m19 = (u64)(u32)l6;
                }
                m21 = m18;
                m22 = m19;
            } else {
                m21 = l5;
                m22 = l6;
            }
            u64 v13 = At<u64>((void*)v0, 0x38);
            u64 v14 = (u64)(s32)At<u32>((void*)v0, 0x30);
            u64 t13 = (u64)(v13 + (v14 << 6));
            u64 m33;
            u64 m31;
            u64 m32;
            if ((u32)a2 == 0) {
                u64 m26;
                u64 m25;
                if ((u64)((u64)l7 + 0x40) == t13) {
                    m26 = (u64)((u64)l7 + 0x40);
                    m25 = m21;
                } else {
                    u64 m24;
                    u64 m23;
                    u64 l8 = m21;
                    u64 l9 = (u64)((u64)l7 + 0x40);
                    for (;;) {
                        u64 v15 = At<u64>((void*)l9, 0x20);
                        if (v15 == 0) {
                            if ((u64)((u64)l9 + 0x40) != t13) {
                                u64 nl8 = v15;
                                u64 nl9 = (u64)((u64)l9 + 0x40);
                                l8 = nl8;
                                l9 = nl9;
                                continue;
                            } else {
                                m24 = t13;
                                m23 = v15;
                                break;
                            }
                        } else {
                            u64 v16 = At<u64>((void*)v15, 0x0);
                            u64 v17 = At<u64>((void*)v16, 0x10);
                            u64 r2 = ((u64 (*)(u64, u64, u64, u64, f32))v17)(v15, JUNK_X(1), JUNK_X(2), JUNK_X(3), JUNK_S(0));
                            if ((u32)r2 != 0x412C05A5u) {
                                if ((u64)((u64)l9 + 0x40) != t13) {
                                    u64 nl8 = r2;
                                    u64 nl9 = (u64)((u64)l9 + 0x40);
                                    l8 = nl8;
                                    l9 = nl9;
                                    continue;
                                } else {
                                    m24 = t13;
                                    m23 = r2;
                                    break;
                                }
                            } else {
                                m24 = l9;
                                m23 = r2;
                                break;
                            }
                        }
                    }
                    m26 = m24;
                    m25 = m23;
                }
                m33 = m26;
                m31 = m25;
                m32 = 0x412C05A5;
            } else {
                u64 m29;
                if ((u64)((u64)l7 + 0x40) == t13) {
                    m29 = (u64)((u64)l7 + 0x40);
                } else {
                    u64 m27;
                    u64 l10 = (u64)((u64)l7 + 0x40);
                    for (;;) {
                        u32 v18 = At<u32>((void*)l10, 0x0);
                        if (v18 == (u32)a2) {
                            m27 = l10;
                            break;
                        } else {
                            if ((u64)((u64)l10 + 0x40) != t13) {
                                l10 = (u64)((u64)l10 + 0x40);
                                continue;
                            } else {
                                m27 = t13;
                                break;
                            }
                        }
                    }
                    m29 = m27;
                }
                m33 = m29;
                m31 = m21;
                m32 = m22;
            }
            if (m33 != t9) {
                u64 nl5 = m31;
                u64 nl6 = m32;
                u64 nl7 = m33;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                continue;
            } else {
                m34 = m31;
                break;
            }
        }
        m38 = m34;
    }
    return m38;
}

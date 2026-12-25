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

struct ObjD24490 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

u64 GetD24490(ObjD24490* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, f32 f0);

// 0x7100D24490
u64 GetD24490(ObjD24490* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, f32 f0) {
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x30);
    u64 v2 = At<u64>((void*)v0, 0x38);
    u64 t0 = (u64)(s32)v1;
    u64 t1 = (u64)(v2 + (t0 << 6));
    u32 m17;
    u64 m16;
    u64 m15;
    u64 m14;
    if ((u32)a2 == 0) {
        u32 m8;
        u64 m7;
        u64 m5;
        u64 m4;
        if (v1 == 0) {
            m8 = v1;
            m7 = v2;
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
                    if ((u32)r0 != 0xD53BDAB4u) {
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
            m8 = v7;
            m7 = v6;
            m5 = m1;
            m4 = m0;
        }
        m17 = m8;
        m16 = m7;
        m15 = m5;
        m14 = m4;
    } else {
        u64 m13;
        if (v1 == 0) {
            m13 = v2;
        } else {
            u64 t5 = (u64)(t0 << 6);
            u64 m11;
            u64 l4 = 0x0;
            for (;;) {
                u64 t6 = (u64)((u8*)v2) + l4;
                u32 v8 = At<u32>((void*)t6, 0x0);
                if (v8 == (u32)a2) {
                    u64 t7 = (u64)(v2 + l4);
                    m11 = t7;
                    break;
                } else {
                    if (t5 != (u64)((u64)l4 + 0x40)) {
                        l4 = (u64)((u64)l4 + 0x40);
                        continue;
                    } else {
                        m11 = t1;
                        break;
                    }
                }
            }
            m13 = m11;
        }
        m17 = v1;
        m16 = v2;
        m15 = m13;
        m14 = (u64)(u64)self;
    }
    u64 t8 = (u64)(s32)m17;
    u64 t9 = (u64)(m16 + (t8 << 6));
    u64 m32;
    if (m15 == t9) {
        m32 = m14;
    } else {
        u32 t10 = (u32)((u32)a3 & 0xFFu);
        u64 m29;
        u64 l5 = m14;
        u64 l6 = m15;
        for (;;) {
            u64 v9 = At<u64>((void*)l6, 0x20);
            u32 v10 = (u32)At<u8>((void*)v9, 0x8);
            u64 m18;
            if (v10 != t10) {
                m18 = l5;
            } else {
                u64 r1 = Fn_FireConnection(self, a1, l6, a4, a5);
                m18 = r1;
            }
            u64 v11 = At<u64>((void*)v0, 0x38);
            u64 v12 = (u64)(s32)At<u32>((void*)v0, 0x30);
            u64 t11 = (u64)(v11 + (v12 << 6));
            u64 m28;
            u64 m27;
            if ((u32)a2 == 0) {
                u64 m22;
                u64 m21;
                if ((u64)((u64)l6 + 0x40) == t11) {
                    m22 = (u64)((u64)l6 + 0x40);
                    m21 = m18;
                } else {
                    u64 m20;
                    u64 m19;
                    u64 l7 = m18;
                    u64 l8 = (u64)((u64)l6 + 0x40);
                    for (;;) {
                        u64 v13 = At<u64>((void*)l8, 0x20);
                        if (v13 == 0) {
                            if ((u64)((u64)l8 + 0x40) != t11) {
                                u64 nl7 = v13;
                                u64 nl8 = (u64)((u64)l8 + 0x40);
                                l7 = nl7;
                                l8 = nl8;
                                continue;
                            } else {
                                m20 = t11;
                                m19 = v13;
                                break;
                            }
                        } else {
                            u64 v14 = At<u64>((void*)v13, 0x0);
                            u64 v15 = At<u64>((void*)v14, 0x10);
                            u64 r2 = ((u64 (*)(u64, u64, u64, u64))v15)(v13, JUNK_X(1), JUNK_X(2), JUNK_X(3));
                            if ((u32)r2 == 0xD53BDAB4u) {
                                m20 = l8;
                                m19 = r2;
                                break;
                            } else {
                                if ((u8*)t11 != (u8*)((u64)l8 + 0x40)) {
                                    u64 nl7 = r2;
                                    u64 nl8 = (u64)((u64)l8 + 0x40);
                                    l7 = nl7;
                                    l8 = nl8;
                                    continue;
                                } else {
                                    m20 = t11;
                                    m19 = r2;
                                    break;
                                }
                            }
                        }
                    }
                    m22 = m20;
                    m21 = m19;
                }
                m28 = m22;
                m27 = m21;
            } else {
                u64 m25;
                if ((u64)((u64)l6 + 0x40) == t11) {
                    m25 = (u64)((u64)l6 + 0x40);
                } else {
                    u64 m23;
                    u64 l9 = (u64)((u64)l6 + 0x40);
                    for (;;) {
                        u32 v16 = At<u32>((void*)l9, 0x0);
                        if (v16 == (u32)a2) {
                            m23 = l9;
                            break;
                        } else {
                            if ((u64)((u64)l9 + 0x40) != t11) {
                                l9 = (u64)((u64)l9 + 0x40);
                                continue;
                            } else {
                                m23 = t11;
                                break;
                            }
                        }
                    }
                    m25 = m23;
                }
                m28 = m25;
                m27 = m18;
            }
            if (m28 != t9) {
                u64 nl5 = m27;
                u64 nl6 = m28;
                l5 = nl5;
                l6 = nl6;
                continue;
            } else {
                m29 = m27;
                break;
            }
        }
        m32 = m29;
    }
    return m32;
}

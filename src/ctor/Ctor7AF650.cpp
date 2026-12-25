// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_FireConnection(void*, u64, u64, u64, u64) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");

struct Obj7AF650 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

u64 Get7AF650(Obj7AF650* self, u64 a1, u64 a2, u8* a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("_ZN16CEntityComponent15FireConnectionsEP12StateContextjPKjP14ConnectionArgsPv");

// 0x71007AF650
u64 Get7AF650(Obj7AF650* self, u64 a1, u64 a2, u8* a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x30);
    u64 v2 = At<u64>((void*)v0, 0x38);
    u64 t0 = (u64)(s32)v1;
    u64 t1 = (u64)(v2 + (t0 << 6));
    u32 m20;
    u64 m19;
    u64 m18;
    u64 m16;
    u64 m17;
    if ((u32)a2 == 0) {
        u32 m10;  // cold
        u64 m9;  // cold
        u64 m7;  // cold
        u64 m5;  // cold
        u64 m6;  // cold
        if (v1 == 0) {  // cold
            m10 = v1;  // cold
            m9 = v2;  // cold
            m7 = v2;  // cold
            m5 = (u64)(u64)self;  // cold
            m6 = a1;  // cold
        } else {
            u64 t2 = (u64)(t0 << 6);  // warm 1
            u64 m2;  // warm 1
            u64 m0;  // warm 1
            u64 m1;  // warm 1
            f32 l0 = f0;  // warm 1
            f32 l1 = f1;  // warm 1
            f32 l2 = f2;  // warm 1
            f32 l3 = f3;  // warm 1
            f32 l4 = f4;  // warm 1
            f32 l5 = f5;  // warm 1
            f32 l6 = f6;  // warm 1
            f32 l7 = f7;  // warm 1
            u64 l8 = (u64)(u64)self;  // warm 1
            u64 l9 = a1;  // warm 1
            u64 l10 = a2;  // warm 1
            u64 l11 = v2;  // warm 1
            u64 l12 = t2;  // warm 1
            u64 l13 = (u64)(u64)a3;  // warm 1
            u64 l14 = a4;  // warm 1
            u64 l15 = a5;  // warm 1
            u64 l16 = a6;  // warm 1
            u64 l17 = a7;  // warm 1
            for (;;) {  // warm 1
                u64 v3 = At<u64>((void*)l11, 0x20);  // warm 1
                if (v3 == 0) {  // warm 1
                    u64 t3 = (u64)(l12 - 0x40ull);  // warm 1
                    if (l12 != 0x40ull) {  // warm 1
                        u64 nl8 = v3;  // warm 1
                        u64 nl11 = (u64)((u64)l11 + 0x40);  // warm 1
                        u64 nl12 = t3;  // warm 1
                        l8 = nl8;  // warm 1
                        l11 = nl11;  // warm 1
                        l12 = nl12;  // warm 1
                        continue;
                    } else {
                        m2 = t1;  // warm 2
                        m0 = v3;  // warm 2
                        m1 = l9;  // warm 2
                        break;
                    }
                } else {
                    u64 v4 = At<u64>((void*)v3, 0x0);  // warm 3
                    u64 v5 = At<u64>((void*)v4, 0x10);  // warm 3
                    Pair2 p0 = ((Pair2 (*)(u64))v5)(v3);  // warm 3
                    u64 r0 = p0.x;  // warm 3
                    u64 y0 = p0.y;  // warm 3
                    if ((u32)r0 != 0xA62A133Du) {  // warm 3
                        u64 t4 = (u64)(l12 - 0x40ull);  // warm 3
                        if (l12 != 0x40ull) {  // warm 3
                            f32 nl0 = 0.0f;  // warm 3
                            f32 nl1 = 0.0f;  // warm 3
                            f32 nl2 = 0.0f;  // warm 3
                            f32 nl3 = 0.0f;  // warm 3
                            u64 nl8 = r0;  // warm 3
                            u64 nl9 = y0;  // warm 3
                            u64 nl11 = (u64)((u64)l11 + 0x40);  // warm 3
                            u64 nl12 = t4;  // warm 3
                            l0 = nl0;  // warm 3
                            l1 = nl1;  // warm 3
                            l2 = nl2;  // warm 3
                            l3 = nl3;  // warm 3
                            l8 = nl8;  // warm 3
                            l9 = nl9;  // warm 3
                            l11 = nl11;  // warm 3
                            l12 = nl12;  // warm 3
                            continue;
                        } else {
                            m2 = t1;  // warm 4
                            m0 = r0;  // warm 4
                            m1 = y0;  // warm 4
                            break;
                        }
                    } else {
                        m2 = l11;  // warm 5
                        m0 = r0;  // warm 5
                        m1 = y0;  // warm 5
                        break;
                    }
                }
            }
            u64 v6 = At<u64>((void*)v0, 0x38);  // warm 6
            u32 v7 = At<u32>((void*)v0, 0x30);  // warm 6
            m10 = v7;  // warm 6
            m9 = v6;  // warm 6
            m7 = m2;  // warm 6
            m5 = m0;  // warm 6
            m6 = m1;  // warm 6
        }
        m20 = m10;  // warm 7
        m19 = m9;  // warm 7
        m18 = m7;  // warm 7
        m16 = m5;  // warm 7
        m17 = m6;  // warm 7
    } else {
        u64 m15;
        if (v1 == 0) {
            m15 = v2;
        } else {
            u64 t5 = (u64)(t0 << 6);
            u64 m13;
            u64 l18 = 0x0;
            for (;;) {
                u64 t6 = (u64)((u8*)v2) + l18;
                u32 v8 = At<u32>((void*)t6, 0x0);
                if (v8 == (u32)a2) {
                    u64 t7 = (u64)(v2 + l18);  // warm 8
                    m13 = t7;  // warm 8
                    break;
                } else {
                    if (t5 != (u64)((u64)l18 + 0x40)) {
                        l18 = (u64)((u64)l18 + 0x40);
                        continue;
                    } else {
                        m13 = t1;
                        break;
                    }
                }
            }
            m15 = m13;
        }
        m20 = v1;
        m19 = v2;
        m18 = m15;
        m16 = (u64)(u64)self;
        m17 = a1;
    }
    u64 t8 = (u64)(s32)m20;
    u64 t9 = (u64)(m19 + (t8 << 6));
    u64 m43;
    if (m18 == t9) {
        m43 = m16;
    } else {
        u64 m38;
        u64 l19 = m16;
        u64 l20 = m17;
        u64 l21 = 0xA62A133D;
        u64 l22 = m18;
        for (;;) {
            u64 v9 = At<u64>((void*)l22, 0x20);
            u32 v10 = At<u32>(a3, 0x0);
            u32 v11 = At<u32>((void*)v9, 0x8);
            u64 m21;
            u64 m22;
            u64 m23;
            if (v11 == v10) {
                Pair2 p1 = Fn_FireConnection(self, a1, l22, a4, a5);
                u64 r1 = p1.x;
                u64 y1 = p1.y;
                m21 = r1;
                m22 = y1;
                m23 = (u64)(u32)l21;
            } else {
                m21 = l19;
                m22 = l20;
                m23 = l21;
            }
            u64 v12 = At<u64>((void*)v0, 0x38);
            u64 v13 = (u64)(s32)At<u32>((void*)v0, 0x30);
            u64 t10 = (u64)(v12 + (v13 << 6));
            u64 m37;
            u64 m34;
            u64 m35;
            u64 m36;
            if ((u32)a2 == 0) {
                u64 m29;  // warm 9
                u64 m27;  // warm 9
                u64 m28;  // warm 9
                if ((u8*)((u64)l22 + 0x40) == (u8*)t10) {  // warm 9
                    m29 = (u64)((u64)l22 + 0x40);  // warm 9
                    m27 = m21;  // warm 9
                    m28 = m22;  // warm 9
                } else {
                    u64 m26;  // warm 10
                    u64 m24;  // warm 10
                    u64 m25;  // warm 10
                    u64 l23 = m21;  // warm 10
                    u64 l24 = m22;  // warm 10
                    u64 l25 = (u64)((u64)l22 + 0x40);  // warm 10
                    for (;;) {  // warm 10
                        u64 v14 = At<u64>((void*)l25, 0x20);  // warm 10
                        if (v14 == 0) {  // warm 10
                            if ((u64)((u64)l25 + 0x40) != t10) {  // warm 10
                                u64 nl23 = v14;  // warm 10
                                u64 nl25 = (u64)((u64)l25 + 0x40);  // warm 10
                                l23 = nl23;  // warm 10
                                l25 = nl25;  // warm 10
                                continue;
                            } else {
                                m26 = t10;  // warm 11
                                m24 = v14;  // warm 11
                                m25 = l24;  // warm 11
                                break;
                            }
                        } else {
                            u64 v15 = At<u64>((void*)v14, 0x0);  // warm 12
                            u64 v16 = At<u64>((void*)v15, 0x10);  // warm 12
                            Pair2 p2 = ((Pair2 (*)(u64))v16)(v14);  // warm 12
                            u64 r2 = p2.x;  // warm 12
                            u64 y2 = p2.y;  // warm 12
                            if ((u32)r2 != 0xA62A133Du) {  // warm 12
                                if ((u64)((u64)l25 + 0x40) != t10) {  // warm 12
                                    u64 nl23 = r2;  // warm 12
                                    u64 nl24 = y2;  // warm 12
                                    u64 nl25 = (u64)((u64)l25 + 0x40);  // warm 12
                                    l23 = nl23;  // warm 12
                                    l24 = nl24;  // warm 12
                                    l25 = nl25;  // warm 12
                                    continue;
                                } else {
                                    m26 = t10;  // warm 13
                                    m24 = r2;  // warm 13
                                    m25 = y2;  // warm 13
                                    break;
                                }
                            } else {
                                m26 = l25;  // warm 14
                                m24 = r2;  // warm 14
                                m25 = y2;  // warm 14
                                break;
                            }
                        }
                    }
                    m29 = m26;  // warm 15
                    m27 = m24;  // warm 15
                    m28 = m25;  // warm 15
                }
                m37 = m29;  // warm 16
                m34 = m27;  // warm 16
                m35 = m28;  // warm 16
                m36 = 0xA62A133D;  // warm 16
            } else {
                u64 m32;
                if ((u64)((u64)l22 + 0x40) == t10) {
                    m32 = (u64)((u64)l22 + 0x40);
                } else {
                    u64 m30;
                    u64 l26 = (u64)((u64)l22 + 0x40);
                    for (;;) {
                        u32 v17 = At<u32>((void*)l26, 0x0);
                        if (v17 == (u32)a2) {
                            m30 = l26;
                            break;
                        } else {
                            if ((u64)((u64)l26 + 0x40) != t10) {
                                l26 = (u64)((u64)l26 + 0x40);
                                continue;
                            } else {
                                m30 = t10;
                                break;
                            }
                        }
                    }
                    m32 = m30;
                }
                m37 = m32;
                m34 = m21;
                m35 = m22;
                m36 = m23;
            }
            if (m37 != t9) {
                u64 nl19 = m34;
                u64 nl20 = m35;
                u64 nl21 = m36;
                u64 nl22 = m37;
                l19 = nl19;
                l20 = nl20;
                l21 = nl21;
                l22 = nl22;
                continue;
            } else {
                m38 = m34;
                break;
            }
        }
        m43 = m38;
    }
    return m43;
}

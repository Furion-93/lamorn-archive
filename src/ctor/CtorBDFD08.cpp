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

struct ObjBDFD08 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

u64 GetBDFD08(ObjBDFD08* self, u64 a1, u64 a2, u8* a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100BDFD08
u64 GetBDFD08(ObjBDFD08* self, u64 a1, u64 a2, u8* a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x30);
    u64 v2 = At<u64>((void*)v0, 0x38);
    u64 t0 = (u64)(s32)v1;
    u64 t1 = (u64)(v2 + (t0 << 6));
    u32 m20;
    u64 m19;
    u64 m16;
    u64 m17;
    u64 m18;
    if ((u32)a2 == 0) {
        u32 m10;
        u64 m9;
        u64 m5;
        u64 m6;
        u64 m7;
        if (v1 == 0) {
            m10 = v1;
            m9 = v2;
            m5 = (u64)(u64)self;
            m6 = a1;
            m7 = v2;
        } else {
            u64 t2 = (u64)(t0 << 6);
            u64 m0;
            u64 m1;
            u64 m2;
            f32 l0 = f0;
            f32 l1 = f1;
            f32 l2 = f2;
            f32 l3 = f3;
            f32 l4 = f4;
            f32 l5 = f5;
            f32 l6 = f6;
            f32 l7 = f7;
            u64 l8 = (u64)(u64)self;
            u64 l9 = a1;
            u64 l10 = a2;
            u64 l11 = v2;
            u64 l12 = t2;
            u64 l13 = (u64)(u64)a3;
            u64 l14 = a4;
            u64 l15 = a5;
            u64 l16 = a6;
            u64 l17 = a7;
            for (;;) {
                u64 v3 = At<u64>((void*)l11, 0x20);
                if (v3 == 0) {
                    u64 t3 = (u64)(l12 - 0x40ull);
                    if (l12 != 0x40ull) {
                        u64 nl8 = v3;
                        u64 nl11 = (u64)((u64)l11 + 0x40);
                        u64 nl12 = t3;
                        l8 = nl8;
                        l11 = nl11;
                        l12 = nl12;
                        continue;
                    } else {
                        m0 = v3;
                        m1 = l9;
                        m2 = t1;
                        break;
                    }
                } else {
                    u64 v4 = At<u64>((void*)v3, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    Pair2 p0 = ((Pair2 (*)(u64))v5)(v3);
                    u64 r0 = p0.x;
                    u64 y0 = p0.y;
                    if ((u32)r0 != 0xA78C2DDu) {
                        u64 t4 = (u64)(l12 - 0x40ull);
                        if (l12 != 0x40ull) {
                            f32 nl0 = 0.0f;
                            f32 nl1 = 0.0f;
                            f32 nl2 = 0.0f;
                            f32 nl3 = 0.0f;
                            u64 nl8 = r0;
                            u64 nl9 = y0;
                            u64 nl11 = (u64)((u64)l11 + 0x40);
                            u64 nl12 = t4;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            l8 = nl8;
                            l9 = nl9;
                            l11 = nl11;
                            l12 = nl12;
                            continue;
                        } else {
                            m0 = r0;
                            m1 = y0;
                            m2 = t1;
                            break;
                        }
                    } else {
                        m0 = r0;
                        m1 = y0;
                        m2 = l11;
                        break;
                    }
                }
            }
            u64 v6 = At<u64>((void*)v0, 0x38);
            u32 v7 = At<u32>((void*)v0, 0x30);
            m10 = v7;
            m9 = v6;
            m5 = m0;
            m6 = m1;
            m7 = m2;
        }
        m20 = m10;
        m19 = m9;
        m16 = m5;
        m17 = m6;
        m18 = m7;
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
                    u64 t7 = (u64)(v2 + l18);
                    m13 = t7;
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
        m16 = (u64)(u64)self;
        m17 = a1;
        m18 = m15;
    }
    u64 t8 = (u64)(s32)m20;
    u64 t9 = (u64)(m19 + (t8 << 6));
    u64 l19 = m16;
    u64 l20 = m17;
    u64 l21 = m18;
    for (;;) {
    cont2:;
        if (l21 == t9) {
            break;
        } else {
            u64 v9 = At<u64>((void*)l21, 0x20);
            u32 v10 = (u32)At<u8>(a3, 0x0);
            u32 v11 = (u32)At<u8>((void*)v9, 0x8);
            u64 m21;
            u64 m22;
            if (v11 != v10) {
                m21 = l19;
                m22 = l20;
            } else {
                Pair2 p1 = Fn_FireConnection(self, a1, l21, a4, a5);
                u64 r1 = p1.x;
                u64 y1 = p1.y;
                m21 = r1;
                m22 = y1;
            }
            u64 v12 = At<u64>((void*)v0, 0x38);
            u64 v13 = (u64)(s32)At<u32>((void*)v0, 0x30);
            u64 t10 = (u64)(v12 + (v13 << 6));
            if ((u32)a2 == 0) {
                if ((u64)((u64)l21 + 0x40) == t10) {
                    u64 nl19 = m21;
                    u64 nl20 = m22;
                    u64 nl21 = (u64)((u64)l21 + 0x40);
                    l19 = nl19;
                    l20 = nl20;
                    l21 = nl21;
                    continue;
                } else {
                    u64 l22 = m21;
                    u64 l23 = m22;
                    u64 l24 = (u64)((u64)l21 + 0x40);
                    for (;;) {
                        u64 v14 = At<u64>((void*)l24, 0x20);
                        if (v14 == 0) {
                            if ((u8*)((u64)l24 + 0x40) != (u8*)t10) {
                                u64 nl22 = v14;
                                u64 nl24 = (u64)((u64)l24 + 0x40);
                                l22 = nl22;
                                l24 = nl24;
                                continue;
                            } else {
                                u64 nl19 = v14;
                                u64 nl20 = l23;
                                u64 nl21 = t10;
                                l19 = nl19;
                                l20 = nl20;
                                l21 = nl21;
                                goto cont2;
                            }
                        } else {
                            u64 v15 = At<u64>((void*)v14, 0x0);
                            u64 v16 = At<u64>((void*)v15, 0x10);
                            Pair2 p2 = ((Pair2 (*)(u64))v16)(v14);
                            u64 r2 = p2.x;
                            u64 y2 = p2.y;
                            if ((u32)r2 == 0xA78C2DDu) {
                                u64 nl19 = r2;
                                u64 nl20 = y2;
                                u64 nl21 = l24;
                                l19 = nl19;
                                l20 = nl20;
                                l21 = nl21;
                                goto cont2;
                            } else {
                                if ((u64)((u64)l24 + 0x40) != t10) {
                                    u64 nl22 = r2;
                                    u64 nl23 = y2;
                                    u64 nl24 = (u64)((u64)l24 + 0x40);
                                    l22 = nl22;
                                    l23 = nl23;
                                    l24 = nl24;
                                    continue;
                                } else {
                                    u64 nl19 = r2;
                                    u64 nl20 = y2;
                                    u64 nl21 = t10;
                                    l19 = nl19;
                                    l20 = nl20;
                                    l21 = nl21;
                                    goto cont2;
                                }
                            }
                        }
                    }
                }
            } else {
                if ((u8*)((u64)l21 + 0x40) == (u8*)t10) {
                    u64 nl19 = m21;
                    u64 nl20 = m22;
                    u64 nl21 = (u64)((u64)l21 + 0x40);
                    l19 = nl19;
                    l20 = nl20;
                    l21 = nl21;
                    continue;
                } else {
                    u64 l25 = (u64)((u64)l21 + 0x40);
                    for (;;) {
                        u32 v17 = At<u32>((void*)l25, 0x0);
                        if (v17 == (u32)a2) {
                            u64 nl19 = m21;
                            u64 nl20 = m22;
                            u64 nl21 = l25;
                            l19 = nl19;
                            l20 = nl20;
                            l21 = nl21;
                            goto cont2;
                        } else {
                            if ((u64)((u64)l25 + 0x40) != t10) {
                                l25 = (u64)((u64)l25 + 0x40);
                                continue;
                            } else {
                                u64 nl19 = m21;
                                u64 nl20 = m22;
                                u64 nl21 = t10;
                                l19 = nl19;
                                l20 = nl20;
                                l21 = nl21;
                                goto cont2;
                            }
                        }
                    }
                }
            }
        }
    }
    return l19;
}

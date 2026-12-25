// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71000DDE6C(u64, u64, u64, u64, u64) __asm__("Fn_71000DDE6C");
u64 Fn_InitDEAE8(u64, void*, void*) __asm__("_Z9InitDEAE8P8ObjDEAE8PhS1_") NOCAPTURE;
u64 Fn_RBTreeErase(u64, u64) __asm__("_Z11RBTreeEraseP12RBTreeAnchorP6RBNode");

struct ObjDDC20 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

u64 Fn_71000DDC20(ObjDDC20* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_71000DDC20");

// 0x71000DDC20
u64 Fn_71000DDC20(ObjDDC20* self, u64 a1, u64 a2, f32 f0) {
    alignas(8) u8 loc8[0x20];
    alignas(8) u8 loc28[0x88];
    u64 v0 = (u64)(s32)self->mUnk10;
    u64 m126;
    if ((u32)v0 == 0) {
        m126 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnk18;
        u64 t0 = (u64)(v1 + (v0 << 3));
        u64 m110;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v1;
        for (;;) {
            u64 v2 = At<u64>((void*)l2, 0x0);
            u64 t1 = (u64)(v2 + 0x15B8ull);
            u32 v3 = (u32)At<u8>((void*)t1, 0x4);
            u64 m99;
            if (v3 == 0) {
                m99 = l1;
            } else {
                u64 v4 = self->mUnk08;
                u32 v5 = At<u32>((void*)v2, 0x15A8);
                u64 r0 = Fn_71000DDE6C(v2, a1, (u64)(u32)a2, v4, (u64)v5);
                u32 v6 = (u32)At<u8>((void*)t1, 0x0);
                u64 m44;
                if (v6 != 0) {
                    u64 v7 = At<u64>((void*)v2, 0x28);
                    u64 m34;
                    if (v7 == 0) {
                        m34 = r0;
                    } else {
                        u64 m24;
                        u64 l3 = v7;
                        u64 l4 = (u64)((u64)v2 + 0x28);
                        for (;;) {
                            f32 v8 = At<f32>((void*)l3, 0x20);
                            f32 t2 = v8 - f0;
                            u64 v9 = At<u64>((void*)l3, 0x8);
                            At<f32>((void*)l3, 0x20) = t2;
                            u64 m11;
                            if (v9 != 0) {
                                u64 l5 = v9;
                                for (;;) {
                                    u64 v10 = At<u64>((void*)l5, 0x0);
                                    if (v10 != 0) {
                                        l5 = v10;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                m11 = l5;
                            } else {
                                u64 v11 = At<u64>((void*)l3, 0x10);
                                u64 m8;
                                if (v11 == 0) {
                                    m8 = v11;
                                } else {
                                    u64 v12 = At<u64>((void*)v11, 0x0);
                                    u64 m5;
                                    if (v12 == l3) {
                                        m5 = v11;
                                    } else {
                                        u64 m2;
                                        u64 l6 = l3;
                                        for (;;) {
                                            u64 v13 = At<u64>((void*)l6, 0x10);
                                            if (v13 == 0) {
                                                m2 = v13;
                                                break;
                                            } else {
                                                u64 v14 = At<u64>((void*)v13, 0x8);
                                                if (v14 == l6) {
                                                    l6 = v13;
                                                    continue;
                                                } else {
                                                    m2 = v13;
                                                    break;
                                                }
                                            }
                                        }
                                        m5 = m2;
                                    }
                                    m8 = m5;
                                }
                                m11 = m8;
                            }
                            u64 m20;
                            u64 m21;
                            u64 m17;
                            if (t2 <= 0.0f) {
                                At<u64>(loc8, 0x10) = m11;
                                At<u64>(loc8, 0x18) = l4;
                                u64 r1 = Fn_RBTreeErase(l4, l3);
                                u64 v15 = At<u64>((void*)v2, 0x10);
                                u64 m15;
                                if (v15 > r1) {
                                    m15 = r1;
                                } else {
                                    u64 t3 = (u64)(v15 + 0x12C0ull);
                                    u64 m13;
                                    if (t3 <= r1) {
                                        m13 = r1;
                                    } else {
                                        u64 v16 = At<u64>((void*)v2, 0x18);
                                        At<u64>((void*)r1, -0x8) = v16;
                                        At<void*>((void*)v2, 0x18) = (u8*)r1 - 0x8;
                                        m13 = (u64)((u64)r1 - 0x8);
                                    }
                                    m15 = m13;
                                }
                                u32 v17 = At<u32>((void*)v2, 0x24);
                                u32 t4 = (u32)(v17 - 0x1u);
                                At<u32>((void*)v2, 0x24) = t4;
                                u64 v18 = At<u64>(loc8, 0x10);
                                u64 v19 = At<u64>(loc8, 0x18);
                                m20 = v18;
                                m21 = v19;
                                m17 = m15;
                            } else {
                                m20 = m11;
                                m21 = l4;
                                m17 = 0x0;
                            }
                            if (m20 == 0) {
                                m24 = m17;
                                break;
                            } else {
                                u64 nl3 = m20;
                                u64 nl4 = m21;
                                l3 = nl3;
                                l4 = nl4;
                                continue;
                            }
                        }
                        m34 = m24;
                    }
                    m44 = m34;
                } else {
                    m44 = r0;
                }
                u32 v20 = (u32)At<u8>((void*)t1, 0x5);
                u64 m88;
                if (v20 == 0) {
                    m88 = m44;
                } else {
                    u32 v21 = At<u32>((void*)v2, 0x1300);
                    u64 m77;
                    if (v21 != 0) {
                        u32 v22 = At<u32>((void*)v2, 0x24);
                        u32 t5 = (u32)(v22 + v21);
                        u64 m66;
                        if (t5 > 0x63u) {
                            m66 = m44;
                        } else {
                            u32 v23 = (u32)At<u8>((void*)t1, 0x0);
                            u64 t6 = (u64)(v2 + 0x1304ull);
                            At<u64>(loc8, 0x18) = t6;
                            At<void*>(loc8, 0x0) = (u8*)v2 + 0x28;
                            At<void*>(loc8, 0x8) = (u8*)v2 + 0x10;
                            u32 v24 = At<u32>((void*)v2, 0x15B4);
                            u32 t7 = (u32)((v23 == 0x0u) ? 0x0u : v24);
                            At<u32>(loc8, 0x10) = t7;
                            u64 m58;
                            u64 l7 = m44;
                            u64 l8 = t6;
                            for (;;) {
                                u64 v25 = At<u64>((void*)v2, 0x38);
                                u32 v26 = At<u32>((void*)l8, 0x0);
                                u32 m52;
                                u64 m51;
                                u64 m54;
                                if (!(v25 != 0)) {
                                    m52 = 0x0;
                                    m51 = 0x0;
                                    goto tail0;
                                }
                                {
                                    u64 l9 = l7;
                                    u64 l10 = v25;
                                    for (;;) {
                                        u32 v27 = At<u32>((void*)l10, 0x1C);
                                        if (v26 < v27) {
                                            u64 v28 = At<u64>((void*)l10, 0x0);
                                            if (v28 == 0) {
                                                m52 = 0x2;
                                                m51 = l10;
                                                goto tail0;
                                            } else {
                                                u64 nl9 = l10;
                                                u64 nl10 = v28;
                                                l9 = nl9;
                                                l10 = nl10;
                                                continue;
                                            }
                                        } else {
                                            if (v27 >= v26) {
                                                break;
                                            } else {
                                                u64 v29 = At<u64>((void*)l10, 0x8);
                                                if (v29 == 0) {
                                                    m52 = 0x3;
                                                    m51 = l10;
                                                    goto tail0;
                                                } else {
                                                    u64 nl9 = l10;
                                                    u64 nl10 = v29;
                                                    l9 = nl9;
                                                    l10 = nl10;
                                                    continue;
                                                }
                                            }
                                        }
                                    }
                                    m54 = l10;
                                    goto tail1;
                                }
                                tail0:;
                                {
                                    u64 v30 = At<u64>(loc8, 0x0);
                                    At<u32>(loc28, 0x10) = m52;
                                    At<u32>(loc28, 0x20) = v26;
                                    At<u32>(loc28, 0x24) = 0x0;
                                    At<u64>(loc28, 0x0) = m51;
                                    At<u64>(loc28, 0x8) = v30;
                                    u64 v31 = At<u64>(loc8, 0x8);
                                    u64 r2 = Fn_InitDEAE8(v31, (loc28 + 0x0), (loc28 + 0x20));
                                    m54 = r2;
                                }
                                tail1:;
                                u32 v32 = At<u32>(loc8, 0x10);
                                At<u32>((void*)m54, 0x20) = v32;
                                u64 v33 = At<u64>(loc8, 0x18);
                                u64 v34 = (u64)(s32)At<u32>((void*)v2, 0x1300);
                                u64 t8 = (u64)(v33 + (v34 << 2));
                                if ((u64)((u64)l8 + 0x4) != t8) {
                                    u64 nl7 = m54;
                                    u64 nl8 = (u64)((u64)l8 + 0x4);
                                    l7 = nl7;
                                    l8 = nl8;
                                    continue;
                                } else {
                                    m58 = m54;
                                    break;
                                }
                            }
                            m66 = m58;
                        }
                        m77 = m66;
                    } else {
                        m77 = m44;
                    }
                    m88 = m77;
                }
                At<u32>((void*)v2, 0x1300) = 0x0;
                m99 = m88;
            }
            if ((u64)((u64)l2 + 0x8) != t0) {
                u64 nl1 = m99;
                u64 nl2 = (u64)((u64)l2 + 0x8);
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m110 = m99;
                break;
            }
        }
        m126 = m110;
    }
    return m126;
}

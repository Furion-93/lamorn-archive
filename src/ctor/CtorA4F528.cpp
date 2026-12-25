// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");
Pair2 Fn_71001AE890(u64, u64) __asm__("Fn_71001AE890");
Pair2 Fn_7100A4F7A0(void*, void*) __asm__("Fn_7100A4F7A0");
Pair2 Fn_7100DE5FB8(void*, u64) __asm__("Fn_7100DE5FB8");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");

struct ObjA4F528 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u64 mUnk28;  // 0x28
};

u32 InitA4F528(ObjA4F528* self, u8* a1, u8* a2);

// 0x7100A4F528
u32 InitA4F528(ObjA4F528* self, u8* a1, u8* a2) {
    alignas(4) u8 loc1C[0x34];
    u64 v0 = (u64)(s32)At<u32>(a1, 0x0);
    u64 v1 = (u64)(s32)At<u32>(a1, 0x4);
    u32 v2 = self->mUnk20;
    u64 t0 = (u64)(v0 + (u64)(s32)v2);
    u64 m7;
    u32 m6;
    u64 m4;
    u64 m5;
    if (t0 <= v1) {
        u64 t1 = (u64)(s32)v2;
        m7 = t1;
        m6 = v2;
        m4 = (u64)(u64)self;
        m5 = (u64)(u64)a1;
    } else {
        u64 t2 = (u64)(t0 << 2);
        u64 r0 = Fn_AllocGameMemory(t2, 0x1, 0x23, 0x0);
        u64 v3 = At<u64>(a1, 0x8);
        u64 v4 = (u64)(s32)At<u32>(a1, 0x0);
        u64 m2;
        if ((u32)v4 != 0) {
            u64 t3 = (u64)(v4 << 2);
            u64 l0 = v3;
            u64 l1 = t3;
            u64 l2 = r0;
            for (;;) {
                u32 v5 = At<u32>((void*)l0, 0x0);
                u64 t4 = (u64)(l1 - 0x4ull);
                At<u32>((void*)l2, 0x0) = v5;
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t4;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u64 v6 = At<u64>(a1, 0x8);
            m2 = v6;
        } else {
            m2 = v3;
        }
        Pair2 p1 = Fn_71000FBF14(m2);
        u64 r1 = p1.x;
        u64 y1 = p1.y;
        At<u64>(a1, 0x8) = r0;
        At<u32>(a1, 0x4) = (u32)t0;
        u32 v7 = self->mUnk20;
        u64 t5 = (u64)(s32)v7;
        m7 = t5;
        m6 = v7;
        m4 = r1;
        m5 = y1;
    }
    u64 v8 = (u64)(s32)At<u32>(a2, 0x0);
    u64 v9 = (u64)(s32)At<u32>(a2, 0x4);
    u64 t6 = (u64)(m7 + v8);
    u32 m14;
    u64 m12;
    u64 m13;
    if (t6 <= v9) {
        m14 = m6;
        m12 = m4;
        m13 = m5;
    } else {
        u64 t7 = (u64)(t6 << 2);
        u64 r2 = Fn_AllocGameMemory(t7, 0x1, 0x23, 0x0);
        u64 v10 = At<u64>(a2, 0x8);
        u64 v11 = (u64)(s32)At<u32>(a2, 0x0);
        u64 m10;
        if ((u32)v11 != 0) {
            u64 t8 = (u64)(v11 << 2);
            u64 l3 = v10;
            u64 l4 = t8;
            u64 l5 = r2;
            for (;;) {
                u32 v12 = At<u32>((void*)l3, 0x0);
                u64 t9 = (u64)(l4 - 0x4ull);
                At<u32>((void*)l5, 0x0) = v12;
                if (l4 != 0x4ull) {
                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x4;
                    u64 nl4 = t9;
                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x4;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    break;
                }
            }
            u64 v13 = At<u64>(a2, 0x8);
            m10 = v13;
        } else {
            m10 = v10;
        }
        Pair2 p3 = Fn_71000FBF14(m10);
        u64 r3 = p3.x;
        u64 y3 = p3.y;
        At<u64>(a2, 0x8) = r2;
        At<u32>(a2, 0x4) = (u32)t6;
        u32 v14 = self->mUnk20;
        m14 = v14;
        m12 = r3;
        m13 = y3;
    }
    if (!((s32)m14 < (s32)0x1u)) {
        u64 l6 = m12;
        u64 l7 = m13;
        u64 l8 = 0x0;
        for (;;) {
            u64 v15 = self->mUnk28;
            u64 t10 = (u64)&((f32*)((u8*)v15))[l8];
            u32 v16 = At<u32>((void*)t10, 0x0);
            u64 v17 = self->mUnk18;
            u64 t11 = (u64)((u64)(s64)(s32)v16 * (u64)(s64)(s32)0x28u);
            At<u32>(loc1C, 0x0) = v16;
            u64 t12 = (u64)((u8*)v17) + t11;
            u32 v18 = At<u32>((void*)t12, 0x0);
            u64 m41;
            u64 m42;
            if (v18 != 0x1u) {
                u64 m15;
                u64 m16;
                if (v18 != 0) {
                    m15 = l6;
                    m16 = l7;
                } else {
                    Fn_7100A4F7A0(a1, (loc1C + 0x0));
                    Pair2 p5 = Fn_7100A4F7A0(a2, (loc1C + 0x0));
                    u64 r5 = p5.x;
                    u64 y5 = p5.y;
                    m15 = r5;
                    m16 = y5;
                }
                m41 = m15;
                m42 = m16;
            } else {
                u64 t13 = (u64)(s32)v16;
                u64 t14 = (u64)(v17 + (u64)(s64)(s32)(u32)t13 * (u64)(s64)(s32)0x28u);
                u64 v19 = At<u64>((void*)t14, 0x8);
                u64 m39;
                u64 m40;
                if (v19 == 0) {
                    m39 = l6;
                    m40 = l7;
                } else {
                    u32 v20 = (u32)At<u16>((void*)v19, 0x8);
                    u32 t15 = (u32)(v20 & 0x1Fu);
                    u64 m37;
                    u64 m38;
                    if (t15 == 0xDu) {
                        u64 v21 = At<u64>((void*)v19, 0x10);
                        u64 m19;
                        u64 m17;
                        u64 m18;
                        if (v21 == 0) {
                            Pair2 p6 = Fn_71001AE890(v19, 0x0);
                            u64 r6 = p6.x;
                            u64 y6 = p6.y;
                            u64 v22 = At<u64>((void*)v19, 0x10);
                            m19 = v22;
                            m17 = r6;
                            m18 = y6;
                        } else {
                            m19 = v21;
                            m17 = l6;
                            m18 = l7;
                        }
                        u32 v23 = (u32)At<u8>((void*)m19, 0x28);
                        u64 m23;
                        u64 m24;
                        if ((u32)(v23 & 0x3u) == 0) {
                            u32 v24 = At<u32>(a2, 0x0);
                            u32 v25 = At<u32>(a2, 0x4);
                            u32 m22;
                            u64 m20;
                            u64 m21;
                            if ((s32)v24 >= (s32)v25) {
                                u32 t16 = (u32)(v25 << 1);
                                u32 t17 = (u32)((v25 == 0x0u) ? 0x4u : t16);
                                u64 t18 = (u64)(s32)t17;
                                Pair2 p7 = Fn_7100DE5FB8(a2, t18);
                                u64 r7 = p7.x;
                                u64 y7 = p7.y;
                                u32 v26 = At<u32>(a2, 0x0);
                                m22 = v26;
                                m20 = r7;
                                m21 = y7;
                            } else {
                                m22 = v24;
                                m20 = m17;
                                m21 = m18;
                            }
                            u32 t19 = (u32)(m22 + 0x1u);
                            At<u32>(a2, 0x0) = t19;
                            u64 v27 = At<u64>(a2, 0x8);
                            u64 t20 = (u64)&((f32*)((u8*)v27))[(u64)(s32)m22];
                            At<u32>((void*)t20, 0x0) = v16;
                            m23 = m20;
                            m24 = m21;
                        } else {
                            Pair2 p8 = Fn_7100A4F7A0(a1, (loc1C + 0x0));
                            u64 r8 = p8.x;
                            u64 y8 = p8.y;
                            m23 = r8;
                            m24 = y8;
                        }
                        m37 = m23;
                        m38 = m24;
                    } else {
                        u32 v28 = At<u32>(a1, 0x0);
                        u32 v29 = At<u32>(a1, 0x4);
                        u32 m27;
                        u64 m25;
                        u64 m26;
                        if ((s32)v28 >= (s32)v29) {
                            u32 t21 = (u32)(v29 << 1);
                            u32 t22 = (u32)((v29 == 0x0u) ? 0x4u : t21);
                            u64 t23 = (u64)(s32)t22;
                            Pair2 p9 = Fn_7100DE5FB8(a1, t23);
                            u64 r9 = p9.x;
                            u64 y9 = p9.y;
                            u32 v30 = At<u32>(a1, 0x0);
                            m27 = v30;
                            m25 = r9;
                            m26 = y9;
                        } else {
                            m27 = v28;
                            m25 = l6;
                            m26 = l7;
                        }
                        u64 v31 = At<u64>(a1, 0x8);
                        u32 t24 = (u32)(m27 + 0x1u);
                        At<u32>(a1, 0x0) = t24;
                        u64 t25 = (u64)&((f32*)((u8*)v31))[(u64)(s32)m27];
                        At<u32>((void*)t25, 0x0) = v16;
                        u64 v32 = At<u64>((void*)v19, 0x10);
                        u64 m30;
                        u64 m28;
                        u64 m29;
                        if (v32 == 0) {
                            Pair2 p10 = Fn_71001AE890(v19, 0x0);
                            u64 r10 = p10.x;
                            u64 y10 = p10.y;
                            u64 v33 = At<u64>((void*)v19, 0x10);
                            m30 = v33;
                            m28 = r10;
                            m29 = y10;
                        } else {
                            m30 = v32;
                            m28 = m25;
                            m29 = m26;
                        }
                        u32 v34 = (u32)At<u8>((void*)m30, 0x28);
                        u64 m34;
                        u64 m35;
                        if ((u32)(v34 & 0x3u) != 0) {
                            m34 = m28;
                            m35 = m29;
                        } else {
                            u32 v35 = At<u32>(a2, 0x0);
                            u32 v36 = At<u32>(a2, 0x4);
                            u32 m33;
                            u64 m31;
                            u64 m32;
                            if ((s32)v35 >= (s32)v36) {
                                u32 t26 = (u32)(v36 << 1);
                                u32 t27 = (u32)((v36 == 0x0u) ? 0x4u : t26);
                                u64 t28 = (u64)(s32)t27;
                                Pair2 p11 = Fn_7100DE5FB8(a2, t28);
                                u64 r11 = p11.x;
                                u64 y11 = p11.y;
                                u32 v37 = At<u32>(a2, 0x0);
                                m33 = v37;
                                m31 = r11;
                                m32 = y11;
                            } else {
                                m33 = v35;
                                m31 = m28;
                                m32 = m29;
                            }
                            u32 t29 = (u32)(m33 + 0x1u);
                            At<u32>(a2, 0x0) = t29;
                            u64 v38 = At<u64>(a2, 0x8);
                            u64 t30 = (u64)&((f32*)((u8*)v38))[(u64)(s32)m33];
                            At<u32>((void*)t30, 0x0) = v16;
                            m34 = m31;
                            m35 = m32;
                        }
                        m37 = m34;
                        m38 = m35;
                    }
                    m39 = m37;
                    m40 = m38;
                }
                m41 = m39;
                m42 = m40;
            }
            u64 v39 = (u64)(s32)self->mUnk20;
            if ((s64)(u64)(u64)((u8*)l8 + 0x1) < (s64)v39) {
                u64 nl6 = m41;
                u64 nl7 = m42;
                u64 nl8 = (u64)(u64)(u8*)l8 + 0x1;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                continue;
            } else {
                break;
            }
        }
    }
    return 0x1;
}

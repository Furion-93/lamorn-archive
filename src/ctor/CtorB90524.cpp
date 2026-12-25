// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71018520BC[] __asm__("g_71018520BC") __attribute__((aligned(4)));
void Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");

struct ObjB90524 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u64 mUnk30;  // 0x30
};

u32 Fn_7100B90524(ObjB90524* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100B90524");

// 0x7100B90524
u32 Fn_7100B90524(ObjB90524* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = (u64)(s32)self->mUnk18;
    u64 m11;
    u64 m12;
    if ((u32)v0 != 0) {
        u64 v1 = self->mUnk20;
        u64 t0 = (u64)(v0 << 3);
        u64 m4;
        u64 m5;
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
        u64 l11 = v1;
        u64 l12 = t0;
        u64 l13 = a3;
        u64 l14 = a4;
        u64 l15 = a5;
        u64 l16 = a6;
        u64 l17 = a7;
        for (;;) {
            u64 v2 = At<u64>((void*)l11, 0x0);
            u64 v3 = At<u64>((void*)v2, 0x0);
            u64 v4 = At<u64>((void*)v3, 0x20);
            Floats4f r0 = ((Floats4f (*)(u64))v4)(v2);
            u64 t1 = (u64)(l12 - 0x8ull);
            if (l12 == 0x8ull) {
                m4 = 0x0;
                m5 = 0x0;
                break;
            } else {
                f32 nl0 = r0.f0;
                f32 nl1 = r0.f1;
                f32 nl2 = r0.f2;
                f32 nl3 = r0.f3;
                u64 nl8 = 0x0;
                u64 nl9 = 0x0;
                u64 nl11 = (u64)(u64)(u8*)l11 + 0x8;
                u64 nl12 = t1;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l8 = nl8;
                l9 = nl9;
                l11 = nl11;
                l12 = nl12;
                continue;
            }
        }
        m11 = m4;
        m12 = m5;
    } else {
        m11 = (u64)(u64)self;
        m12 = a1;
    }
    u64 v5 = (u64)(s32)self->mUnk28;
    u64 m30;
    u64 m31;
    if ((u32)v5 != 0) {
        u64 v6 = self->mUnk30;
        u64 t2 = (u64)&((u64*)(v6))[v5];
        u64 m27;
        u64 m28;
        u64 l18 = m11;
        u64 l19 = m12;
        u64 l20 = v6;
        for (;;) {
            u64 v7 = At<u64>((void*)l20, 0x0);
            u64 v8 = At<u64>((void*)v7, 0x20);
            u64 m13;
            u64 m14;
            if (v8 != 0) {
                u64 v9 = At<u64>((void*)v8, 0x0);
                u64 v10 = At<u64>((void*)v9, 0x130);
                Pair2 p1 = ((Pair2 (*)(u64))v10)(v8);
                u64 r1 = p1.x;
                u64 y1 = p1.y;
                m13 = r1;
                m14 = y1;
            } else {
                m13 = v8;
                m14 = l19;
            }
            u64 v11 = (u64)(s32)At<u32>((void*)v7, 0x30);
            u64 m24;
            u64 m25;
            if ((u32)v11 == 0) {
                m24 = m13;
                m25 = m14;
            } else {
                u64 v12 = At<u64>((void*)v7, 0x38);
                u64 t3 = (u64)(v12 + (u64)(s64)(s32)(u32)v11 * (u64)(s64)(s32)0x18u);
                u64 m22;
                u64 m23;
                u64 l21 = m13;
                u64 l22 = m14;
                u64 l23 = v12;
                for (;;) {
                    u64 v13 = (u64)(s32)At<u32>((void*)l23, 0x8);
                    u64 m20;
                    u64 m21;
                    if ((u32)v13 == 0) {
                        m20 = l21;
                        m21 = l22;
                    } else {
                        u64 v14 = At<u64>((void*)l23, 0x10);
                        u64 t4 = (u64)(v13 << 6);
                        u64 m17;
                        u64 m18;
                        u64 l24 = l21;
                        u64 l25 = l22;
                        u64 l26 = (u64)(u64)(u8*)v14 + 0x28;
                        u64 l27 = t4;
                        for (;;) {
                            u32 v15 = (u32)At<u8>((void*)l26, 0xC);
                            u64 m15;
                            u64 m16;
                            if (v15 == 0x1u) {
                                u64 v16 = At<u64>((void*)l26, 0x0);
                                u64 v17 = At<u64>((void*)v16, 0x0);
                                u64 v18 = At<u64>((void*)v17, 0x130);
                                Pair2 p2 = ((Pair2 (*)(u64))v18)(v16);
                                u64 r2 = p2.x;
                                u64 y2 = p2.y;
                                m15 = r2;
                                m16 = y2;
                            } else {
                                m15 = l24;
                                m16 = l25;
                            }
                            u64 t5 = (u64)(l27 - 0x40ull);
                            if (l27 != 0x40ull) {
                                u64 nl24 = m15;
                                u64 nl25 = m16;
                                u64 nl26 = (u64)(u64)(u8*)l26 + 0x40;
                                u64 nl27 = t5;
                                l24 = nl24;
                                l25 = nl25;
                                l26 = nl26;
                                l27 = nl27;
                                continue;
                            } else {
                                m17 = m15;
                                m18 = m16;
                                break;
                            }
                        }
                        m20 = m17;
                        m21 = m18;
                    }
                    if ((u64)(u64)((u8*)l23 + 0x18) != t3) {
                        u64 nl21 = m20;
                        u64 nl22 = m21;
                        u64 nl23 = (u64)(u64)(u8*)l23 + 0x18;
                        l21 = nl21;
                        l22 = nl22;
                        l23 = nl23;
                        continue;
                    } else {
                        m22 = m20;
                        m23 = m21;
                        break;
                    }
                }
                m24 = m22;
                m25 = m23;
            }
            if ((u64)(u64)((u8*)l20 + 0x8) == t2) {
                m27 = m24;
                m28 = m25;
                break;
            } else {
                u64 nl18 = m24;
                u64 nl19 = m25;
                u64 nl20 = (u64)(u64)(u8*)l20 + 0x8;
                l18 = nl18;
                l19 = nl19;
                l20 = nl20;
                continue;
            }
        }
        m30 = m27;
        m31 = m28;
    } else {
        m30 = m11;
        m31 = m12;
    }
    u64 v19 = self->mUnk10;
    if (!(v19 == 0)) {
        u32 v20 = At<u32>((void*)v19, 0x18);
        if ((s32)v20 >= (s32)0x1u) {
            u64 l28 = m30;
            u64 l29 = m31;
            u64 l30 = 0x0;
            for (;;) {
                u64 v21 = At<u64>((void*)v19, 0x20);
                u64 t6 = (u64)&((u64*)(v21))[l30];
                u64 v22 = At<u64>((void*)t6, 0x0);
                u64 v23 = At<u64>((void*)v22, 0x0);
                u64 v24 = At<u64>((void*)v23, 0x130);
                Pair2 p3 = ((Pair2 (*)(u64))v24)(v22);
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                u64 v25 = (u64)(s32)At<u32>((void*)v19, 0x18);
                if ((s64)(u64)(u64)((u8*)l30 + 0x1) < (s64)v25) {
                    u64 nl28 = r3;
                    u64 nl29 = y3;
                    u64 nl30 = (u64)(u64)(u8*)l30 + 0x1;
                    l28 = nl28;
                    l29 = nl29;
                    l30 = nl30;
                    continue;
                } else {
                    break;
                }
            }
            u64 v26 = self->mUnk10;
            if (v26 != 0) {
                for (;;) {
                    u32 t7 = __atomic_load_n((u32*)(G_71018520BC), __ATOMIC_ACQUIRE);
                    u32 t8 = (u32)(t7 - 0x1u);
                    u32 t9 = t7;
                    u32 t10 = (u32)!__atomic_compare_exchange_n((u32*)(G_71018520BC), &t9, t8, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t10 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v27 = At<u64>((void*)v26, 0x20);
                Fn_71000FBF14(v27);
                Fn_71000FBF14(v26);
            }
        } else {
            for (;;) {
                u32 t11 = __atomic_load_n((u32*)(G_71018520BC), __ATOMIC_ACQUIRE);
                u32 t12 = (u32)(t11 - 0x1u);
                u32 t13 = t11;
                u32 t14 = (u32)!__atomic_compare_exchange_n((u32*)(G_71018520BC), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t14 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u64 v28 = At<u64>((void*)v19, 0x20);
            Fn_71000FBF14(v28);
            Fn_71000FBF14(v19);
        }
        self->mUnk10 = 0x0;
    }
    u32 t15 = (u32)((v19 != 0x0ull) ? 1 : 0);
    return t15;
}

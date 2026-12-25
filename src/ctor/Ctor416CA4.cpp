// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B3A58[] __asm__("g_71017B3A58");

struct Obj416CA4 {
    u8 mPad0[0x48];
    u8 mUnk48;  // 0x48
    u8 mPad49[0x33];
    f32 mUnk7C;  // 0x7C
    u8 mPad80[0x8];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x8];
    f32 mUnk94;  // 0x94
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
};

u64 Init416CA4(Obj416CA4* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100416CA4
u64 Init416CA4(Obj416CA4* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    // frame: entry sp - 0xA0
    alignas(8) u8 loc8[0x98];
    u32 v0 = (u32)self->mUnk48;
    u64 m15;
    if (v0 == 0) {
        m15 = (u64)(u64)self;
    } else {
        u64 m11;
        f32 l0 = f0;
        f32 l1 = f2;
        f32 l2 = f3;
        f32 l3 = f4;
        f32 l4 = f5;
        f32 l5 = f6;
        f32 l6 = f7;
        u64 l7 = (u64)(u64)self;
        u64 l8 = 0x0;
        u64 l9 = a3;
        u64 l10 = a4;
        u64 l11 = a5;
        u64 l12 = a6;
        u64 l13 = a7;
        u64 l14 = (u64)v0;
        for (;;) {
            u64 t0 = (u64)((u64)(u64)self + l8);
            u64 v1 = self->mUnk98;
            u64 v2 = self->mUnkA0;
            u32 v3 = (u32)At<u8>((void*)t0, 0x49);
            u64 t1 = (u64)((u8*)v2) + ((u64)v3 << 3);
            u64 v4 = At<u64>((void*)t1, 0x0);
            u64 v5 = At<u64>((void*)v4, 0x8);
            f32 m0;
            if (v1 != 0) {
                u32 v6 = (u32)At<u16>((void*)v5, 0x26);  // cold
                u32 t2 = (u32)(v6 - 0x1u);  // cold
                f32 t3 = (f32)(s32)t2;  // cold
                m0 = t3;  // cold
            } else {
                f32 v7 = At<f32>((void*)v5, 0x20);
                m0 = v7;
            }
            f32 v8 = self->mUnk7C;
            u64 t4 = (u64)((u64)(u64)self + (l8 << 2));
            f32 t5 = v8 * m0;
            f32 t6 = t5 * 1024.0f;
            f32 t7 = t6 + 0.5f;
            f32 t8 = __builtin_floorf(t7);
            f32 t9 = t8 * 0.0009765625f;
            At<f32>((void*)t4, 0x58) = t9;
            u32 v9 = At<u32>((void*)v4, 0x4);
            u32 v10 = self->mUnk88;
            At<f32>(loc8, 0x18) = t9;
            At<u8>(loc8, 0x24) = 0x1;
            u64 t10 = (u64)(v4 + (u64)v9);
            At<u32>(loc8, 0x1C) = 0x0;
            At<u32>(loc8, 0x20) = v10;
            At<u64>(loc8, 0x0) = v4;
            At<u64>(loc8, 0x8) = t10;
            u32 v11 = At<u32>((void*)v4, 0x0);
            u64 m9;
            u64 m8;
            if ((s32)v11 < (s32)0x1u) {
                m9 = l14;
                m8 = l7;
            } else {
                u64 m6;
                f32 l15 = t9;
                f32 l16 = 0.0009765625f;
                f32 l17 = l1;
                f32 l18 = l2;
                f32 l19 = l3;
                f32 l20 = l4;
                f32 l21 = l5;
                f32 l22 = l6;
                u64 l23 = l7;
                u64 l24 = 0x0;
                u64 l25 = l9;
                u64 l26 = l10;
                u64 l27 = l11;
                u64 l28 = l12;
                u64 l29 = l13;
                u64 l30 = (u64)v11;
                for (;;) {
                    u64 t11 = (u64)((u64)((u64)v4 + 0x18) + (l24 << 5));
                    At<u64>(loc8, 0x10) = t11;
                    u32 v12 = (u32)At<u16>((void*)t11, 0xA);
                    u64 m5;
                    u64 m4;
                    if (((v12 >> 2) & 1) != 0) {
                        u64 v13 = At<u64>((void*)t11, 0x0);  // cold
                        u64 v14 = At<u64>(loc8, 0x8);  // cold
                        u32 v15 = At<u32>((void*)v13, 0xC);  // cold
                        u64 t12 = (u64)(v13 + (u64)v15);  // cold
                        u64 m2;  // cold
                        f32 l31 = l15;  // cold
                        f32 l32 = l16;  // cold
                        f32 l33 = l17;  // cold
                        f32 l34 = l18;  // cold
                        f32 l35 = l19;  // cold
                        f32 l36 = l20;  // cold
                        f32 l37 = l21;  // cold
                        f32 l38 = l22;  // cold
                        u64 l39 = t12;  // cold
                        u64 l40 = l25;  // cold
                        u64 l41 = l26;  // cold
                        u64 l42 = l27;  // cold
                        u64 l43 = l28;  // cold
                        u64 l44 = l29;  // cold
                        for (;;) {  // cold
                            u32 v16 = (u32)At<u8>((void*)l39, 0x0);  // cold
                            u64 t13 = (u64)(G_71017B3A58) + ((u64)v16 << 3);  // cold
                            u64 v17 = At<u64>((void*)t13, 0x0);  // cold
                            u64 r0 = ((u64 (*)(void*, void*, u64, f32, f32))v17)((u8*)l39 + 0x1, (loc8 + 0x0), v14, l31, l32);  // cold
                            if (r0 != 0) {  // cold
                                f32 nl31 = 0.0f;  // cold
                                f32 nl32 = 0.0f;  // cold
                                f32 nl33 = 0.0f;  // cold
                                f32 nl34 = 0.0f;  // cold
                                u64 nl39 = r0;  // cold
                                l31 = nl31;  // cold
                                l32 = nl32;  // cold
                                l33 = nl33;  // cold
                                l34 = nl34;  // cold
                                l39 = nl39;  // cold
                                continue;
                            } else {
                                m2 = r0;  // cold
                                break;
                            }
                        }
                        u32 v18 = At<u32>((void*)v4, 0x0);  // cold
                        m5 = (u64)v18;  // cold
                        m4 = m2;  // cold
                    } else {
                        m5 = l30;
                        m4 = l23;
                    }
                    if ((s64)(u64)((u64)l24 + 0x1) < (s64)(u64)(s32)(u32)m5) {
                        u64 nl23 = m4;
                        u64 nl24 = (u64)((u64)l24 + 0x1);
                        u64 nl30 = m5;
                        l23 = nl23;
                        l24 = nl24;
                        l30 = nl30;
                        continue;
                    } else {
                        m6 = m4;
                        break;
                    }
                }
                u32 v19 = (u32)self->mUnk48;
                m9 = (u64)v19;
                m8 = m6;
            }
            if ((u64)((u64)l8 + 0x1) < (u64)(u32)(u32)m9) {
                u64 nl7 = m8;
                u64 nl8 = (u64)((u64)l8 + 0x1);
                u64 nl14 = m9;
                l7 = nl7;
                l8 = nl8;
                l14 = nl14;
                continue;
            } else {
                m11 = m8;
                break;
            }
        }
        m15 = m11;
    }
    u64 v20 = self->mUnkA8;
    if (v20 != 0) {
        f32 v21 = self->mUnk7C;  // cold
        f32 v22 = self->mUnk94;  // cold
        f32 t14 = v21 * v22;  // cold
        u32 v23 = self->mUnk88;  // cold
        u32 v24 = At<u32>((void*)v20, 0x0);  // cold
        f32 t15 = t14 * 1024.0f;  // cold
        u64 v25 = At<u64>((void*)v20, 0x8);  // cold
        f32 t16 = t15 + 0.5f;  // cold
        f32 t17 = __builtin_floorf(t16);  // cold
        f32 t18 = t17 * 0.0009765625f;  // cold
        u64 m17;  // cold
        if ((s32)v24 < (s32)v23) {  // cold
            At<u32>((void*)v20, 0x4) = 0x0;  // cold
            m17 = v25;  // cold
        } else {
            u32 v26 = At<u32>((void*)v20, 0x4);  // cold
            u64 t19 = (u64)(v25 + (u64)v26);  // cold
            m17 = t19;  // cold
        }
        At<u32>((void*)v20, 0x0) = v23;  // cold
        u32 v27 = At<u32>((void*)m17, 0x0);  // cold
        u32 t20 = (u32)(v27 & 0xFFFFFFu);  // cold
        f32 t21 = (f32)(u32)t20;  // cold
        f32 l45 = t21;  // cold
        u64 l46 = m17;  // cold
        u64 l47 = (u64)v27;  // cold
        for (;;) {  // cold
            f32 t22 = l45 * 0.125f;  // cold
            if (!(t22 < t18)) {  // cold
                break;
            } else {
                u32 t23 = (u32)((u32)l47 >> 22);  // cold
                u64 t24 = (u64)((u64)t23 & 0x3FCull);  // cold
                u64 t25 = (u64)(l46 + t24);  // cold
                u64 t26 = (u64)(t25 + 0x4ull);  // cold
                u32 t27 = (u32)((u32)t26 - (u32)v25);  // cold
                At<u32>((void*)v20, 0x4) = t27;  // cold
                u32 v28 = At<u32>((void*)t25, 0x4);  // cold
                u32 t28 = (u32)(v28 & 0xFFFFFFu);  // cold
                f32 t29 = (f32)(u32)t28;  // cold
                f32 nl45 = t29;  // cold
                u64 nl46 = t26;  // cold
                u64 nl47 = (u64)v28;  // cold
                l45 = nl45;  // cold
                l46 = nl46;  // cold
                l47 = nl47;  // cold
                continue;
            }
        }
    }
    return m15;
}


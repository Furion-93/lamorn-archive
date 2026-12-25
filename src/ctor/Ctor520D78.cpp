// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100520500(void*, void*) __asm__("Fn_7100520500");

struct Obj520D78 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
};

u64 Fn_7100520D78(Obj520D78* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100520D78");

// 0x7100520D78
u64 Fn_7100520D78(Obj520D78* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0x8];
    u32 v0 = (u32)At<u8>(a2, 0x1C);
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 m49;
    if (t0 != 0xD8u) {
        m49 = (u64)(u64)self;
    } else {
        u32 v1 = self->mUnk00;
        u64 m44;
        if ((u32)(v1 + 0x1u) != 0) {
            u32 v2 = self->mUnk04;
            u64 t1 = (u64)(a1) + 0x6F0298ull;
            u64 v3 = At<u64>((void*)t1, 0x0);
            u64 v4 = At<u64>((void*)v3, 0x8);
            u64 m39;
            if (v2 == 0) {
                u64 v5 = At<u64>((void*)v4, 0x1A0);
                u64 v6 = (u64)(s32)At<u32>((void*)v5, 0x70);
                u64 m34;
                if ((u32)v6 == 0) {
                    m34 = (u64)(u64)self;
                } else {
                    u64 t2 = (u64)((u64)(u64)((u8*)v5 + 0x78) + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0xF80u);
                    u64 m29;
                    f32 l0 = f0;
                    f32 l1 = f1;
                    f32 l2 = f2;
                    f32 l3 = f3;
                    f32 l4 = f4;
                    f32 l5 = f5;
                    f32 l6 = f6;
                    f32 l7 = f7;
                    u64 l8 = (u64)(u64)self;
                    u64 l9 = (u64)(u64)(u8*)v5 + 0x78;
                    u64 l10 = (u64)(u64)(u8*)v5 + 0x268;
                    u64 l11 = a3;
                    u64 l12 = a4;
                    u64 l13 = a5;
                    u64 l14 = a6;
                    u64 l15 = a7;
                    for (;;) {
                        u64 v7 = (u64)(s32)At<u32>((void*)l9, 0x8);
                        u64 m24;
                        if ((u32)v7 != 0) {
                            u64 t3 = (u64)((u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x1E8u);
                            u64 m19;
                            u64 l16 = t3;
                            u64 l17 = l10;
                            for (;;) {
                                u32 v8 = At<u32>((void*)l17, 0x0);
                                if (v8 == v1) {
                                    u64 v9 = At<u64>((void*)v5, 0x38);
                                    At<void*>(loc8, 0x0) = (u8*)l17 - 0x1E0;
                                    if (v9 != 0) {
                                        f32 l18 = l0;
                                        f32 l19 = l1;
                                        f32 l20 = l2;
                                        f32 l21 = l3;
                                        f32 l22 = l4;
                                        f32 l23 = l5;
                                        f32 l24 = l6;
                                        f32 l25 = l7;
                                        u64 l26 = l8;
                                        u64 l27 = v9;
                                        u64 l28 = l11;
                                        u64 l29 = l12;
                                        u64 l30 = l13;
                                        u64 l31 = l14;
                                        u64 l32 = l15;
                                        for (;;) {
                                            u64 v10 = At<u64>((void*)l27, 0x18);
                                            u64 v11 = At<u64>((void*)l27, 0x20);
                                            u64 v12 = At<u64>((void*)l27, 0x28);
                                            u64 t4 = (u64)(v10 + (u64)((s64)v12 >> 1));
                                            u64 m0;
                                            if ((((u32)v12 >> 0) & 1) == 0) {
                                                m0 = v11;
                                            } else {
                                                u64 v13 = At<u64>((void*)t4, 0x0);
                                                u64 t5 = (u64)((u8*)v13) + v11;
                                                u64 v14 = At<u64>((void*)t5, 0x0);
                                                m0 = v14;
                                            }
                                            u64 v15 = At<u64>((void*)l27, 0x10);
                                            Floats4f r0 = ((Floats4f (*)(u64, void*, u32))m0)(t4, a1, (u64)v1);
                                            if (v15 == 0) {
                                                break;
                                            } else {
                                                f32 nl18 = r0.f0;
                                                f32 nl19 = r0.f1;
                                                f32 nl20 = r0.f2;
                                                f32 nl21 = r0.f3;
                                                u64 nl26 = 0x0;
                                                u64 nl27 = v15;
                                                l18 = nl18;
                                                l19 = nl19;
                                                l20 = nl20;
                                                l21 = nl21;
                                                l26 = nl26;
                                                l27 = nl27;
                                                continue;
                                            }
                                        }
                                    }
                                    u64 r1 = Fn_7100520500((u8*)l9 + 0x8, (loc8 + 0x0));
                                    m19 = r1;
                                    break;
                                } else {
                                    u64 t6 = (u64)(l16 - 0x1E8ull);
                                    if (l16 == 0x1E8ull) {
                                        m19 = l8;
                                        break;
                                    } else {
                                        u64 nl16 = t6;
                                        u64 nl17 = (u64)(u64)(u8*)l17 + 0x1E8;
                                        l16 = nl16;
                                        l17 = nl17;
                                        continue;
                                    }
                                }
                            }
                            m24 = m19;
                        } else {
                            m24 = l8;
                        }
                        if ((u64)(u64)((u8*)l9 + 0xF80) != t2) {
                            u64 nl8 = m24;
                            u64 nl9 = (u64)(u64)(u8*)l9 + 0xF80;
                            u64 nl10 = (u64)(u64)(u8*)l10 + 0xF80;
                            l8 = nl8;
                            l9 = nl9;
                            l10 = nl10;
                            continue;
                        } else {
                            m29 = m24;
                            break;
                        }
                    }
                    m34 = m29;
                }
                m39 = m34;
            } else {
                u64 v16 = At<u64>((void*)v4, 0x1C8);
                u64 v17 = At<u64>((void*)v16, 0x0);
                u64 v18 = At<u64>((void*)v17, 0x18);
                u64 r2 = ((u64 (*)(u64))v18)(v16);
                u64 v19 = At<u64>((void*)r2, 0x0);
                u64 v20 = At<u64>((void*)v19, 0x18);
                u64 r3 = ((u64 (*)(u64, void*, u32))v20)(r2, a1, (u64)v1);
                m39 = r3;
            }
            m44 = m39;
        } else {
            m44 = (u64)(u64)self;
        }
        self->mUnk00 = 0xFFFFFFFF;
        m49 = m44;
    }
    return m49;
}

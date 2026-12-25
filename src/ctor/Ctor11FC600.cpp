// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj11FC600 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x18];
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x14];
    u64 mUnk40;  // 0x40
};

u64 Init11FC600(Obj11FC600* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71011FC600
u64 Init11FC600(Obj11FC600* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk40;
    u64 m49;
    if (v0 == 0) {
        m49 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnk08;
        u64 m7;
        u64 m5;
        if (v1 == 0) {
            m7 = v0;
            m5 = (u64)(u64)self;
        } else {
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
            u64 l9 = v1;
            u64 l10 = a3;
            u64 l11 = a4;
            u64 l12 = a5;
            u64 l13 = a6;
            u64 l14 = a7;
            for (;;) {
                u64 v2 = At<u64>((void*)l9, 0x18);
                u64 v3 = At<u64>((void*)l9, 0x20);
                u64 v4 = At<u64>((void*)l9, 0x28);
                u64 t0 = (u64)(v2 + (u64)((s64)v4 >> 1));
                u64 m0;
                if ((((u32)v4 >> 0) & 1) == 0) {
                    m0 = v3;
                } else {
                    u64 v5 = At<u64>((void*)t0, 0x0);
                    u64 t1 = (u64)((u8*)v5) + v3;
                    u64 v6 = At<u64>((void*)t1, 0x0);
                    m0 = v6;
                }
                u64 v7 = At<u64>((void*)l9, 0x10);
                Floats4f r0 = ((Floats4f (*)(u64, void*, u64))m0)(t0, a1, v0);
                if (v7 != 0) {
                    f32 nl0 = r0.f0;
                    f32 nl1 = r0.f1;
                    f32 nl2 = r0.f2;
                    f32 nl3 = r0.f3;
                    u64 nl8 = 0x0;
                    u64 nl9 = v7;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l8 = nl8;
                    l9 = nl9;
                    continue;
                } else {
                    m2 = 0x0;
                    break;
                }
            }
            u64 v8 = self->mUnk40;
            m7 = v8;
            m5 = m2;
        }
        u64 v9 = At<u64>(a1, 0x6F0268);
        u64 v10 = At<u64>((void*)v9, 0x20);
        u64 m46;
        u64 m42;
        if (v10 == 0) {
            m46 = v10;
            m42 = m5;
        } else {
            u64 v11 = At<u64>((void*)v10, 0xF0);
            u64 v12 = (u64)(s32)At<u32>((void*)v10, 0xE8);
            u64 m20;
            if ((u32)v12 == 0) {
                u64 t2 = (u64)(v11 + (v12 << 2));
                u64 m9;
                if (v11 == t2) {
                    m9 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v13 = At<u64>((void*)v10, 0xB0);
                    u64 t3 = (u64)(v11 - v11);
                    u64 t4 = (u64)(v13 + t3);
                    m9 = t4;
                }
                m20 = m9;
            } else {
                u64 t5 = (u64)(v12 << 2);
                u64 m13;
                u64 l15 = v11;
                u64 l16 = t5;
                for (;;) {
                    u32 v14 = At<u32>((void*)l15, 0x0);
                    if (v14 == 0xFB450C40u) {
                        u64 t6 = (u64)&((f32*)(v11))[v12];
                        if ((u8*)l15 == (u8*)t6) {
                            m13 = (u64)(u64)G_71013CE3C0;
                            break;
                        } else {
                            u64 v15 = At<u64>((void*)v10, 0xB0);
                            u64 t7 = (u64)(l15 - v11);
                            u64 t8 = (u64)(v15 + t7);
                            m13 = t8;
                            break;
                        }
                    } else {
                        u64 t9 = (u64)(l16 - 0x4ull);
                        if (l16 != 0x4ull) {
                            u64 nl15 = (u64)(u64)(u8*)l15 + 0x4;
                            u64 nl16 = t9;
                            l15 = nl15;
                            l16 = nl16;
                            continue;
                        } else {
                            m13 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    }
                }
                m20 = m13;
            }
            u32 v16 = At<u32>((void*)m20, 0x0);
            u32 m41;
            u64 m38;
            if ((u32)(v16 + 0x1u) == 0) {
                m41 = 0x0;
                m38 = m5;
            } else {
                u64 t10 = (u64)((u64)v16 & 0x1FFFFull);
                u64 t11 = (u64)((u64)(u64)a1 + (t10 << 4));
                u64 t12 = (u64)((u8*)t11) + 0x570160ull;
                u64 v17 = At<u64>((void*)t12, 0x0);
                u32 m37;
                u64 m35;
                if (v17 == 0) {
                    m37 = 0x0;
                    m35 = m5;
                } else {
                    u32 v18 = At<u32>((void*)v17, 0x18);
                    u32 m34;
                    u64 m32;
                    if (v18 != v16) {
                        m34 = 0x0;
                        m32 = m5;
                    } else {
                        u32 v19 = (u32)At<u8>((void*)v17, 0x1C);
                        u32 t13 = (u32)(v19 & 0x6u);
                        u32 m31;
                        u64 m29;
                        if (t13 != 0x2u) {
                            m31 = 0x0;
                            m29 = m5;
                        } else {
                            u64 v20 = At<u64>((void*)v17, 0x0);
                            u64 v21 = At<u64>((void*)v20, 0x10);
                            u64 r1 = ((u64 (*)(u64))v21)(v17);
                            u32 m28;
                            u64 m26;
                            if ((u32)r1 != 0xFB450C40u) {
                                m28 = 0x0;
                                m26 = r1;
                            } else {
                                u64 v22 = At<u64>((void*)v17, 0x0);
                                u64 v23 = At<u64>((void*)v22, 0x10);
                                u64 r2 = ((u64 (*)(u64))v23)(v17);
                                u32 m25;
                                if ((u32)r2 != 0xFB450C40u) {
                                    m25 = 0x0;
                                } else {
                                    u64 t14 = (u64)((u8*)v17) + 0x2309ull;
                                    u32 v24 = (u32)At<u8>((void*)t14, 0x0);
                                    u32 m24;
                                    if (v24 != 0) {
                                        m24 = 0x1;
                                    } else {
                                        m24 = 0x0;
                                    }
                                    m25 = m24;
                                }
                                m28 = m25;
                                m26 = r2;
                            }
                            m31 = m28;
                            m29 = m26;
                        }
                        m34 = m31;
                        m32 = m29;
                    }
                    m37 = m34;
                    m35 = m32;
                }
                m41 = m37;
                m38 = m35;
            }
            m46 = (u64)m41;
            m42 = m38;
        }
        At<u8>((void*)m7, 0x180) = (u8)(u32)m46;
        u64 v25 = At<u64>(a1, 0x6F02F0);
        u64 m47;
        if (v25 == 0) {
            m47 = m42;
        } else {
            u64 v26 = self->mUnk40;
            u64 r3 = Fn_memcpy((u8*)v26 + 0x140, (u8*)v25 + 0x3FC, 0x3C);
            m47 = r3;
        }
        u64 v27 = self->mUnk40;
        u32 v28 = At<u32>(a1, 0x6F0924);
        At<u32>((void*)v27, 0x1B8) = v28;
        u64 v29 = self->mUnk40;
        u32 v30 = self->mUnk28;
        At<u32>((void*)v29, 0x1BC) = v30;
        u32 v31 = self->mUnk28;
        u32 t15 = (u32)(v31 + 0x1u);
        u32 t16 = (u32)(v31 + 0x3u);
        u32 t17 = (u32)((((u32)(t15 + 0x2u) < t15)) ? t16 : v31 + 1);
        self->mUnk28 = t17;
        m49 = m47;
    }
    return m49;
}

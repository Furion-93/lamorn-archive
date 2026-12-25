// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_7100A706F0(void*, void*, void*) __asm__("Fn_7100A706F0");

struct ObjD20794 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x80];
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x84];
    u64 mUnk140;  // 0x140
    u8 mPad148[0x8];
    f32 mUnk150;  // 0x150
};

u64 InitD20794(f32 f0, f32 f1, f32 f2, f32 f3, ObjD20794* self, u8* a1);

// 0x7100D20794
u64 InitD20794(f32 f0, f32 f1, f32 f2, f32 f3, ObjD20794* self, u8* a1) {
    u32 v0 = self->mUnkB8;
    f32 m11;
    f32 m12;
    f32 m13;
    f32 m14;
    if (v0 == 0) {
        m11 = f0;
        m12 = f1;
        m13 = f2;
        m14 = f3;
    } else {
        f32 v1 = At<f32>(G_71013BEEAC, 0);
        f32 m6;
        f32 m7;
        f32 m8;
        f32 l0 = f0;
        f32 l1 = f3;
        u64 l2 = (u64)v0;
        for (;;) {
            u64 v2 = self->mUnk140;
            f32 v3 = At<f32>((void*)v2, 0xC);
            if (l0 > 0.0f) {
                u32 m1;
                f32 m0;
                if (v3 <= l0) {
                    f32 t0 = l0 - v3;
                    u32 t1 = (u32)((u32)l2 - 0x1u);
                    u64 t2 = (u64)(((u64)((u64)v2 + 0x10) == (u64)((u64)self + 0x13C)) ? (u64)((u64)self + 0xBC) : (u64)((u64)v2 + 0x10));
                    self->mUnkB8 = t1;
                    self->mUnk140 = t2;
                    m1 = t1;
                    m0 = t0;
                } else {
                    f32 t3 = v3 - f0;
                    At<f32>((void*)v2, 0xC) = t3;
                    u32 v4 = self->mUnkB8;
                    m1 = v4;
                    m0 = 0.0f;
                }
                if (m1 != 0) {
                    f32 nl0 = m0;
                    u64 nl2 = (u64)m1;
                    l0 = nl0;
                    l2 = nl2;
                    continue;
                } else {
                    m6 = m0;
                    m7 = v3;
                    m8 = l1;
                    break;
                }
            } else {
                f32 t4 = __builtin_fabsf(v3);
                if (!(t4 < v1)) {
                    m6 = l0;
                    m7 = v3;
                    m8 = t4;
                    break;
                } else {
                    u32 m4;
                    f32 m3;
                    if (v3 <= l0) {
                        f32 t5 = l0 - v3;
                        u32 t6 = (u32)((u32)l2 - 0x1u);
                        u64 t7 = (u64)(((u64)((u64)v2 + 0x10) == (u64)((u64)self + 0x13C)) ? (u64)((u64)self + 0xBC) : (u64)((u64)v2 + 0x10));
                        self->mUnkB8 = t6;
                        self->mUnk140 = t7;
                        m4 = t6;
                        m3 = t5;
                    } else {
                        f32 t8 = v3 - f0;
                        At<f32>((void*)v2, 0xC) = t8;
                        u32 v5 = self->mUnkB8;
                        m4 = v5;
                        m3 = 0.0f;
                    }
                    if (m4 != 0) {
                        f32 nl0 = m3;
                        f32 nl1 = t4;
                        u64 nl2 = (u64)m4;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        m6 = m3;
                        m7 = v3;
                        m8 = t4;
                        break;
                    }
                }
            }
        }
        m11 = v1;
        m12 = m6;
        m13 = m7;
        m14 = m8;
    }
    u64 v6 = self->mUnk30;
    u32 v7 = (u32)At<u8>((void*)v6, 0x50);
    u64 m71;
    if (v7 == 0) {
        m71 = (u64)(u64)self;
    } else {
        u64 t9 = (u64)(a1) + 0x6F0268ull;
        u64 v8 = At<u64>((void*)t9, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x20);
        u64 m69;
        if (v9 == 0) {
            m69 = (u64)(u64)self;
        } else {
            u64 v10 = At<u64>((void*)v9, 0xF0);
            u64 v11 = (u64)(s32)At<u32>((void*)v9, 0xE8);
            u64 m25;
            if ((u32)v11 == 0) {
                u64 t10 = (u64)(v10 + (v11 << 2));
                u64 m16;
                if (v10 == t10) {
                    m16 = (u64)(u64)G_71013CE3C0;  // cold
                } else {
                    u64 v12 = At<u64>((void*)v9, 0xB0);
                    u64 t11 = (u64)(v10 - v10);
                    u64 t12 = (u64)(v12 + t11);
                    m16 = t12;
                }
                m25 = m16;
            } else {
                u64 t13 = (u64)(v11 << 2);
                u64 m19;
                u64 l3 = v10;
                u64 l4 = t13;
                for (;;) {
                    u32 v13 = At<u32>((void*)l3, 0x0);
                    if (v13 == 0x97EE0FEAu) {
                        u64 t14 = (u64)&((f32*)(v10))[v11];
                        if (l3 == t14) {
                            m19 = (u64)(u64)G_71013CE3C0;  // cold
                            break;
                        } else {
                            u64 v14 = At<u64>((void*)v9, 0xB0);
                            u64 t15 = (u64)(l3 - v10);
                            u64 t16 = (u64)(v14 + t15);
                            m19 = t16;
                            break;
                        }
                    } else {
                        u64 t17 = (u64)(l4 - 0x4ull);
                        if (l4 != 0x4ull) {
                            u64 nl3 = (u64)((u64)l3 + 0x4);
                            u64 nl4 = t17;
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            m19 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    }
                }
                m25 = m19;
            }
            u32 v15 = At<u32>((void*)m25, 0x0);
            u64 m64;
            u64 m62;
            if ((u32)(v15 + 0x1u) == 0) {
                m64 = 0x0;  // cold
                m62 = (u64)(u64)self;  // cold
            } else {
                u64 t18 = (u64)((u64)v15 & 0x1FFFFull);
                u64 t19 = (u64)((u64)(u64)a1 + (t18 << 4));
                u64 t20 = (u64)((u8*)t19) + 0x570160ull;
                u64 v16 = At<u64>((void*)t20, 0x0);
                u64 m57;
                u64 m55;
                if (v16 == 0) {
                    m57 = 0x0;  // cold
                    m55 = (u64)(u64)self;  // cold
                } else {
                    u32 v17 = At<u32>((void*)v16, 0x18);
                    u64 m50;
                    u64 m48;
                    if (v17 != v15) {
                        m50 = 0x0;  // cold
                        m48 = (u64)(u64)self;  // cold
                    } else {
                        u32 v18 = (u32)At<u8>((void*)v16, 0x1C);
                        u32 t21 = (u32)(v18 & 0x6u);
                        u64 m43;
                        u64 m41;
                        if (t21 != 0x2u) {
                            m43 = 0x0;  // cold
                            m41 = (u64)(u64)self;  // cold
                        } else {
                            u64 v19 = At<u64>((void*)v16, 0x0);
                            u64 v20 = At<u64>((void*)v19, 0x10);
                            u64 r0 = ((u64 (*)(u64, f32, f32, f32, f32))v20)(v16, m11, m12, m13, m14);
                            u64 m36;
                            u64 m34;
                            if ((u32)r0 != 0x97EE0FEAu) {
                                m36 = 0x0;  // cold
                                m34 = r0;  // cold
                            } else {
                                u64 v21 = At<u64>((void*)v16, 0x0);
                                u64 v22 = At<u64>((void*)v21, 0x10);
                                u64 r1 = ((u64 (*)(u64))v22)(v16);
                                u64 m29;
                                if ((u32)r1 != 0x97EE0FEAu) {
                                    m29 = 0x0;  // cold
                                } else {
                                    m29 = v16;
                                }
                                m36 = m29;
                                m34 = r1;
                            }
                            m43 = m36;
                            m41 = m34;
                        }
                        m50 = m43;
                        m48 = m41;
                    }
                    m57 = m50;
                    m55 = m48;
                }
                m64 = m57;
                m62 = m55;
            }
            u64 t22 = (u64)((m64 == 0x0ull) ? (u64)(u64)G_71013BFA7C : (u64)((u64)m64 + 0x67C));
            f32 v23 = At<f32>((void*)t22, 0x0);
            u64 v24 = self->mUnk30;
            u64 t23 = (u64)((m64 == 0x0ull) ? (u64)(u64)(G_71013BFA7C + 0x8) : (u64)((u64)m64 + 0x684));
            f32 v25 = At<f32>((void*)t23, 0x0);
            f32 t24 = v25 * v25;
            f32 t25 = __builtin_elementwise_fma(v23, v23, t24);
            f32 v26 = At<f32>((void*)v24, 0x48);
            f32 t26 = v26 * v26;
            u64 m67;
            if (!(t25 > t26)) {
                f32 v27 = self->mUnk150;  // cold
                f32 t27 = v27 - f0;  // cold
                self->mUnk150 = t27;  // cold
                u64 m65;  // cold
                if (!(t27 <= 0.0f)) {  // cold
                    m65 = m62;  // cold
                } else {
                    u64 v28 = At<u64>((void*)v9, 0x38);  // cold
                    u64 r2 = Fn_7100A706F0(self, a1, (u8*)v28 + 0x3C);  // cold
                    if (!((((u32)r2 >> 0) & 1) == 0)) {  // cold
                        u64 v29 = self->mUnk30;  // cold
                        f32 v30 = self->mUnk150;  // cold
                        f32 v31 = At<f32>((void*)v29, 0x4C);  // cold
                        f32 t28 = v31 + v30;  // cold
                        self->mUnk150 = t28;  // cold
                    }
                    m65 = r2;  // cold
                }
                m67 = m65;  // cold
            } else {
                f32 v32 = At<f32>((void*)v24, 0x4C);
                self->mUnk150 = v32;
                m67 = m62;
            }
            m69 = m67;
        }
        m71 = m69;
    }
    return m71;
}

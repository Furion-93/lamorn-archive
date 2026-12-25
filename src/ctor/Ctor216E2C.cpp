// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_71002170A4(u64, u64, void*) __asm__("Fn_71002170A4");
u64 Fn_71002171F4(u64) __asm__("Fn_71002171F4");
f32 Fn_7100AFBA80(u64, u64, void*) __asm__("Fn_7100AFBA80");

struct Obj216E2C {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x4];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
};

u64 Fn_7100216E2C(Obj216E2C* self, u8* a1, u64 a2, f32 f0) __asm__("Fn_7100216E2C");

// 0x7100216E2C
u64 Fn_7100216E2C(Obj216E2C* self, u8* a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0xA0];
    u32 v0 = self->mUnk18;
    if ((s32)v0 < (s32)0x1u) {
        return 0xFFFFFFFF00000000;  // cold
    } else {
        At<void*>(frame, 0x8) = (u8*)a1 + 0x4;
        u64 m42;
        f32 m41;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = 0x42C80000;
        u64 l3 = 0x0;
        u64 l4 = 0x8;
        u64 l5 = (u64)v0;
        for (;;) {
            u64 v1 = self->mUnk20;
            u64 t0 = (u64)(v1 + l3 * 0x28ull);
            u32 v2 = At<u32>((void*)t0, 0x0);
            if (v2 == (u32)a2) {
                if ((s64)(u64)((u64)l3 + 0x1) < (s64)(u64)(s32)(u32)l5) {
                    u64 nl3 = (u64)((u64)l3 + 0x1);
                    u64 nl4 = (u64)((u64)l4 + 0x28);
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    m42 = 0xFFFFFFFF00000000;
                    m41 = l0;
                    break;
                }
            } else {
                u32 v3 = self->mUnk08;
                f32 m37;
                f32 m36;
                u64 m38;
                u64 m39;
                if (v3 == 0) {
                    f32 t1 = __builtin_bit_cast(f32, (u32)l2);
                    m37 = t1;
                    m36 = l0;
                    m38 = l1;
                    m39 = l2;
                } else {
                    f32 t2 = __builtin_bit_cast(f32, (u32)l2);
                    u64 v4 = At<u64>(frame, 0x8);
                    u64 t3 = (u64)(v1 + l4);
                    f32 t4 = ((s32)v3 > (s32)0x0u) ? 0.0f : t2;
                    u32 m34;
                    u64 m33;
                    f32 m30;
                    f32 m29;
                    u64 m32;
                    f32 l6 = t2;
                    f32 l7 = t4;
                    u64 l8 = l1;
                    u64 l9 = l2;
                    u64 l10 = 0x0;
                    u64 l11 = v4;
                    u64 l12 = 0x8;
                    for (;;) {
                        u64 v5 = self->mUnk10;
                        u64 t5 = (u64)(v5 + l12);
                        u32 v6 = At<u32>((void*)l11, 0x4);
                        f32 v7 = At<f32>((void*)t5, 0x4);
                        f32 m26;
                        u64 m27;
                        u64 m28;
                        if (v6 >= 0x5u) {
                            f32 m5;
                            if (v6 != 0x5u) {
                                m5 = 0.0f;
                            } else {
                                u64 t6 = (u64)((u8*)v5) + l12;
                                u32 v8 = At<u32>((void*)t6, 0x0);
                                f32 m2;
                                if (v8 != 0) {
                                    m2 = 0.0f;
                                } else {
                                    u64 t7 = (u64)&((f32*)(t3))[l10];
                                    u32 v9 = At<u32>((void*)t7, 0x0);
                                    f32 m0;
                                    if (v9 == 0x1344B4AAu) {
                                        m0 = 1.0f;
                                    } else {
                                        u32 v10 = At<u32>((void*)l11, 0x0);
                                        f32 t8 = (v10 == v9) ? 1.0f : 0.0f;
                                        m0 = t8;
                                    }
                                    m2 = m0;
                                }
                                m5 = m2;
                            }
                            m26 = m5;
                            m27 = l8;
                            m28 = l9;
                        } else {
                            u64 t9 = (u64)((u8*)v5) + l12;
                            u32 v11 = At<u32>((void*)t9, 0x0);
                            f32 m23;
                            u64 m24;
                            u64 m25;
                            if (v11 != 0) {
                                u64 t10 = (u64)(t5 - 0x8ull);
                                f32 m10;
                                u64 m11;
                                if (v11 != 0x1u) {
                                    f32 m8;  // cold
                                    u64 m9;  // cold
                                    if (v11 != 0x2u) {  // cold
                                        m8 = 0.0f;  // cold
                                        m9 = t10;  // cold
                                    } else {
                                        u64 t11 = (u64)&((f32*)(t3))[l10];  // cold
                                        u32 v12 = At<u32>((void*)t11, 0x0);  // cold
                                        At<u32>(frame, 0x18) = v12;  // cold
                                        f32 r0 = Fn_7100AFBA80(t10, l11, (frame + 0x18));  // cold
                                        u64 xj0_0 = JUNK_X(0);  // cold
                                        m8 = r0;  // cold
                                        m9 = xj0_0;  // cold
                                    }
                                    m10 = m8;  // cold
                                    m11 = m9;  // cold
                                } else {
                                    u64 t12 = (u64)&((f32*)(t3))[l10];
                                    u32 v13 = At<u32>((void*)t12, 0x0);
                                    At<u32>(frame, 0x1C) = v13;
                                    f32 r1 = Fn_71002170A4(t10, l11, (frame + 0x1C));
                                    u64 xj1_0 = JUNK_X(0);
                                    m10 = r1;
                                    m11 = xj1_0;
                                }
                                m23 = m10;
                                m24 = m11;
                                m25 = 0x42C80000;
                            } else {
                                u64 t13 = (u64)&((f32*)(t3))[l10];
                                u32 v14 = At<u32>((void*)t13, 0x0);
                                f32 m20;
                                u64 m21;
                                u64 m22;
                                if (v6 != 0x4u) {
                                    f32 m15;
                                    u64 m16;
                                    u64 m17;
                                    if (v6 > 0x3u) {
                                        m15 = 0.0f;
                                        m16 = l8;
                                        m17 = l9;
                                    } else {
                                        f32 m12;
                                        u64 m13;
                                        u64 m14;
                                        switch (v6) {
                                        case 0:
                                            {
                                                u32 v15 = At<u32>((void*)l11, 0x0);
                                                f32 t14 = (v15 == v14) ? 1.0f : 0.0f;
                                                m12 = t14;
                                                m13 = l8;
                                                m14 = l9;
                                            }
                                            break;
                                        case 3:
                                            {
                                                u32 v16 = (u32)At<u8>((void*)l11, 0x0);
                                                f32 t15 = (v16 == (u32)(u8)v14) ? 1.0f : 0.0f;
                                                m12 = t15;
                                                m13 = l8;
                                                m14 = l9;
                                            }
                                            break;
                                        case 2:
                                            {
                                                f32 v17 = At<f32>((void*)l11, 0x0);
                                                f32 t16 = __builtin_bit_cast(f32, v14);
                                                f32 t17 = __builtin_fabsf(v17 - t16);
                                                f32 t18 = (t17 < 1.1920928955078125e-07f) ? 1.0f : 0.0f;
                                                m12 = t18;
                                                m13 = l8;
                                                m14 = l9;
                                            }
                                            break;
                                        case 1:
                                            {
                                                u64 r2 = Fn_71002171F4(l11);
                                                f32 t19 = ((u32)r2 == v14) ? 1.0f : 0.0f;
                                                m12 = t19;
                                                m13 = r2;
                                                m14 = 0x42C80000;
                                            }
                                            break;
                                        }
                                        m15 = m12;
                                        m16 = m13;
                                        m17 = m14;
                                    }
                                    m20 = m15;
                                    m21 = m16;
                                    m22 = m17;
                                } else {
                                    f32 m18;
                                    if ((u32)(v14 + 0x2u) == 0) {
                                        m18 = 1.0f;
                                    } else {
                                        u32 v18 = At<u32>((void*)l11, 0x0);
                                        f32 t20 = (v18 == v14) ? 1.0f : 0.0f;
                                        m18 = t20;
                                    }
                                    m20 = m18;
                                    m21 = l8;
                                    m22 = l9;
                                }
                                m23 = m20;
                                m24 = m21;
                                m25 = m22;
                            }
                            m26 = m23;
                            m27 = m24;
                            m28 = m25;
                        }
                        f32 t21 = __builtin_elementwise_fma(v7, m26, l7);
                        u32 v19 = At<u32>((void*)l11, 0x4);
                        u32 v20 = self->mUnk08;
                        f32 t22 = ((u32)(v19 + 0x1u) == 0) ? l7 : t21;
                        if ((u64)((u64)l10 + 0x1) < (u64)(u32)v20) {
                            f32 nl6 = t21;
                            f32 nl7 = t22;
                            u64 nl8 = m27;
                            u64 nl9 = m28;
                            u64 nl10 = (u64)((u64)l10 + 0x1);
                            u64 nl11 = (u64)((u64)l11 + 0x8);
                            u64 nl12 = (u64)((u64)l12 + 0x18);
                            l6 = nl6;
                            l7 = nl7;
                            l8 = nl8;
                            l9 = nl9;
                            l10 = nl10;
                            l11 = nl11;
                            l12 = nl12;
                            continue;
                        } else {
                            m34 = v20;
                            m33 = m28;
                            m30 = t22;
                            m29 = t21;
                            m32 = m27;
                            break;
                        }
                    }
                    f32 m35;
                    if (m34 != 0) {
                        m35 = m30;
                    } else {
                        f32 t23 = __builtin_bit_cast(f32, (u32)m33);
                        m35 = t23;
                    }
                    m37 = m35;
                    m36 = m29;
                    m38 = m32;
                    m39 = m33;
                }
                if (m37 >= f0) {
                    u32 t24 = __builtin_bit_cast(u32, m37);
                    u64 t25 = (u64)(l3 & 0xFFFFFFFFull);
                    u32 v21 = At<u32>((void*)t0, 0x0);
                    u64 t26 = (u64)((u64)t24 | ((u64)v21 << 32));
                    m42 = t26;
                    m41 = m36;
                    break;
                } else {
                    u32 v22 = self->mUnk18;
                    if ((s64)(u64)((u64)l3 + 0x1) < (s64)(u64)(s32)v22) {
                        f32 nl0 = m36;
                        u64 nl1 = m38;
                        u64 nl2 = m39;
                        u64 nl3 = (u64)((u64)l3 + 0x1);
                        u64 nl4 = (u64)((u64)l4 + 0x28);
                        u64 nl5 = (u64)v22;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        m42 = 0xFFFFFFFF00000000;
                        m41 = m36;
                        break;
                    }
                }
            }
        }
        return m42;
    }
}

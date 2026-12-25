// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE750 __asm__("g_71013BE750");
extern const f32 G_71013BEC88 __asm__("g_71013BEC88");
extern const f32 G_71013BECC8 __asm__("g_71013BECC8");
extern const f32 G_71013BED4C __asm__("g_71013BED4C");
f32 Fn_log10f(f32) __asm__("log10f");
f32 Fn_sqrtf(f32) __asm__("sqrtf");

struct Obj785CC0 {
    u8 mData[1];
};

f32 Fn_7100785CC0(Obj785CC0* self, u8* a1) __asm__("Fn_7100785CC0");

// 0x7100785CC0
f32 Fn_7100785CC0(Obj785CC0* self, u8* a1) {
    alignas(16) u8 frame[0xA0];
    u64 v0 = At<u64>(self, 0x8);
    f32 v1 = G_71013BEC88;
    f32 v2 = At<f32>(self, 0x0);
    At<u64>(self, 0x4) = v0;
    At<f32>(frame, 0x6C) = v1;
    f32 v3 = G_71013BECC8;
    u64 v4 = At<u64>(self, 0x10);
    At<u64>(self, 0xC) = v4;
    f32 v5 = G_71013BED4C;
    At<f32>(frame, 0xC) = v3;
    f32 v6 = G_71013BE750;
    At<f32>(frame, 0x68) = v6;
    f32 m28;
    u64 m39;
    f32 l0 = v6;
    f32 l1 = v2;
    u64 l2 = (u64)(u64)self;
    for (;;) {
        f32 m14;
        f32 m15;
        u64 m21;
        if (!(l1 == 100.0f)) {
            At<f32>(self, 0x14) = l1;
            At<u32>(self, 0x0) = 0x42C80000;
            m14 = l1;
            m15 = 100.0f;
            m21 = l2;
        } else {
            u32 v7 = At<u32>(a1, 0x0);
            f32 m3;
            u32 m5;
            f32 m4;
            f32 m1;
            f32 l3 = 100.0f;
            u64 l4 = (u64)v7;
            for (;;) {
                u32 t0 = (u32)(0x3039u + (u32)l4 * 0x41C64E6Du);
                u32 t1 = (u32)(t0 & 0xFFFFFFFu);
                u32 t2 = (u32)(0x3039u + t0 * 0x41C64E6Du);
                f32 t3 = (f32)(u32)t1;
                u32 t4 = (u32)(t2 & 0xFFFFFFFu);
                f32 t5 = (f32)(u32)t4;
                f32 t6 = t3 * 3.725290298461914e-09f;
                f32 t7 = __builtin_elementwise_fma(t6, 2.0f, -1.0f);
                f32 t8 = t5 * 3.725290298461914e-09f;
                f32 t9 = __builtin_elementwise_fma(t8, 2.0f, -1.0f);
                f32 t10 = t9 * t9;
                f32 t11 = __builtin_elementwise_fma(t7, t7, t10);
                if (t11 >= 1.0f) {
                    f32 nl3 = t10;
                    u64 nl4 = (u64)t2;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    m3 = t11;
                    m5 = t2;
                    m4 = t7;
                    m1 = t9;
                    break;
                }
            }
            At<u32>(a1, 0x0) = m5;
            f32 r0 = Fn_log10f(m3);
            u64 xj0_0 = JUNK_X(0);
            f32 t12 = r0 * -2.0f;
            f32 t13 = t12 / m3;
            f32 t14 = ({ f32 r_; __asm__("fsqrt %s0, %s1" : "=w"(r_) : "w"(t13)); r_; });
            f32 m7;
            u64 m11;
            if ((t14 != t14 || t14 != t14)) {
                f32 r1 = Fn_sqrtf(t13);  // cold
                u64 xj1_0 = JUNK_X(0);  // cold
                m7 = r1;  // cold
                m11 = xj1_0;  // cold
            } else {
                m7 = t14;
                m11 = xj0_0;
            }
            f32 t15 = m4 * m7;
            f32 t16 = m1 * m7;
            f32 t17 = t15 / 1.5f;
            f32 t18 = t16 / 1.5f;
            f32 t19 = (t17 > 1.0f) ? 1.0f : t17;
            f32 t20 = (t19 < -1.0f) ? -1.0f : t19;
            f32 t21 = (t18 > 1.0f) ? 1.0f : t18;
            f32 m13;
            if (t21 < -1.0f) {
                m13 = -1.0f;
            } else {
                m13 = t21;
            }
            At<f32>(self, 0x0) = m13;
            At<f32>(self, 0x14) = t20;
            m14 = t20;
            m15 = m13;
            m21 = m11;
        }
        f32 v8 = At<f32>(self, 0xC);
        f32 v9 = At<f32>(self, 0x10);
        f32 v10 = At<f32>(self, 0x8);
        if (!(m14 < 0.0f)) {
            goto tail0;
        } else {
            if (v9 < 0.0f) {
                if (!(v8 < 0.0f)) {
                    goto tail0;
                } else {
                    if (v10 < 0.0f) {
                        f32 nl0 = m14;
                        f32 nl1 = m15;
                        u64 nl2 = m21;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        goto tail0;
                    }
                }
            } else {
                goto tail0;
            }
        }
        tail0:;
        {
            if (!(m14 > 0.0f)) {
                goto tail4;
            } else {
                if (!(v9 > 0.0f)) {
                    goto tail4;
                } else {
                    if (!(v8 > 0.0f)) {
                        goto tail4;
                    } else {
                        if (v10 > 0.0f) {
                            f32 nl0 = m14;
                            f32 nl1 = m15;
                            u64 nl2 = m21;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            goto tail4;
                        }
                    }
                }
            }
            tail4:;
            {
                f32 t22 = m14 - v9;
                f32 v11 = At<f32>(frame, 0x6C);
                if (!(t22 <= v11)) {
                    goto tail8;
                } else {
                    f32 v12 = At<f32>(frame, 0xC);
                    if (t22 >= v12) {
                        f32 t23 = v9 - v8;
                        f32 v13 = At<f32>(frame, 0xC);
                        if (!(t23 >= v13)) {
                            goto tail8;
                        } else {
                            f32 v14 = At<f32>(frame, 0x6C);
                            if (!(t23 <= v14)) {
                                goto tail8;
                            } else {
                                f32 t24 = m14 - v8;
                                f32 v15 = At<f32>(frame, 0x6C);
                                if (!(t24 <= v15)) {
                                    goto tail8;
                                } else {
                                    f32 v16 = At<f32>(frame, 0xC);
                                    if (t24 >= v16) {
                                        f32 nl0 = m14;
                                        f32 nl1 = m15;
                                        u64 nl2 = m21;
                                        l0 = nl0;
                                        l1 = nl1;
                                        l2 = nl2;
                                        continue;
                                    } else {
                                        goto tail8;
                                    }
                                }
                            }
                        }
                    } else {
                        goto tail8;
                    }
                }
                tail8:;
                {
                    if (!(t22 <= v5)) {
                        goto tail14;
                    } else {
                        f32 v17 = At<f32>(frame, 0x68);
                        if (t22 >= v17) {
                            f32 nl0 = m14;
                            f32 nl1 = m15;
                            u64 nl2 = m21;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            goto tail14;
                        }
                    }
                    tail14:;
                    {
                        if (m14 > v9) {
                            if (!(v9 > v8)) {
                                goto tail16;
                            } else {
                                if (!(v8 > v10)) {
                                    goto tail16;
                                } else {
                                    f32 v18 = At<f32>(self, 0x4);
                                    if (v10 > v18) {
                                        f32 nl0 = m14;
                                        f32 nl1 = m15;
                                        u64 nl2 = m21;
                                        l0 = nl0;
                                        l1 = nl1;
                                        l2 = nl2;
                                        continue;
                                    } else {
                                        goto tail16;
                                    }
                                }
                            }
                        } else {
                            goto tail16;
                        }
                        tail16:;
                        {
                            if (!(m14 < v9)) {
                                m28 = m14;
                                m39 = m21;
                                break;
                            } else {
                                if (!(v9 < v8)) {
                                    m28 = m14;
                                    m39 = m21;
                                    break;
                                } else {
                                    if (!(v8 < v10)) {
                                        m28 = m14;
                                        m39 = m21;
                                        break;
                                    } else {
                                        f32 v19 = At<f32>(self, 0x4);
                                        if (v10 < v19) {
                                            f32 nl0 = m14;
                                            f32 nl1 = m15;
                                            u64 nl2 = m21;
                                            l0 = nl0;
                                            l1 = nl1;
                                            l2 = nl2;
                                            continue;
                                        } else {
                                            m28 = m14;
                                            m39 = m21;
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return m28;
}

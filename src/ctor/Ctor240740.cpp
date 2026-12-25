// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71005296B4(u64, u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71005296B4");

struct Obj240740 {
    u8 mData[1];
};

u32 Fn_7100240740(Obj240740* self, u8* a1, u32 a2, u64 a3, u32 a4, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100240740");

// 0x7100240740
u32 Fn_7100240740(Obj240740* self, u8* a1, u32 a2, u64 a3, u32 a4, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x40];
    u64 t0 = (u64)((u64)((u64)a1 + 0x8) + (u64)(u64)(u32)(u32)a2 * (u64)(u64)(u32)0x28u);
    u32 v0 = At<u32>((void*)t0, 0x1C);
    u64 m34;
    if (v0 < (u32)a4) {
        u32 v1 = At<u32>(a1, 0x0);
        u64 m16;
        if (v1 <= (u32)a2) {
            m16 = (u64)((u64)a1 + 0x8);
        } else {
            At<void*>(frame, 0x8) = (u8*)a1 + 0x8;
            u64 t1 = (u64)((u64)((u64)a1 + 0x8) + (u64)(u64)(u32)(u32)a2 * (u64)(u64)(u32)0x28u);
            Fn_71005296B4(t1, (u64)(u32)a4, 0x2, 0x1, f0, f1, f2, f3, f4, f5, f6, f7);
            u64 v2 = At<u64>(frame, 0x8);
            m16 = v2;
        }
        m34 = m16;
    } else {
        m34 = (u64)((u64)a1 + 0x8);
    }
    At<u64>(frame, 0x30) = 0x0;
    At<u64>(frame, 0x38) = 0x0;
    u64 t2 = (u64)(m34 + (u64)(u64)(u32)(u32)a2 * (u64)(u64)(u32)0x28u);
    u64 v3 = At<u64>((void*)t2, 0x8);
    At<u8>(frame, 0x20) = 0x2;
    u64 t3 = (u64)((u64)(u32)a4 << 32);
    At<u64>(frame, 0x24) = t3;
    u32 v4 = At<u32>((void*)t2, 0x18);
    At<void*>(frame, 0x10) = self;
    At<u64>(frame, 0x18) = t2;
    At<u32>(frame, 0x24) = v4;
    u32 m189;
    if (v3 == 0) {
        goto tail0;
    }
    {
        u64 v5 = At<u64>((void*)v3, 0x0);
        u64 v6 = At<u64>((void*)v5, 0x10);
        ((void (*)(u64, void*, void*))v6)(v3, self, (frame + 0x20));
        u64 v7 = At<u64>(frame, 0x30);
        u32 t4 = (u32)((v7 != 0x0ull) ? 1 : 0);
        if (v7 == 0) {
            goto tail0;
        }
        u64 m85;
        u64 m94;
        u64 m83;
        u64 m92;
        u64 m84;
        u64 m93;
        u64 m110;
        u32 m103;
        u64 m108;
        u64 m109;
        if ((u32)a4 >= 0x61u) {
            u64 t5 = (u64)((u64)a3 - v7);
            u64 m53;
            u64 m51;
            u64 m52;
            u64 m65;
            void* m61;
            u64 m66;
            u64 m67;
            u64 m76;
            u64 m74;
            u64 m75;
            if ((u64)a3 < v7) {
                goto tail4;
            } else {
                if (t5 < 0x61ull) {
                    m94 = (u64)(u32)a4;
                    m92 = a3;
                    m93 = v7;
                    goto tail2;
                } else {
                    goto tail4;
                }
            }
            tail4:;
            {
                u64 t6 = (u64)(v7 & 0x7ull);
                u64 m45;
                u64 m43;
                u64 m44;
                if ((u64)(v7 & 0x7ull) != 0) {
                    u64 t7 = (u64)(0xBull - t6);
                    u64 t8 = (u64)(t7 >> 2);
                    u64 l0 = t8;
                    u64 l1 = a3;
                    u64 l2 = v7;
                    for (;;) {
                        u32 v8 = At<u32>((void*)l1, 0x0);
                        u64 t9 = (u64)(l0 - 0x1ull);
                        At<u32>((void*)l2, 0x0) = v8;
                        if (l0 != 0x1ull) {
                            u64 nl0 = t9;
                            u64 nl1 = (u64)((u64)l1 + 0x4);
                            u64 nl2 = (u64)((u64)l2 + 0x4);
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 t10 = (u64)(0x8ull - t6);
                    u64 t11 = (u64)(v7 + t10);
                    u64 t12 = (u64)((u64)a3 + t10);
                    u64 t13 = (u64)((u64)(u32)a4 - t10);
                    m45 = t13;
                    m43 = t12;
                    m44 = t11;
                } else {
                    m45 = (u64)(u32)a4;
                    m43 = a3;
                    m44 = v7;
                }
                m53 = m45;
                m51 = m43;
                m52 = m44;
                goto tail5;
            }
            tail5:;
            {
                u32 t14 = (u32)((u32)m53 & 0xFFFFFFE0u);
                if ((u64)(m51 & 0x3ull) != 0) {
                    if (!(t14 == 0)) {
                        u64 l3 = 0x0;
                        for (;;) {
                            u64 t15 = (u64)(m51 + l3);
                            u64 t16 = (u64)(m52 + l3);
                            u32 v9 = At<u32>((void*)t15, 0x0);
                            At<u32>((void*)t16, 0x0) = v9;
                            u32 v10 = At<u32>((void*)t15, 0x4);
                            At<u32>((void*)t16, 0x4) = v10;
                            u32 v11 = At<u32>((void*)t15, 0x8);
                            At<u32>((void*)t16, 0x8) = v11;
                            u32 v12 = At<u32>((void*)t15, 0xC);
                            At<u32>((void*)t16, 0xC) = v12;
                            u32 v13 = At<u32>((void*)t15, 0x10);
                            At<u32>((void*)t16, 0x10) = v13;
                            u32 v14 = At<u32>((void*)t15, 0x14);
                            At<u32>((void*)t16, 0x14) = v14;
                            u32 v15 = At<u32>((void*)t15, 0x18);
                            At<u32>((void*)t16, 0x18) = v15;
                            u32 v16 = At<u32>((void*)t15, 0x1C);
                            At<u32>((void*)t16, 0x1C) = v16;
                            if ((u32)(u64)((u64)l3 + 0x20) < t14) {
                                l3 = (u64)((u64)l3 + 0x20);
                                continue;
                            } else {
                                break;
                            }
                        }
                        m65 = m51;
                        m61 = (u8*)l3 + 0x20;
                        m66 = m52;
                        m67 = m53;
                        goto tail6;
                    }
                } else {
                    if (!(t14 == 0)) {
                        u64 l4 = 0x0;
                        for (;;) {
                            u64 t17 = (u64)(m51 + l4);
                            u64 t18 = (u64)(m52 + l4);
                            f64 v17 = At<f64>((void*)t17, 0x0);
                            At<f64>((void*)t18, 0x0) = v17;
                            f64 v18 = At<f64>((void*)t17, 0x8);
                            At<f64>((void*)t18, 0x8) = v18;
                            f64 v19 = At<f64>((void*)t17, 0x10);
                            At<f64>((void*)t18, 0x10) = v19;
                            f64 v20 = At<f64>((void*)t17, 0x18);
                            At<f64>((void*)t18, 0x18) = v20;
                            if ((u32)(u64)((u64)l4 + 0x20) < t14) {
                                l4 = (u64)((u64)l4 + 0x20);
                                continue;
                            } else {
                                break;
                            }
                        }
                        m65 = m51;
                        m61 = (u8*)l4 + 0x20;
                        m66 = m52;
                        m67 = m53;
                        goto tail6;
                    }
                }
                m76 = m53;
                m74 = m51;
                m75 = m52;
                goto tail7;
            }
            tail6:;
            {
                u64 t19 = (u64)(m65 + (u64)(u64)m61);
                u64 t20 = (u64)(m66 + (u64)(u64)m61);
                m76 = m67;
                m74 = t19;
                m75 = t20;
                goto tail7;
            }
            tail7:;
            {
                u64 t21 = (u64)(m76 & 0xFFFFFFFF0000001Full);
                m85 = t21;
                m83 = m74;
                m84 = m75;
                goto tail1;
            }
        } else {
            m85 = (u64)(u32)a4;
            m83 = a3;
            m84 = v7;
            goto tail1;
        }
        tail1:;
        {
            if (!(m85 == 0)) {
                m94 = m85;
                m92 = m83;
                m93 = m84;
                goto tail2;
            }
            goto tail11;
        }
        tail2:;
        {
            if (!((u32)m94 == 0)) {
                u32 t22 = (u32)((u32)m94 & 0x3u);
                u32 m97;
                u64 m100;
                u64 m101;
                if ((u32)((u32)m94 & 0x3u) == 0) {
                    m97 = (u32)m94;
                    m100 = m92;
                    m101 = m93;
                } else {
                    u32 t23 = (u32)((u32)m94 - t22);
                    u64 l5 = (u64)t22;
                    u64 l6 = m92;
                    u64 l7 = m93;
                    for (;;) {
                        u32 v21 = (u32)At<u8>((void*)l6, 0x0);
                        u32 t24 = (u32)((u32)l5 - 0x1u);
                        At<u8>((void*)l7, 0x0) = (u8)v21;
                        if ((u32)l5 != 0x1u) {
                            u64 nl5 = (u64)t24;
                            u64 nl6 = (u64)((u64)l6 + 0x1);
                            u64 nl7 = (u64)((u64)l7 + 0x1);
                            l5 = nl5;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            break;
                        }
                    }
                    m97 = t23;
                    m100 = (u64)((u64)l6 + 0x1);
                    m101 = (u64)((u64)l7 + 0x1);
                }
                m110 = m94;
                m103 = m97;
                m108 = m100;
                m109 = m101;
                goto tail3;
            }
            goto tail11;
        }
        tail3:;
        {
            if (!((u32)m110 < 0x4u)) {
                u64 l8 = (u64)m103;
                u64 l9 = m108;
                u64 l10 = m109;
                for (;;) {
                    u32 v22 = (u32)At<u8>((void*)l9, 0x0);
                    u32 t25 = (u32)((u32)l8 - 0x4u);
                    At<u8>((void*)l10, 0x0) = (u8)v22;
                    u32 v23 = (u32)At<u8>((void*)l9, 0x1);
                    At<u8>((void*)l10, 0x1) = (u8)v23;
                    u32 v24 = (u32)At<u8>((void*)l9, 0x2);
                    At<u8>((void*)l10, 0x2) = (u8)v24;
                    u32 v25 = (u32)At<u8>((void*)l9, 0x3);
                    At<u8>((void*)l10, 0x3) = (u8)v25;
                    if ((u32)l8 != 0x4u) {
                        u64 nl8 = (u64)t25;
                        u64 nl9 = (u64)((u64)l9 + 0x4);
                        u64 nl10 = (u64)((u64)l10 + 0x4);
                        l8 = nl8;
                        l9 = nl9;
                        l10 = nl10;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            goto tail11;
        }
        tail11:;
        u64 v26 = At<u64>(frame, 0x30);
        if (!(v26 == 0)) {
            u64 v27 = At<u64>(frame, 0x18);
            u64 v28 = At<u64>((void*)v27, 0x8);
            if (!(v28 == 0)) {
                u64 v29 = At<u64>((void*)v28, 0x0);
                u64 v30 = At<u64>(frame, 0x10);
                u64 v31 = At<u64>((void*)v29, 0x18);
                ((void (*)(u64, u64, void*, f32))v31)(v28, v30, (frame + 0x20), JUNK_S(0));
            }
        }
        m189 = t4;
        goto tail12;
    }
    tail0:;
    {
        m189 = 0x0;
    }
    tail12:;
    u64 v32 = At<u64>(frame, 0x38);
    if (v32 != 0) {
        At<u64>(frame, 0x38) = 0x0;
        u64 v33 = At<u64>((void*)v32, 0x0);
        u64 v34 = At<u64>((void*)v33, 0x8);
        ((void (*)(u64, f32))v34)(v32, JUNK_S(0));
    }
    return m189;
}

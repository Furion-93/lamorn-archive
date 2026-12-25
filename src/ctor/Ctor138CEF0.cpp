// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_ZSTD_safecopy(u64, u64, u64, u64) __asm__("_Z13ZSTD_safecopyPhS_PKhl");
void Fn_memmove(u64, u64, u64) __asm__("memmove");

struct Obj138CEF0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u64 Get138CEF0(Obj138CEF0* self, u64 a1, u64 a2, u8* a3, u8* a4, u64 a5, u64 a6, u64 a7, u64 a8);

// 0x710138CEF0
u64 Get138CEF0(Obj138CEF0* self, u64 a1, u64 a2, u8* a3, u8* a4, u64 a5, u64 a6, u64 a7, u64 a8) {
    u64 v0 = At<u64>(a3, 0x0);
    u64 v1 = At<u64>(a3, 0x8);
    u64 t0 = (u64)(v1 + v0);
    u64 t1 = (u64)((u64)a1 - (u64)(u64)self);
    u64 m150;
    if (!(t0 <= t1)) {
        goto tail0;
    }
    {
        u64 v2 = At<u64>(a4, 0x0);
        u64 t2 = (u64)((u64)a5 - v2);
        u64 m112;
        if (!(v0 <= t2)) {
            goto tail1;
        }
        {
            u64 v3 = At<u64>(a3, 0x10);
            u64 t3 = (u64)(v2 + v0);
            if (v2 >= (u64)(u64)self) {
                goto tail2;
            } else {
                if (t3 > (u64)(u64)self) {
                    goto tail0;
                } else {
                    goto tail2;
                }
            }
            tail2:;
            {
                u64 t4 = (u64)((u64)(u64)self + v0);
                if ((s64)v0 < (s64)0x8ull) {
                    goto tail4;
                }
                {
                    u64 t5 = (u64)((u64)(u64)self - v2);
                    if (((__int128)(s64)t5 + (__int128)(s64)0x7ull) >= 0) {
                        goto tail4;
                    }
                    u64 t6 = (u64)(t4 - 0x20ull);
                    u64 t7 = (u64)(t6 - (u64)(u64)self);
                    void* m4;
                    u64 m6;
                    u64 m5;
                    if (t6 < (u64)(u64)self) {
                        goto tail5;
                    }
                    {
                        if ((((u64)(t5 + 0x11ull) < t5) && (u64)(t5 + 0x11ull) != 0)) {
                            goto tail5;
                        }
                        u64 v4 = At<u64>((void*)v2, 0x0);
                        u64 v5 = At<u64>((void*)v2, 0x8);
                        self->mUnk00 = v4;
                        self->mUnk08 = v5;
                        if (!((s64)t7 < (s64)0x11ull)) {
                            v4f l0 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5)));
                            u64 l1 = (u64)((u64)self + 0x10);
                            u64 l2 = (u64)((u64)v2 + 0x20);
                            for (;;) {
                                u64 v6 = At<u64>((void*)l2, -0x10);
                                u64 v7 = At<u64>((void*)l2, -0x8);
                                At<u64>((void*)l1, 0x0) = v6;
                                At<u64>((void*)l1, 0x8) = v7;
                                u64 v8 = At<u64>((void*)l2, 0x0);
                                u64 v9 = At<u64>((void*)l2, 0x8);
                                At<u64>((void*)l1, 0x10) = v8;
                                At<u64>((void*)l1, 0x18) = v9;
                                if ((u64)((u64)l1 + 0x20) < t6) {
                                    v4f nl0 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64((u64)v8), vcreate_u64(0)));
                                    u64 nl1 = (u64)((u64)l1 + 0x20);
                                    u64 nl2 = (u64)((u64)l2 + 0x20);
                                    l0 = nl0;
                                    l1 = nl1;
                                    l2 = nl2;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u64 t8 = (u64)(v2 + t7);
                        m4 = self;
                        m6 = t6;
                        m5 = t8;
                        goto tail6;
                    }
                    tail5:;
                    {
                        m4 = self;
                        m6 = (u64)(u64)self;
                        m5 = v2;
                    }
                    tail6:;
                    u64 t9 = (u64)(v0 + (u64)(u64)m4);
                    u64 t10 = (u64)(~m6);
                    u64 t11 = (u64)(t9 - m6);
                    u64 t12 = (u64)(t9 + t10);
                    u64 t13 = (u64)(t11 & 0x3ull);
                    u64 m11;
                    u64 m12;
                    if ((u64)(t11 & 0x3ull) == 0) {
                        m11 = m5;
                        m12 = m6;
                    } else {
                        u64 l3 = m5;
                        u64 l4 = m6;
                        u64 l5 = t13;
                        for (;;) {
                            u32 v10 = (u32)At<u8>((void*)l3, 0x0);
                            u64 t14 = (u64)(l5 - 0x1ull);
                            At<u8>((void*)l4, 0x0) = (u8)v10;
                            if (l5 != 0x1ull) {
                                u64 nl3 = (u64)((u64)l3 + 0x1);
                                u64 nl4 = (u64)((u64)l4 + 0x1);
                                u64 nl5 = t14;
                                l3 = nl3;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                break;
                            }
                        }
                        m11 = (u64)((u64)l3 + 0x1);
                        m12 = (u64)((u64)l4 + 0x1);
                    }
                    if (!(t12 < 0x3ull)) {
                        u64 t15 = (u64)(m6 + t11);
                        u64 l6 = m11;
                        u64 l7 = m12;
                        for (;;) {
                            u32 v11 = (u32)At<u8>((void*)l6, 0x0);
                            At<u8>((void*)l7, 0x0) = (u8)v11;
                            u32 v12 = (u32)At<u8>((void*)l6, 0x1);
                            At<u8>((void*)l7, 0x1) = (u8)v12;
                            u32 v13 = (u32)At<u8>((void*)l6, 0x2);
                            At<u8>((void*)l7, 0x2) = (u8)v13;
                            u32 v14 = (u32)At<u8>((void*)l6, 0x3);
                            At<u8>((void*)l7, 0x3) = (u8)v14;
                            if ((u64)((u64)l7 + 0x4) != t15) {
                                u64 nl6 = (u64)((u64)l6 + 0x4);
                                u64 nl7 = (u64)((u64)l7 + 0x4);
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    goto tail7;
                }
                tail4:;
                {
                    if (!((s64)v0 < (s64)0x1ull)) {
                        u64 l8 = (u64)(u64)self;
                        u64 l9 = v2;
                        for (;;) {
                            u32 v15 = (u32)At<u8>((void*)l9, 0x0);
                            At<u8>((void*)l8, 0x0) = (u8)v15;
                            if ((u64)((u64)l8 + 0x1) < t4) {
                                u64 nl8 = (u64)((u64)l8 + 0x1);
                                u64 nl9 = (u64)((u64)l9 + 0x1);
                                l8 = nl8;
                                l9 = nl9;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
                tail7:;
                At<u64>(a4, 0x0) = t3;
                u64 t16 = (u64)(t4 - (u64)a6);
                u64 t17 = (u64)(t4 - v3);
                u64 v16 = At<u64>(a3, 0x10);
                u64 m53;
                u64 m52;
                u64 m55;
                if (v16 <= t16) {
                    u64 v17 = At<u64>(a3, 0x8);
                    m53 = t4;
                    m52 = t17;
                    m55 = v17;
                    goto tail8;
                }
                {
                    u64 t18 = (u64)(t4 - (u64)a7);
                    if (v16 > t18) {
                        goto tail1;
                    }
                    u64 t19 = (u64)(t17 - (u64)a6);
                    u64 t20 = (u64)((u64)a8 + t19);
                    u64 v18 = At<u64>(a3, 0x8);
                    u64 t21 = (u64)(t20 + v18);
                    if (!(t21 <= (u64)a8)) {
                        u64 t22 = (u64)(-t19);
                        Fn_memmove(t4, t20, t22);
                        u64 v19 = At<u64>(a3, 0x8);
                        u64 t23 = (u64)(t4 - t19);
                        u64 t24 = (u64)(v19 + t19);
                        At<u64>(a3, 0x8) = t24;
                        m53 = t23;
                        m52 = a6;
                        m55 = t24;
                        goto tail8;
                    }
                    Fn_memmove(t4, t20, v18);
                    goto tail9;
                }
                tail8:;
                {
                    Fn_ZSTD_safecopy(m53, a2, m52, m55);
                }
                tail9:;
            }
            m112 = t0;
            goto tail10;
        }
        tail1:;
        {
            m112 = 0xFFFFFFFFFFFFFFEC;
        }
        tail10:;
        m150 = m112;
        goto tail11;
    }
    tail0:;
    {
        m150 = 0xFFFFFFFFFFFFFFBA;
    }
    tail11:;
    return m150;
}

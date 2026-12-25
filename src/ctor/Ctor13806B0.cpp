// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BFB70[] __asm__("g_71013BFB70");
extern u8 G_71013BFCF0[] __asm__("g_71013BFCF0");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj13806B0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x18];
    u64 mUnk28;  // 0x28
};

u64 Fn_71013806B0(Obj13806B0* self, u8* a1, u64 a2, u64 a3) __asm__("Fn_71013806B0");

// 0x71013806B0
u64 Fn_71013806B0(Obj13806B0* self, u8* a1, u64 a2, u64 a3) {
    alignas(16) u8 frame[0x10];
    u64 t0 = (u64)(((u32)a3 == 0x0u) ? 0x5ull : 0x0ull + 1);
    u64 m96;
    if ((u64)a1 != 0) {
        goto tail0;
    }
    {
        if ((u64)a2 == 0) {
            goto tail0;
        }
        m96 = 0xFFFFFFFFFFFFFFFF;
        goto tail1;
    }
    tail0:;
    {
        u64 m87;
        u64 m70;
        if (t0 <= (u64)a2) {
            At<u64>(self, 0x20) = 0x0;
            self->mUnk28 = 0x0;
            At<u64>(self, 0x10) = 0x0;
            At<u64>(self, 0x18) = 0x0;
            self->mUnk00 = 0x0;
            self->mUnk08 = 0x0;
            u64 m5;
            u64 m4;
            void* m3;
            u64 m39;
            if (!((u32)a3 != 0x1u)) {
                m5 = (u64)(u64)a1;
                m4 = 0x1;
                m3 = a1;
                goto tail3;
            }
            {
                u32 v0 = At<u32>(a1, 0x0);
                if (!(v0 != 0xFD2FB528u)) {
                    u64 t1 = (u64)(t0 + (u64)(u64)a1);
                    u64 t2 = (u64)(t1 - 0x1ull);
                    m5 = t2;
                    m4 = t0;
                    m3 = a1;
                    goto tail3;
                }
                if (0x184D2A5u != (v0 >> 4)) {
                    goto tail2;
                }
                u64 m0;
                if ((u64)a2 >= 0x8ull) {
                    u32 v1 = At<u32>(a1, 0x4);
                    self->mUnk00 = (u64)v1;
                    At<u32>(self, 0x14) = 0x1;
                    m0 = 0x0;
                } else {
                    m0 = 0x8;
                }
                m39 = m0;
                goto tail4;
            }
            tail3:;
            {
                u32 v2 = (u32)At<u8>((void*)m5, 0x0);
                u64 t3 = (u64)((u64)v2 & 0x3ull);
                u32 t4 = (u32)((v2 < 0x40u) ? 1 : 0);
                u32 t5 = (u32)(v2 & 0x20u);
                u64 t6 = (u64)((u64)v2 >> 3);
                u64 t7 = (u64)(t6 & 0x18ull);
                u64 t8 = (u64)(G_71013BFB70) + (t3 << 3);
                u64 v3 = At<u64>((void*)t8, 0x0);
                u32 t9 = (u32)(t4 & (t5 >> 5));
                u64 t10 = (u64)(v3 + m4);
                u64 t11 = (u64)(G_71013BFCF0) + t7;
                u64 v4 = At<u64>((void*)t11, 0x0);
                u64 t12 = (u64)(t10 + v4);
                u64 t13 = (u64)(((u32)(v2 & 0x20u) == 0) ? t12 + 1 : t12);
                u64 t14 = (u64)(t13 + (u64)t9);
                u64 m35;
                if (t14 <= (u64)a2) {
                    At<u32>(self, 0x18) = (u32)t14;
                    u64 t15 = (u64)(t0 + (u64)(u64)m3);
                    u32 v5 = (u32)At<u8>((void*)t15, -0x1);
                    u64 m29;
                    if (((v5 >> 3) & 1) != 0) {
                        m29 = 0xFFFFFFFFFFFFFFF2;
                    } else {
                        u64 m8;
                        u64 m9;
                        u64 m23;
                        if (((v5 >> 5) & 1) != 0) {
                            m8 = t0;
                            m9 = 0x0;
                            goto tail5;
                        }
                        {
                            u64 t16 = (u64)((u8*)m3) + t0;
                            u32 v6 = (u32)At<u8>((void*)t16, 0x0);
                            if (!((u64)v6 > 0xAFull)) {
                                u64 t17 = (u64)((u64)v6 >> 3);
                                u64 t18 = (u64)((u64)v6 & 0x7ull);
                                u64 t19 = (u64)(t17 + 0xAull);
                                u64 t20 = (u64)(t0 + 0x1ull);
                                u64 t21 = (u64)(0x1ull << (t19 & 63));
                                u64 t22 = (u64)(t21 >> 3);
                                u64 t23 = (u64)(t21 + t22 * t18);
                                m8 = t20;
                                m9 = t23;
                                goto tail5;
                            }
                            m23 = 0xFFFFFFFFFFFFFFF0;
                            goto tail6;
                        }
                        tail5:;
                        {
                            u32 t24 = (u32)(v5 & 0x3u);
                            u32 t25 = (u32)(v5 >> 6);
                            u64 m15;
                            u32 m14;
                            if (t24 == 0x3u) {
                                u64 t26 = (u64)((u8*)m3) + m8;
                                u32 v7 = At<u32>((void*)t26, 0x0);
                                m15 = (u64)(u64)(u8*)m8 + 0x4;
                                m14 = v7;
                            } else {
                                u64 m13;
                                u32 m12;
                                if (t24 == 0x2u) {
                                    u64 t27 = (u64)((u8*)m3) + m8;
                                    u32 v8 = (u32)At<u16>((void*)t27, 0x0);
                                    m13 = (u64)(u64)(u8*)m8 + 0x2;
                                    m12 = v8;
                                } else {
                                    u64 m11;
                                    u32 m10;
                                    if (t24 != 0x1u) {
                                        m11 = m8;
                                        m10 = 0x0;
                                    } else {
                                        u64 t28 = (u64)((u8*)m3) + m8;
                                        u32 v9 = (u32)At<u8>((void*)t28, 0x0);
                                        m11 = (u64)(u64)(u8*)m8 + 0x1;
                                        m10 = v9;
                                    }
                                    m13 = m11;
                                    m12 = m10;
                                }
                                m15 = m13;
                                m14 = m12;
                            }
                            u32 t29 = (u32)((v5 >> 2) & 0x1);
                            u64 m19;
                            if (t25 == 0x1u) {
                                u64 t30 = (u64)((u8*)m3) + m15;
                                u32 v10 = (u32)At<u16>((void*)t30, 0x0);
                                u64 t31 = (u64)((u64)v10 + 0x100ull);
                                m19 = t31;
                            } else {
                                u64 m18;
                                if (t25 == 0x2u) {
                                    u64 t32 = (u64)((u8*)m3) + m15;
                                    u32 v11 = At<u32>((void*)t32, 0x0);
                                    m18 = (u64)v11;
                                } else {
                                    u64 m17;
                                    if (t25 != 0x3u) {
                                        u64 m16;
                                        if (((v5 >> 5) & 1) != 0) {
                                            u64 t33 = (u64)((u8*)m3) + m15;
                                            u32 v12 = (u32)At<u8>((void*)t33, 0x0);
                                            m16 = (u64)v12;
                                        } else {
                                            m16 = 0xFFFFFFFFFFFFFFFF;
                                        }
                                        m17 = m16;
                                    } else {
                                        u64 t34 = (u64)((u8*)m3) + m15;
                                        u64 v13 = At<u64>((void*)t34, 0x0);
                                        m17 = v13;
                                    }
                                    m18 = m17;
                                }
                                m19 = m18;
                            }
                            At<u32>(self, 0x1C) = m14;
                            At<u32>(self, 0x20) = t29;
                            u64 t35 = (u64)(((u32)(v5 & 0x20u) == 0) ? m9 : m19);
                            self->mUnk00 = m19;
                            self->mUnk08 = t35;
                            u64 t36 = (u64)((t35 < (0x20ull << 12)) ? t35 : 0x20000ull);
                            At<u32>(self, 0x10) = (u32)t36;
                            At<u32>(self, 0x14) = 0x0;
                            m23 = 0x0;
                        }
                        tail6:;
                        m29 = m23;
                    }
                    m35 = m29;
                } else {
                    m35 = t14;
                }
                m39 = m35;
            }
            tail4:;
            m70 = m39;
        } else {
            if (!((u64)a2 == 0)) {
                if (!((u32)a3 == 0x1u)) {
                    At<u32>(frame, 0xC) = 0xFD2FB528;
                    Fn_memcpy((frame + 0xC), a1, a2);
                    u32 v14 = At<u32>(frame, 0xC);
                    if (!(v14 == 0xFD2FB528u)) {
                        At<u32>(frame, 0xC) = 0x184D2A50;
                        Fn_memcpy((frame + 0xC), a1, a2);
                        u32 v15 = At<u32>(frame, 0xC);
                        if (!(0x184D2A5u == (v15 >> 4))) {
                            goto tail2;
                        }
                    }
                }
            }
            m70 = t0;
        }
        m87 = m70;
        goto tail7;
        tail2:;
        {
            m87 = 0xFFFFFFFFFFFFFFF6;
        }
        tail7:;
        m96 = m87;
    }
    tail1:;
    return m96;
}

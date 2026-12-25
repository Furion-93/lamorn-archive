// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D6A18[] __asm__("g_71013D6A18");

struct Obj12F1D84 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u32 Get12F1D84(Obj12F1D84* self, u64 a1, u8* a2);

// 0x71012F1D84
u32 Get12F1D84(Obj12F1D84* self, u64 a1, u8* a2) {
    u64 v0 = At<u64>(a2, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x10);
    u64 r0 = ((u64 (*)(void*))v1)(a2);
    u64 v2 = At<u64>((void*)r0, 0xF0);
    u64 v3 = (u64)(s32)At<u32>((void*)r0, 0xE8);
    u64 m9;
    if ((u32)v3 == 0) {
        u64 t0 = (u64)(v2 + (v3 << 2));
        u64 m0;
        if (v2 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v4 = At<u64>((void*)r0, 0xB0);
            u64 t1 = (u64)(v2 - v2);
            u64 t2 = (u64)(v4 + t1);
            m0 = t2;
        }
        m9 = m0;
    } else {
        u64 t3 = (u64)(v3 << 2);
        u64 m3;
        u64 l0 = v2;
        u64 l1 = t3;
        for (;;) {
            u32 v5 = At<u32>((void*)l0, 0x0);
            if (v5 == 0x84217258u) {
                u64 t4 = (u64)&((f32*)(v2))[v3];
                if (l0 == t4) {
                    m3 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v6 = At<u64>((void*)r0, 0xB0);
                    u64 t5 = (u64)(l0 - v2);
                    u64 t6 = (u64)(v6 + t5);
                    m3 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m3 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m9 = m3;
    }
    u32 v7 = At<u32>((void*)m9, 0x0);
    u32 m32;
    if ((u32)(v7 + 0x1u) == 0) {
        m32 = 0x0;
    } else {
        u64 t8 = (u64)((u64)v7 & 0x1FFFFull);
        u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v8 = At<u64>((void*)t10, 0x0);
        u32 m29;
        if (v8 == 0) {
            m29 = 0x0;
        } else {
            u32 v9 = At<u32>((void*)v8, 0x18);
            u32 m26;
            if (v9 != v7) {
                m26 = 0x0;
            } else {
                u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
                u32 t11 = (u32)(v10 & 0x6u);
                u32 m23;
                if (t11 != 0x2u) {
                    m23 = 0x0;
                } else {
                    u64 v11 = At<u64>((void*)v8, 0x0);
                    u64 v12 = At<u64>((void*)v11, 0x10);
                    u32 r1 = ((u32 (*)(u64))v12)(v8);
                    u32 m20;
                    if ((u32)r1 != 0x84217258u) {
                        m20 = 0x0;
                    } else {
                        u64 v13 = At<u64>((void*)v8, 0x0);
                        u64 v14 = At<u64>((void*)v13, 0x10);
                        u32 r2 = ((u32 (*)(u64))v14)(v8);
                        u32 m18;
                        if ((u32)r2 != 0x84217258u) {
                            m18 = 0x0;
                        } else {
                            u64 v15 = self->mUnk08;
                            u32 v16 = At<u32>((void*)v15, 0x8);
                            u32 m15;
                            if (v16 > 0x5u) {
                                m15 = 0x0;
                            } else {
                                f32 v17 = At<f32>((void*)v8, 0x1EC);
                                f32 v18 = At<f32>((void*)v15, 0xC);
                                u32 m13;
                                switch (v16) {
                                case 2:
                                    {
                                        f32 t12 = __builtin_fabsf(v17 - v18);
                                        u32 t13 = (u32)((v17 > v18) ? 1 : 0);
                                        u32 t14 = (u32)((t12 < 1.1920928955078125e-07f) ? 0x0u : t13);
                                        m13 = t14;
                                    }
                                    break;
                                case 3:
                                    {
                                        u32 t15 = (u32)((v17 >= v18) ? 1 : 0);
                                        f32 t16 = __builtin_fabsf(v18 - v17);
                                        u32 t17 = (u32)((!(t16 < 1.1920928955078125e-07f)) ? t15 : 0x0u + 1);
                                        m13 = t17;
                                    }
                                    break;
                                case 5:
                                    {
                                        u32 t18 = (u32)((v17 <= v18) ? 1 : 0);
                                        f32 t19 = __builtin_fabsf(v18 - v17);
                                        u32 t20 = (u32)((!(t19 < 1.1920928955078125e-07f)) ? t18 : 0x0u + 1);
                                        m13 = t20;
                                    }
                                    break;
                                case 4:
                                    {
                                        f32 t21 = __builtin_fabsf(v17 - v18);
                                        u32 t22 = (u32)((v17 < v18) ? 1 : 0);
                                        u32 t23 = (u32)((t21 < 1.1920928955078125e-07f) ? 0x0u : t22);
                                        m13 = t23;
                                    }
                                    break;
                                case 0:
                                    {
                                        f32 t24 = __builtin_fabsf(v17 - v18);  // warm 300
                                        u32 t25 = (u32)((t24 < 1.1920928955078125e-07f) ? 1 : 0);  // warm 300
                                        m13 = t25;  // warm 300
                                    }
                                    break;
                                case 1:
                                    {
                                        f32 t26 = __builtin_fabsf(v17 - v18);
                                        u32 t27 = (u32)((!(t26 < 1.1920928955078125e-07f)) ? 1 : 0);
                                        m13 = t27;
                                    }
                                    break;
                                }
                                m15 = m13;
                            }
                            m18 = m15;
                        }
                        m20 = m18;
                    }
                    m23 = m20;
                }
                m26 = m23;
            }
            m29 = m26;
        }
        m32 = m29;
    }
    return m32;
}

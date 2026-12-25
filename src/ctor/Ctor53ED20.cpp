// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj53ED20 {
    u8 mData[1];
};

u64 Get53ED20(Obj53ED20* self, u64 a1, f32 f0);

// 0x710053ED20
u64 Get53ED20(Obj53ED20* self, u64 a1, f32 f0) {
    f32 m68;
    f32 m74;
    u64 m80;
    if ((u32)((u32)a1 + 0x1u) == 0) {
        m68 = f0;
        goto tail0;
    }
    {
        u64 t0 = (u64)((u64)a1 & 0x1FFFFull);
        u64 t1 = (u64)((u64)((u64)self + 0x570160) + (t0 << 4));
        u64 v0 = At<u64>((void*)t1, 0x0);
        if (v0 == 0) {
            m68 = f0;
            goto tail0;
        }
        u32 v1 = At<u32>((void*)v0, 0x18);
        u64 m7;
        f32 m60;
        f32 m1;
        if (v1 != (u32)a1) {
            m7 = v0;
            m1 = f0;
            goto tail2;
        }
        {
            u32 v2 = (u32)At<u8>((void*)v0, 0x1C);
            u32 t2 = (u32)(v2 & 0x6u);
            if (t2 != 0x2u) {
                m7 = v0;
                m1 = f0;
                goto tail2;
            }
            u64 v3 = At<u64>((void*)v0, 0x0);
            u64 v4 = At<u64>((void*)v3, 0x10);
            f32 r0 = ((f32 (*)(u64))v4)(v0);
            u64 xj0_0 = JUNK_X(0);
            f32 m0;
            if ((u32)xj0_0 == 0xD855B36Eu) {
                goto tail4;
            } else {
                u64 v5 = At<u64>((void*)t1, 0x0);
                if (v5 == 0) {
                    m68 = r0;
                    goto tail0;
                } else {
                    m7 = v5;
                    m1 = r0;
                    goto tail2;
                }
            }
            tail4:;
            {
                f32 v6 = At<f32>((void*)v0, 0x38);  // cold
                m0 = v6;  // cold
            }
            m60 = m0;
            goto tail6;
        }
        tail2:;
        {
            u32 v7 = At<u32>((void*)m7, 0x18);
            f32 m52;
            f32 m20;
            if (v7 != (u32)a1) {
                m20 = m1;
                goto tail7;
            }
            {
                u32 v8 = (u32)At<u8>((void*)m7, 0x1C);
                u32 t3 = (u32)(v8 & 0x6u);
                if (t3 != 0x2u) {
                    m20 = m1;
                    goto tail7;
                }
                u64 v9 = At<u64>((void*)m7, 0x0);
                u64 v10 = At<u64>((void*)v9, 0x10);
                f32 r1 = ((f32 (*)(u64))v10)(m7);
                u64 xj1_0 = JUNK_X(0);
                if (!((u32)xj1_0 == 0x749749F1u)) {
                    m20 = r1;
                    goto tail7;
                }
                u64 v11 = At<u64>((void*)m7, 0xF0);
                u64 v12 = (u64)(s32)At<u32>((void*)m7, 0xE8);
                u64 m10;
                u64 m14;
                if ((u32)v12 == 0) {
                    m10 = v11;
                    goto tail10;
                }
                {
                    u64 t4 = (u64)(v12 << 2);
                    u64 l0 = v11;
                    u64 l1 = t4;
                    for (;;) {
                        u32 v13 = At<u32>((void*)l0, 0x0);
                        if (v13 == 0xD855B36Eu) {
                            m10 = l0;
                            goto tail10;
                        } else {
                            u64 t5 = (u64)(l1 - 0x4ull);
                            if (l1 != 0x4ull) {
                                u64 nl0 = (u64)((u64)l0 + 0x4);
                                u64 nl1 = t5;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m14 = (u64)(u64)G_71013CE3C0;
                    goto tail11;
                }
                tail10:;
                {
                    u64 t6 = (u64)(v11 + (v12 << 2));
                    u64 m11;
                    if (m10 == t6) {
                        m11 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 v14 = At<u64>((void*)m7, 0xB0);
                        u64 t7 = (u64)(m10 - v11);
                        u64 t8 = (u64)(v14 + t7);
                        m11 = t8;
                    }
                    m14 = m11;
                }
                tail11:;
                u32 v15 = At<u32>((void*)m14, 0x0);
                if ((u32)(v15 + 0x1u) == 0) {
                    m20 = r1;
                    goto tail7;
                }
                u64 t9 = (u64)((u64)v15 & 0x1FFFFull);
                u64 t10 = (u64)(t9 << 4);
                u64 t11 = (u64)((u8*)self + 0x570160) + t10;
                u64 v16 = At<u64>((void*)t11, 0x0);
                if (v16 == 0) {
                    m20 = r1;
                    goto tail7;
                }
                u32 v17 = At<u32>((void*)v16, 0x18);
                if (v17 != v15) {
                    m20 = r1;
                    goto tail7;
                }
                u32 v18 = (u32)At<u8>((void*)v16, 0x1C);
                u32 t12 = (u32)(v18 & 0x6u);
                f32 m18;
                f32 m19;
                if (t12 != 0x2u) {
                    m20 = r1;
                    goto tail7;
                } else {
                    f32 v19 = At<f32>((void*)v16, 0x38);
                    m18 = v19;
                    goto tail15;
                }
                tail15:;
                {
                    m19 = m18;
                }
                m52 = m19;
                goto tail17;
            }
            tail7:;
            {
                u64 v20 = At<u64>((void*)t1, 0x0);
                if (v20 == 0) {
                    m68 = m20;
                    goto tail0;
                }
                u32 v21 = At<u32>((void*)v20, 0x18);
                u64 m34;
                f32 m45;
                f32 m28;
                if (v21 != (u32)a1) {
                    m34 = v20;
                    m28 = m20;
                    goto tail18;
                }
                {
                    u32 v22 = (u32)At<u8>((void*)v20, 0x1C);
                    u32 t13 = (u32)(v22 & 0x6u);
                    if (t13 != 0x2u) {
                        m34 = v20;
                        m28 = m20;
                        goto tail18;
                    }
                    u64 v23 = At<u64>((void*)v20, 0x0);
                    u64 v24 = At<u64>((void*)v23, 0x10);
                    f32 r2 = ((f32 (*)(u64))v24)(v20);
                    u64 xj2_0 = JUNK_X(0);
                    f32 m27;
                    if ((u32)xj2_0 != 0xA7DB53C1u) {
                        u64 v25 = At<u64>((void*)t1, 0x0);
                        if (v25 == 0) {
                            m68 = r2;
                            goto tail0;
                        } else {
                            m34 = v25;
                            m28 = r2;
                            goto tail18;
                        }
                    } else {
                        goto tail20;
                    }
                    tail20:;
                    {
                        f32 v26 = At<f32>((void*)v20, 0x50);
                        f32 t14 = (f32)__builtin_bit_cast(s32, v26);
                        m27 = t14;
                    }
                    m45 = m27;
                    goto tail22;
                }
                tail18:;
                {
                    u32 v27 = At<u32>((void*)m34, 0x18);
                    if (v27 != (u32)a1) {
                        m68 = m28;
                        goto tail0;
                    }
                    u32 v28 = (u32)At<u8>((void*)m34, 0x1C);
                    u32 t15 = (u32)(v28 & 0x6u);
                    if (t15 != 0x2u) {
                        m68 = m28;
                        goto tail0;
                    }
                    u64 v29 = At<u64>((void*)m34, 0x0);
                    u64 v30 = At<u64>((void*)v29, 0x10);
                    f32 r3 = ((f32 (*)(u64))v30)(m34);
                    u64 xj3_0 = JUNK_X(0);
                    if (!((u32)xj3_0 == 0x749749F1u)) {
                        m68 = r3;
                        goto tail0;
                    }
                    u64 v31 = At<u64>((void*)m34, 0xF0);
                    u64 v32 = (u64)(s32)At<u32>((void*)m34, 0xE8);
                    u64 m37;
                    u64 m41;
                    if ((u32)v32 == 0) {
                        m37 = v31;
                        goto tail23;
                    }
                    {
                        u64 t16 = (u64)(v32 << 2);
                        u64 l2 = v31;
                        u64 l3 = t16;
                        for (;;) {
                            u32 v33 = At<u32>((void*)l2, 0x0);
                            if (v33 == 0xA7DB53C1u) {
                                m37 = l2;
                                goto tail23;
                            } else {
                                u64 t17 = (u64)(l3 - 0x4ull);
                                if (l3 != 0x4ull) {
                                    u64 nl2 = (u64)((u64)l2 + 0x4);
                                    u64 nl3 = t17;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m41 = (u64)(u64)G_71013CE3C0;
                        goto tail24;
                    }
                    tail23:;
                    {
                        u64 t18 = (u64)(v31 + (v32 << 2));
                        u64 m38;
                        if (m37 == t18) {
                            m38 = (u64)(u64)G_71013CE3C0;
                        } else {
                            u64 v34 = At<u64>((void*)m34, 0xB0);
                            u64 t19 = (u64)(m37 - v31);
                            u64 t20 = (u64)(v34 + t19);
                            m38 = t20;
                        }
                        m41 = m38;
                    }
                    tail24:;
                    u32 v35 = At<u32>((void*)m41, 0x0);
                    if ((u32)(v35 + 0x1u) == 0) {
                        m68 = r3;
                        goto tail0;
                    }
                    EntityBase* ent0 = FindAliveEntity((EntityWorld*)self, v35);
                    if (!ent0) {
                        m68 = r3;
                        goto tail0;
                    } else {
                        u64 v36 = (u64)ent0;
                        f32 v39 = At<f32>((void*)v36, 0x50);
                        f32 t25 = (f32)__builtin_bit_cast(s32, v39);
                        m45 = t25;
                    }
                }
                tail22:;
                m52 = m45;
            }
            tail17:;
            m60 = m52;
        }
        tail6:;
        m74 = m60;
        m80 = 0x100000000;
        goto tail25;
    }
    tail0:;
    {
        m74 = m68;
        m80 = 0x0;
    }
    tail25:;
    u32 t26 = __builtin_bit_cast(u32, m74);
    u64 t27 = (u64)(m80 | (u64)t26);
    return t27;
}

// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj3672B0 {
    u8 mData[1];
};

u32 Fn_71003672B0(Obj3672B0* self, u8* a1, u64 a2, f32 f0, f32 f1) __asm__("Fn_71003672B0");

// 0x71003672B0
u32 Fn_71003672B0(Obj3672B0* self, u8* a1, u64 a2, f32 f0, f32 f1) {
    void* m3;
    f32 m0;
    f32 m1;
    u32 m153;
    if ((((u32)a2 >> 0) & 1) != 0) {
        m3 = self;
        m0 = f0;
        m1 = f1;
        goto tail0;
    }
    {
        u64 t0 = (u64)(self) + 0x6F02E0ull;
        u64 v0 = At<u64>((void*)t0, 0x0);
        f32 v1 = At<f32>((void*)v0, 0x0);
        if (v1 < 1.0f) {
            goto tail1;
        } else {
            m3 = self;
            m0 = v1;
            m1 = 1.0f;
            goto tail0;
        }
        tail1:;
        {
        }
        m153 = 0x0;
        goto tail3;
    }
    tail0:;
    {
        u64 v2 = At<u64>(a1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>(a1, 0xE8);
        u64 m7;
        u64 m13;
        if ((u32)v3 == 0) {
            m7 = v2;
            goto tail4;
        }
        {
            u64 t1 = (u64)(v3 << 2);
            u64 l0 = v2;
            u64 l1 = t1;
            for (;;) {
                u32 v4 = At<u32>((void*)l0, 0x0);
                if (v4 == 0x9E20D0AFu) {
                    m7 = l0;
                    goto tail4;
                } else {
                    u64 t2 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t2;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m13 = (u64)(u64)G_71013CE3C0;
            goto tail5;
        }
        tail4:;
        {
            u64 t3 = (u64)&((f32*)(v2))[v3];
            u64 m10;
            if (m7 == t3) {
                m10 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v5 = At<u64>(a1, 0xB0);
                u64 t4 = (u64)(m7 - v2);
                u64 t5 = (u64)(v5 + t4);
                m10 = t5;
            }
            m13 = m10;
        }
        tail5:;
        u32 v6 = At<u32>((void*)m13, 0x0);
        u32 m129;
        if ((u32)(v6 + 0x1u) == 0) {
            goto tail6;
        }
        {
            u64 t6 = (u64)((u64)v6 & 0x1FFFFull);
            u64 t7 = (u64)((u64)(u64)m3 + (t6 << 4));
            u64 t8 = (u64)((u8*)t7) + 0x570160ull;
            u64 v7 = At<u64>((void*)t8, 0x0);
            if (v7 == 0) {
                goto tail6;
            }
            u32 v8 = At<u32>((void*)v7, 0x18);
            if (v8 != v6) {
                goto tail6;
            }
            u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
            u32 t9 = (u32)(v9 & 0x6u);
            if (t9 != 0x2u) {
                goto tail6;
            }
            u64 v10 = At<u64>((void*)v7, 0x0);
            u64 v11 = At<u64>((void*)v10, 0x10);
            u64 r0 = ((u64 (*)(u64, f32, f32))v11)(v7, m0, m1);
            if ((u32)r0 != 0x9E20D0AFu) {
                goto tail6;
            }
            u64 v12 = At<u64>((void*)v7, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x10);
            u64 r1 = ((u64 (*)(u64))v13)(v7);
            if ((u32)r1 != 0x9E20D0AFu) {
                goto tail6;
            }
            u32 v14 = (u32)At<u8>((void*)v7, 0x204);
            if (v14 == 0) {
                goto tail12;
            } else {
                u64 v15 = At<u64>((void*)v7, 0xE0);
                u64 l2 = v15;
                for (;;) {
                    if (l2 == 0) {
                        goto tail6;
                    } else {
                        u64 v16 = At<u64>((void*)l2, 0x18);
                        u64 v17 = At<u64>((void*)l2, 0x20);
                        u64 v18 = At<u64>((void*)l2, 0x28);
                        u64 t10 = (u64)(v16 + (u64)((s64)v18 >> 1));
                        u64 m19;
                        if ((((u32)v18 >> 0) & 1) == 0) {
                            m19 = v17;
                        } else {
                            u64 v19 = At<u64>((void*)t10, 0x0);
                            u64 t11 = (u64)((u8*)v19) + v17;
                            u64 v20 = At<u64>((void*)t11, 0x0);
                            m19 = v20;
                        }
                        u64 v21 = At<u64>((void*)l2, 0x10);
                        u64 r2 = ((u64 (*)(u64, void*))m19)(t10, m3);
                        if ((((u32)r2 >> 0) & 1) != 0) {
                            l2 = v21;
                            continue;
                        } else {
                            goto tail12;
                        }
                    }
                }
            }
            tail12:;
            {
            }
            m129 = 0x0;
            goto tail14;
        }
        tail6:;
        {
            u64 v22 = At<u64>(a1, 0xF0);
            u64 v23 = (u64)(s32)At<u32>(a1, 0xE8);
            u64 m62;
            u64 m68;
            u64 m73;
            if ((u32)v23 == 0) {
                m62 = v22;
                goto tail15;
            }
            {
                u64 t12 = (u64)(v23 << 2);
                u64 l3 = v22;
                u64 l4 = t12;
                for (;;) {
                    u32 v24 = At<u32>((void*)l3, 0x0);
                    if (v24 == 0x52BFD9ADu) {
                        m62 = l3;
                        goto tail15;
                    } else {
                        u64 t13 = (u64)(l4 - 0x4ull);
                        if (l4 != 0x4ull) {
                            u64 nl3 = (u64)((u64)l3 + 0x4);
                            u64 nl4 = t13;
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m68 = (u64)(u64)G_71013CE3C0;
                m73 = v23;
                goto tail16;
            }
            tail15:;
            {
                u64 t14 = (u64)&((f32*)(v22))[v23];
                u64 m65;
                u64 m67;
                if ((u8*)m62 == (u8*)t14) {
                    m65 = (u64)(u64)G_71013CE3C0;
                    m67 = t14;
                } else {
                    u64 v25 = At<u64>(a1, 0xB0);
                    u64 t15 = (u64)(m62 - v22);
                    u64 t16 = (u64)(v25 + t15);
                    m65 = t16;
                    m67 = v25;
                }
                m68 = m65;
                m73 = m67;
            }
            tail16:;
            u32 v26 = At<u32>((void*)m68, 0x0);
            u32 m119;
            u64 m97;
            u64 m120;
            if (!((u32)(v26 + 0x1u) != 0)) {
                m97 = m73;
                goto tail17;
            }
            {
                u64 t17 = (u64)((u64)v26 & 0x1FFFFull);
                u64 t18 = (u64)((u64)(u64)m3 + (t17 << 4));
                u64 t19 = (u64)((u8*)t18) + 0x570160ull;
                u64 v27 = At<u64>((void*)t19, 0x0);
                if (v27 == 0) {
                    m97 = t18;
                    goto tail17;
                }
                u32 v28 = At<u32>((void*)v27, 0x18);
                if (v28 != v26) {
                    m97 = (u64)v28;
                    goto tail17;
                }
                u32 v29 = (u32)At<u8>((void*)v27, 0x1C);
                u32 t20 = (u32)(v29 & 0x6u);
                if (t20 != 0x2u) {
                    m97 = (u64)v28;
                    goto tail17;
                }
                u64 v30 = At<u64>((void*)v27, 0x0);
                u64 v31 = At<u64>((void*)v30, 0x10);
                u64 r3 = ((u64 (*)(u64, f32, f32))v31)(v27, JUNK_S(0), JUNK_S(1));
                if ((u32)r3 != 0x52BFD9ADu) {
                    m97 = 0x0;
                    goto tail17;
                }
                u64 v32 = At<u64>((void*)v27, 0x0);
                u64 v33 = At<u64>((void*)v32, 0x10);
                u64 r4 = ((u64 (*)(u64))v33)(v27);
                if ((u32)r4 != 0x52BFD9ADu) {
                    m97 = 0x0;
                    goto tail17;
                }
                u32 v34 = (u32)At<u8>((void*)v27, 0x75);
                u32 m74;
                if (v34 != 0) {
                    m74 = 0x1;
                } else {
                    u32 v35 = (u32)At<u8>((void*)v27, 0x76);
                    u32 t21 = (u32)((v35 != 0x0u) ? 1 : 0);
                    m74 = t21;
                }
                m119 = 0x1;
                m120 = (u64)m74;
                goto tail18;
            }
            tail17:;
            {
                m119 = 0x0;
                m120 = m97;
            }
            tail18:;
            u32 t22 = (u32)(m119 & (u32)m120);
            u32 t23 = (u32)(t22 ^ 0x1u);
            m129 = t23;
        }
        tail14:;
        m153 = m129;
    }
    tail3:;
    return m153;
}

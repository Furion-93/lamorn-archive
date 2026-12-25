// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D4200[] __asm__("g_71013D4200");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));

struct Obj109ECFC {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u32 Get109ECFC(Obj109ECFC* self, u64 a1, u8* a2);

// 0x710109ECFC
u32 Get109ECFC(Obj109ECFC* self, u64 a1, u8* a2) {
    u64 v0 = At<u64>(a2, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x10);
    u64 r0 = ((u64 (*)(void*))v1)(a2);
    u64 v2 = At<u64>((void*)r0, 0xF0);
    u64 v3 = (u64)(s32)At<u32>((void*)r0, 0xE8);
    u64 m3;
    u64 m9;
    if ((u32)v3 == 0) {
        m3 = v2;
        goto tail0;
    }
    {
        u64 t0 = (u64)(v3 << 2);
        u64 l0 = v2;
        u64 l1 = t0;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0x949E5BBEu) {
                m3 = l0;
                goto tail0;
            } else {
                u64 t1 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        m9 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)&((f32*)(v2))[v3];
        u64 m6;
        if ((u8*)m3 == (u8*)t2) {
            m6 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v5 = At<u64>((void*)r0, 0xB0);
            u64 t3 = (u64)(m3 - v2);
            u64 t4 = (u64)(v5 + t3);
            m6 = t4;
        }
        m9 = m6;
    }
    tail1:;
    u32 v6 = At<u32>((void*)m9, 0x0);
    u32 m169;
    if ((u32)(v6 + 0x1u) == 0) {
        goto tail2;
    }
    {
        u64 t5 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t6 = (u64)((Stride<16>*)(u64)a1 + t5);
        u64 t7 = (u64)((u8*)t6) + 0x570160ull;
        u64 v7 = At<u64>((void*)t7, 0x0);
        if (v7 == 0) {
            goto tail2;
        }
        u32 v8 = At<u32>((void*)v7, 0x18);
        if (v8 != v6) {
            goto tail2;
        }
        u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
        u32 t8 = (u32)(v9 & 0x6u);
        if (t8 != 0x2u) {
            goto tail2;
        }
        u64 v10 = At<u64>((void*)v7, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x10);
        u32 r1 = ((u32 (*)(u64))v11)(v7);
        if (r1 != 0x949E5BBEu) {
            goto tail2;
        }
        u64 v12 = At<u64>((void*)v7, 0x0);
        u64 v13 = At<u64>((void*)v12, 0x10);
        u32 r2 = ((u32 (*)(u64))v13)(v7);
        if (r2 != 0x949E5BBEu) {
            goto tail2;
        }
        u64 v14 = self->mUnk08;
        u32 v15 = (u32)At<u8>((void*)v14, 0x28);
        u64 m70;
        u64 m68;
        u64 m81;
        u32 m86;
        f32 m98;
        f32 m112;
        f32 m111;
        u32 m122;
        f32 m125;
        u32 m134;
        u32 m139;
        if (v15 != 0) {
            u32 v16 = At<u32>((void*)v14, 0x8);
            u64 v17 = At<u64>(G_7101822E08, 0);
            void* m46;
            u64 m43;
            u64 m42;
            if (v16 == 0x1344B4AAu) {
                goto tail10;
            }
            {
                u64 v18 = (u64)(s32)At<u32>((void*)v7, 0xF0);
                if ((u32)v18 == 0) {
                    goto tail10;
                }
                u64 v19 = At<u64>((void*)v7, 0xF8);
                u64 t9 = (u64)(v18 << 4);
                u64 m30;
                u64 m29;
                u64 l2 = t9;
                u64 l3 = v19;
                for (;;) {
                    u64 v20 = At<u64>((void*)l3, 0x0);
                    u64 v21 = At<u64>((void*)v20, 0x0);
                    u64 v22 = At<u64>((void*)v21, 0x10);
                    u32 r3 = ((u32 (*)(u64))v22)(v20);
                    if (r3 == 0xE720399Cu) {
                        goto tail11;
                    } else {
                        u64 v23 = At<u64>((void*)l3, 0x0);
                        u64 v24 = At<u64>((void*)v23, 0x0);
                        u64 v25 = At<u64>((void*)v24, 0x110);
                        u64 r4 = ((u64 (*)(u64))v25)(v23);
                        u32 v26 = At<u32>((void*)r4, 0x0);
                        u32 v27 = At<u32>((void*)v14, 0x8);
                        if (v26 == v27) {
                            u64 v28 = At<u64>((void*)l3, 0x0);
                            u64 v29 = At<u64>((void*)l3, 0x8);
                            m30 = v29;
                            m29 = v28;
                            break;
                        } else {
                            goto tail11;
                        }
                    }
                    tail11:;
                    {
                        u64 t10 = (u64)(l2 - 0x10ull);
                        if (l2 != 0x10ull) {
                            u64 nl2 = t10;
                            u64 nl3 = (u64)((u64)l3 + 0x10);
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            m30 = v17;
                            m29 = t10;
                            break;
                        }
                    }
                }
                m46 = (u8*)m30 + 0x8;
                m43 = m30;
                m42 = m29;
                goto tail13;
            }
            tail10:;
            {
                m46 = (u8*)v17 + 0x8;
                m43 = v17;
                m42 = 0x0;
            }
            tail13:;
            __atomic_add_fetch((u32*)((u8*)m46), 0x1u, __ATOMIC_ACQ_REL);
            ReleaseRefWarm1((void*)m43);
            if (m42 == 0) {
                goto tail2;
            } else {
                u64 v32 = self->mUnk08;
                m70 = v32;
                m68 = m42;
                goto tail4;
            }
        } else {
            u32 v33 = At<u32>((void*)v7, 0x550);
            if (v33 == 0) {
                goto tail2;
            } else {
                u64 v34 = At<u64>((void*)v7, 0x588);
                u64 v35 = At<u64>((void*)v34, 0x0);
                if (v35 == 0) {
                    goto tail2;
                } else {
                    m70 = v14;
                    m68 = v35;
                    goto tail4;
                }
            }
        }
        tail4:;
        {
            u32 v36 = At<u32>((void*)m70, 0x1C);
            if (v36 != 0x2u) {
                if (v36 != 0) {
                    if (v36 != 0x1u) {
                        goto tail2;
                    } else {
                        u64 v37 = At<u64>((void*)m68, 0x0);
                        u64 v38 = At<u64>((void*)v37, 0xD0);
                        u32 r6 = ((u32 (*)(u64))v38)(m68);
                        if (((r6 >> 0) & 1) == 0) {
                            goto tail6;
                        } else {
                            m81 = m68;
                            m86 = 0x1D;
                            goto tail5;
                        }
                    }
                } else {
                    u64 v39 = At<u64>((void*)m68, 0x0);
                    u64 v40 = At<u64>((void*)v39, 0xC8);
                    u32 r7 = ((u32 (*)(u64))v40)(m68);
                    if (((r7 >> 0) & 1) == 0) {
                        goto tail6;
                    } else {
                        m81 = m68;
                        m86 = 0x1C;
                        goto tail5;
                    }
                }
            } else {
                u64 v41 = At<u64>((void*)m68, 0x0);
                u64 v42 = At<u64>((void*)v41, 0xD8);
                u32 r8 = ((u32 (*)(u64))v42)(m68);
                if (((r8 >> 0) & 1) == 0) {
                    goto tail6;
                } else {
                    m81 = m68;
                    m86 = 0x1E;
                    goto tail5;
                }
            }
        }
        tail5:;
        {
            u64 v43 = At<u64>((void*)m81, 0x0);
            u64 t19 = (u64)&((u64*)(v43))[(u64)m86];
            u64 v44 = At<u64>((void*)t19, 0x0);
            f32 r9 = ((f32 (*)(u64))v44)(m81);
            m98 = r9;
            goto tail7;
        }
        tail6:;
        {
            m98 = -1.0f;
            goto tail7;
        }
        tail7:;
        {
            u64 v45 = self->mUnk08;
            u32 v46 = At<u32>((void*)v45, 0x20);
            if (v46 > 0x5u) {
                goto tail2;
            }
            f32 v47 = At<f32>((void*)v45, 0x24);
            u32 m110;
            switch (v46) {
            case 2:
                {
                    f32 t20 = __builtin_fabsf(m98 - v47);
                    u32 t21 = (u32)((m98 > v47) ? 1 : 0);
                    m125 = t20;
                    m134 = t21;
                    goto tail9;
                }
            case 3:
                {
                    u32 t22 = (u32)((m98 >= v47) ? 1 : 0);
                    m112 = v47;
                    m111 = m98;
                    m122 = t22;
                    goto tail8;
                }
            case 5:
                {
                    u32 t23 = (u32)((m98 <= v47) ? 1 : 0);
                    m112 = v47;
                    m111 = m98;
                    m122 = t23;
                    goto tail8;
                }
            case 4:
                {
                    f32 t24 = __builtin_fabsf(m98 - v47);
                    u32 t25 = (u32)((m98 < v47) ? 1 : 0);
                    m125 = t24;
                    m134 = t25;
                    goto tail9;
                }
            case 0:
                {
                    f32 t26 = __builtin_fabsf(m98 - v47);
                    u32 t27 = (u32)((t26 < 1.1920928955078125e-07f) ? 1 : 0);
                    m110 = t27;
                }
                break;
            case 1:
                {
                    f32 t28 = __builtin_fabsf(m98 - v47);
                    u32 t29 = (u32)((!(t28 < 1.1920928955078125e-07f)) ? 1 : 0);
                    m110 = t29;
                }
                break;
            }
            m139 = m110;
            goto tail14;
        }
        tail8:;
        {
            f32 t30 = __builtin_fabsf(m112 - m111);
            u32 t31 = (u32)((!(t30 < 1.1920928955078125e-07f)) ? m122 : 0x0u + 1);
            m139 = t31;
            goto tail14;
        }
        tail9:;
        {
            u32 t32 = (u32)((m125 < 1.1920928955078125e-07f) ? 0x0u : m134);
            m139 = t32;
            goto tail14;
        }
        tail14:;
        m169 = m139;
        goto tail17;
    }
    tail2:;
    {
        m169 = 0x0;
    }
    tail17:;
    return m169;
}

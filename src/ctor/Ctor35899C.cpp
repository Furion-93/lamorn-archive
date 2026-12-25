// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D5FE6[] __asm__("g_71013D5FE6");  // ")'+/%"

struct Obj35899C {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x138];
    u32 mUnk170;  // 0x170
    u8 mPad174[0x4];
    u64 mUnk178;  // 0x178
    u8 mUnk180;  // 0x180
    u8 mPad181[0x10F];
    u64 mUnk290;  // 0x290
    u8 mPad298[0xC60];
    u32 mUnkEF8;  // 0xEF8
};

Floats3f Fn_710035899C(Obj35899C* self, u8* a1, u8* a2, f32 f0) __asm__("Fn_710035899C");

// 0x710035899C
Floats3f Fn_710035899C(Obj35899C* self, u8* a1, u8* a2, f32 f0) {
    alignas(4) u8 loc1C[0x24];
    u64 v0 = self->mUnk290;
    u64 m62;
    f32 m61;
    f32 l0 = f0;
    u64 l1 = (u64)(u64)self;
    u64 l2 = 0x0;
    u64 l3 = 0x0;
    u64 l4 = v0;
    for (;;) {
        if (l4 == 0) {
            u64 v1 = self->mUnk30;
            u32 v2 = At<u32>((void*)v1, 0x7C0);
            u64 m43;
            u64 m18;
            u64 m31;
            void* m29;
            void* m42;
            if (v2 == 0x1344B4AAu) {
                m18 = l1;
                m29 = a1;
                goto tail0;
            }
            {
                u64 v3 = At<u64>(a1, 0x10);
                u64 v4 = At<u64>((void*)v3, 0x8);
                u64 t0 = (u64)((u8*)v4) + 0x7F5F0ull;
                u64 v5 = At<u64>((void*)t0, 0x0);
                u64 v6 = At<u64>((void*)v5, 0x50);
                u64 v7 = (u64)(s32)At<u32>((void*)v5, 0x48);
                u64 t1 = (u64)(v6 + (u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x14u);
                u64 m8;
                u64 m6;
                if ((s32)(u32)v7 < (s32)0x1u) {
                    m8 = v6;
                    m6 = l1;
                } else {
                    u64 t2 = (u64)&((f32*)(v7))[v7];
                    u64 t3 = (u64)(t2 << 2);
                    u64 t4 = (u64)(((unsigned __int128)(u64)t3 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                    u64 t5 = (u64)(t4 >> 4);
                    u64 m2;
                    u32 m0;
                    u64 l5 = l1;
                    u64 l6 = v6;
                    u64 l7 = t5;
                    u64 l8 = l3;
                    for (;;) {
                        u64 t6 = (u64)(l7 >> 1);
                        u64 t7 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l7 >> 1));
                        u64 t8 = (u64)(l7 + t7);
                        u64 t9 = (u64)(l6 + t6 * 0x14ull);
                        u32 v8 = At<u32>((void*)t9, 0x0);
                        u64 t10 = (u64)((v8 < v2) ? t8 : t6);
                        u64 t11 = (u64)((v8 < v2) ? (u64)((u64)t9 + 0x14) : l6);
                        if ((s64)t10 > (s64)0x0ull) {
                            u64 nl5 = (u64)v8;
                            u64 nl6 = t11;
                            u64 nl7 = t10;
                            u64 nl8 = t6;
                            l5 = nl5;
                            l6 = nl6;
                            l7 = nl7;
                            l8 = nl8;
                            continue;
                        } else {
                            m2 = t11;
                            m0 = v8;
                            break;
                        }
                    }
                    m8 = m2;
                    m6 = (u64)m0;
                }
                if (t1 == m8) {
                    m18 = m6;
                    m29 = a1;
                    goto tail0;
                }
                u32 v9 = At<u32>((void*)m8, 0x0);
                if (!(v2 >= v9)) {
                    m18 = m6;
                    m29 = a1;
                    goto tail0;
                }
                u64 v10 = At<u64>((void*)v5, 0x60);
                u64 m17;
                if (v10 == 0) {
                    m17 = v10;
                } else {
                    u64 t12 = (u64)(m8 - v6);
                    u64 t13 = (u64)((s64)t12 >> 2);
                    u64 t14 = (u64)(t13 * 0x3333333333333338ull);
                    u64 t15 = (u64)((u8*)v10) + t14;
                    f32 v11 = At<f32>((void*)t15, 0x0);
                    u32 t16 = (u32)((v11 > 0.0f) ? 1 : 0);
                    m17 = (u64)t16;
                }
                m43 = m17;
                m31 = m6;
                m42 = a1;
                goto tail1;
            }
            tail0:;
            {
                m43 = 0x0;
                m31 = m18;
                m42 = m29;
            }
            tail1:;
            u32 v12 = self->mUnkEF8;
            f32 m48;
            if (v12 > 0x6u) {
                goto tail2;
            }
            {
                f32 m44;
                switch (v12) {
                case 5:
                    {
                        goto tail2;
                    }
                case 6:
                    {
                        f32 v13 = At<f32>((void*)v1, 0xC);
                        m44 = v13;
                    }
                    break;
                case 4:
                    {
                        f32 v14 = At<f32>((void*)v1, 0x10);
                        m44 = v14;
                    }
                    break;
                case 1:
                    {
                        f32 v15 = At<f32>((void*)v1, 0x2C);
                        m44 = v15;
                    }
                    break;
                case 0:
                    {
                        f32 v16 = At<f32>((void*)v1, 0x24);
                        m44 = v16;
                    }
                    break;
                case 2:
                    {
                        u64 t17 = (u64)(((u32)m43 != 0x0u) ? 0x18ull : 0x14ull);
                        u64 t18 = (u64)((u8*)v1) + t17;
                        f32 v17 = At<f32>((void*)t18, 0x0);
                        m44 = v17;
                    }
                    break;
                case 3:
                    {
                        u64 t19 = (u64)(((u32)m43 != 0x0u) ? 0x20ull : 0x1Cull);
                        u64 t20 = (u64)((u8*)v1) + t19;
                        f32 v18 = At<f32>((void*)t20, 0x0);
                        m44 = v18;
                    }
                    break;
                }
                m48 = m44;
                goto tail3;
            }
            tail2:;
            {
                f32 v19 = At<f32>((void*)v1, 0x8);
                m48 = v19;
            }
            tail3:;
            u64 v20 = self->mUnk178;
            At<f32>(loc1C, 0x0) = m48;
            self->mUnk180 = 0x1;
            u64 m54;
            f32 l9 = m48;
            u64 l10 = m31;
            u64 l11 = v20;
            for (;;) {
                u64 v21 = self->mUnk178;
                u64 v22 = (u64)(s32)self->mUnk170;
                u64 t21 = (u64)(v21 + (u64)(s64)(s32)(u32)v22 * (u64)(s64)(s32)0x28u);
                if (l11 == t21) {
                    m54 = l10;
                    break;
                } else {
                    u64 v23 = At<u64>((void*)l11, 0x8);
                    u64 v24 = At<u64>((void*)l11, 0x10);
                    u64 v25 = At<u64>((void*)l11, 0x18);
                    u64 t22 = (u64)(v23 + (u64)((s64)v25 >> 1));
                    u64 m52;
                    if ((((u32)v25 >> 0) & 1) == 0) {
                        m52 = v24;
                    } else {
                        u64 v26 = At<u64>((void*)t22, 0x0);
                        u64 t23 = (u64)((u8*)v26) + v24;
                        u64 v27 = At<u64>((void*)t23, 0x0);
                        m52 = v27;
                    }
                    u64 r0 = ((u64 (*)(u64, void*, void*, f32))m52)(t22, m42, (loc1C + 0x0), l9);
                    f32 js0 = JUNK_S(0);
                    if ((((u32)r0 >> 0) & 1) == 0) {
                        f32 nl9 = js0;
                        u64 nl10 = r0;
                        u64 nl11 = (u64)((u64)l11 + 0x28);
                        l9 = nl9;
                        l10 = nl10;
                        l11 = nl11;
                        continue;
                    } else {
                        m54 = r0;
                        break;
                    }
                }
            }
            self->mUnk180 = 0x0;
            f32 v28 = At<f32>(loc1C, 0x0);
            f32 v29 = At<f32>(a2, 0x24);
            f32 t24 = -(v29 * v28);
            m62 = m54;
            m61 = t24;
            break;
        } else {
            u64 v30 = At<u64>((void*)l4, 0x18);
            u64 v31 = At<u64>((void*)l4, 0x20);
            u64 v32 = At<u64>((void*)l4, 0x28);
            u64 t25 = (u64)(v30 + (u64)((s64)v32 >> 1));
            u64 m59;
            if ((((u32)v32 >> 0) & 1) == 0) {
                m59 = v31;
            } else {
                u64 v33 = At<u64>((void*)t25, 0x0);
                u64 t26 = (u64)((u8*)v33) + v31;
                u64 v34 = At<u64>((void*)t26, 0x0);
                m59 = v34;
            }
            u64 v35 = At<u64>((void*)l4, 0x10);
            u64 r1 = ((u64 (*)(u64, void*))m59)(t25, a1);
            if ((((u32)r1 >> 0) & 1) == 0) {
                f32 nl0 = 0.0f;
                u64 nl1 = r1;
                u64 nl4 = v35;
                l0 = nl0;
                l1 = nl1;
                l4 = nl4;
                continue;
            } else {
                m62 = r1;
                m61 = 0.0f;
                break;
            }
        }
    }
    // x0 keeps what the original leaves there (last call result / search value)
    register u64 x0r __asm__("x0") = m62;
    __asm__ volatile("" : : "r"(x0r));
    return {0.0f, m61, 0.0f};
}

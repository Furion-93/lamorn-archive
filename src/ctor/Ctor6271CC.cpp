// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_Init627620(void*, void*, u64, u64, u64, void*) __asm__("_Z10Init627620P9Obj627620PhmmmS1_");
u64 Fn_ReservePodElems62785C(void*, u64) __asm__("_Z21ReservePodElems62785CP12PodElemArrayILm24EEm");
u64 Fn_SlotParams_Reserve(void*, u64) __asm__("_ZN10SlotParams7ReserveEl");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj6271CC {
    u8 mPad0[0x7D8];
    u32 mUnk7D8;  // 0x7D8
    u32 mUnk7DC;  // 0x7DC
    u64 mUnk7E0;  // 0x7E0
    u32 mUnk7E8;  // 0x7E8
    u32 mUnk7EC;  // 0x7EC
    u64 mUnk7F0;  // 0x7F0
    u8 mPad7F8[0x8];
    u64 mUnk800;  // 0x800
};

f32 Fn_71006271CC(Obj6271CC* self, u64 a1, u8* a2, u64 a3) __asm__("Fn_71006271CC");

// 0x71006271CC
f32 Fn_71006271CC(Obj6271CC* self, u64 a1, u8* a2, u64 a3) {
    alignas(8) u8 loc8[0x28];
    u64 v0 = At<u64>(a2, 0x4);
    u64 v1 = At<u64>(a2, 0xC);
    u64 v2 = self->mUnk800;
    At<u64>(loc8, 0x18) = v0;
    At<u64>(loc8, 0x20) = v1;
    u64 v3 = self->mUnk7E0;
    u32 v4 = At<u32>(a2, 0x0);
    u64 v5 = (u64)(s32)self->mUnk7D8;
    u64 t0 = (u64)(v3 + v2 * 0x18ull);
    u64 m11;
    u64 m10;
    if ((s64)v2 >= (s64)0x1ull) {
        u64 t1 = (u64)&((u16*)(v2))[v2];
        u64 t2 = (u64)(t1 << 3);
        u64 t3 = (u64)(((unsigned __int128)(u64)t2 * (unsigned __int128)(u64)0xAAAAAAAAAAAAAAABull) >> 64);
        u64 t4 = (u64)(t3 >> 4);
        u64 m6;
        u32 m5;
        u64 l0 = (u64)(u64)self;
        u64 l1 = v3;
        u64 l2 = t4;
        u64 l3 = 0x0;
        for (;;) {
            u64 t5 = (u64)(l2 >> 1);
            u64 t6 = (u64)(l1 + t5 * 0x18ull);
            u32 v6 = At<u32>((void*)t6, 0x0);
            u64 m4;
            u32 m1;
            u32 m2;
            u64 m3;
            if (v6 < v4) {
                m1 = v6;
                goto tail0;
            }
            {
                u32 m0;
                if (v6 != v4) {
                    m0 = v6;
                } else {
                    u64 t7 = (u64)(l1 + t5 * 0x18ull);
                    u32 v7 = At<u32>((void*)t7, 0x14);
                    if (!((s32)v7 >= (s32)(u32)a3)) {
                        m1 = v7;
                        goto tail0;
                    }
                    m0 = v7;
                }
                m4 = t5;
                m2 = m0;
                m3 = l1;
                goto tail1;
            }
            tail0:;
            {
                u64 t8 = (u64)(~t5);
                u64 t9 = (u64)(t6 + 0x18ull);
                u64 t10 = (u64)(l2 + t8);
                m4 = t10;
                m2 = m1;
                m3 = t9;
            }
            tail1:;
            if ((s64)m4 <= (s64)0x0ull) {
                m6 = m3;
                m5 = m2;
                break;
            } else {
                u64 nl0 = (u64)m2;
                u64 nl1 = m3;
                u64 nl2 = m4;
                u64 nl3 = m4;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            }
        }
        m11 = m6;
        m10 = (u64)m5;
    } else {
        m11 = v3;
        m10 = (u64)(u64)self;
    }
    u64 t11 = (u64)(v3 + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x18u);
    u64 m33;
    if (!(m11 != t0)) {
        goto tail2;
    }
    {
        u32 v8 = At<u32>((void*)m11, 0x0);
        if (v4 < v8) {
            goto tail2;
        }
        if (!(v4 != v8)) {
            u32 v9 = At<u32>((void*)m11, 0x14);
            if ((s32)v9 > (s32)(u32)a3) {
                goto tail2;
            }
        }
        m33 = m11;
        goto tail4;
    }
    tail2:;
    {
        u64 m22;
        u64 m29;
        if (v2 == v5) {
            m22 = t0;
            goto tail5;
        }
        {
            u64 t12 = (u64)((u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x18u);
            u64 t13 = (u64)(t12 - v2 * 0x18ull);
            u64 l4 = t0;
            u64 l5 = t13;
            for (;;) {
                u32 v10 = At<u32>((void*)l4, 0x0);
                if (v4 < v10) {
                    goto tail6;
                } else {
                    u32 m18;
                    if (v4 != v10) {
                        if (v10 < v4) {
                            goto tail6;
                        } else {
                            u32 v11 = At<u32>((void*)l4, 0x14);
                            m18 = v11;
                            goto tail7;
                        }
                    } else {
                        u32 v12 = At<u32>((void*)l4, 0x14);
                        if ((s32)v12 > (s32)(u32)a3) {
                            goto tail6;
                        } else {
                            m18 = v12;
                            goto tail7;
                        }
                    }
                    tail7:;
                    {
                        if ((s32)m18 >= (s32)(u32)a3) {
                            m22 = l4;
                            goto tail5;
                        } else {
                            goto tail6;
                        }
                    }
                }
                tail6:;
                {
                    u64 t14 = (u64)(l5 - 0x18ull);
                    if (l5 != 0x18ull) {
                        u64 nl4 = (u64)((u64)l4 + 0x18);
                        u64 nl5 = t14;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m29 = t11;
            goto tail12;
        }
        tail5:;
        {
            m29 = m22;
        }
        tail12:;
        m33 = m29;
    }
    tail4:;
    f32 m131;
    u64 m132;
    if (m33 == t11) {
        goto tail13;
    }
    {
        u64 t15 = (u64)(m33 - v3);
        u64 t16 = (u64)((s64)t15 >> 3);
        u64 t17 = (u64)(t16 * 0xAAAAAAAAAAAAAAABull);
        u64 v13 = (u64)(s32)self->mUnk7E8;
        if (t17 == v13) {
            goto tail13;
        }
        u64 v14 = self->mUnk7F0;
        u64 t18 = (u64)&((f32*)(v14))[t17];
        f32 v15 = At<f32>((void*)t18, 0x0);
        m131 = v15;
        m132 = m10;
        goto tail14;
    }
    tail13:;
    {
        At<u32>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x0) = 0x0;
        At<u64>(loc8, 0x8) = 0x0;
        Fn_Init627620(self, a2, (u64)(u32)a3, 0x1, a1, (loc8 + 0x0));
        f32 v16 = At<f32>(loc8, 0x0);
        f32 v17 = At<f32>(loc8, 0x4);
        f32 t19 = 0.0f - v16;
        f32 t20 = (t19 >= 0.0f) ? 0.0f : v16;
        f32 t21 = t20 - v17;
        f32 t22 = (t21 >= 0.0f) ? t20 : v17;
        f32 v18 = At<f32>(loc8, 0x8);
        f32 v19 = At<f32>(loc8, 0xC);
        f32 t23 = t22 - v18;
        At<u64>(loc8, 0x0) = 0x0;
        At<u64>(loc8, 0x8) = 0x0;
        f32 t24 = (t23 >= 0.0f) ? t22 : v18;
        f32 t25 = t24 - v19;
        f32 v20 = At<f32>(loc8, 0x10);
        At<u32>(loc8, 0x10) = 0x0;
        f32 t26 = (t25 >= 0.0f) ? t24 : v19;
        f32 t27 = t26 - v20;
        f32 t28 = (t27 >= 0.0f) ? t26 : v20;
        u64 r1 = Fn_Init627620(self, a2, (u64)(u32)a3, 0x3, a1, (loc8 + 0x0));
        f32 v21 = At<f32>(loc8, 0x0);
        f32 v22 = At<f32>(loc8, 0x4);
        f32 t29 = t28 - v21;
        u64 v23 = (u64)(s32)self->mUnk7D8;
        u64 v24 = (u64)(s32)self->mUnk7DC;
        f32 t30 = (t29 >= 0.0f) ? t28 : v21;
        f32 t31 = t30 - v22;
        f32 t32 = (t31 >= 0.0f) ? t30 : v22;
        f32 v25 = At<f32>(loc8, 0x8);
        f32 v26 = At<f32>(loc8, 0xC);
        f32 t33 = t32 - v25;
        f32 t34 = (t33 >= 0.0f) ? t32 : v25;
        f32 t35 = t34 - v26;
        f32 v27 = At<f32>(loc8, 0x10);
        f32 t36 = (t35 >= 0.0f) ? t34 : v26;
        f32 t37 = t36 - v27;
        f32 t38 = (t37 >= 0.0f) ? t36 : v27;
        u64 m79;
        u64 m73;
        if ((u64)((u64)v23 + 0x1) <= v24) {
            m79 = (u64)(u32)v24;
            m73 = r1;
        } else {
            u64 t39 = (u64)((u64)((u64)v23 + 0x1) + ((u64)((u64)v23 + 0x1) << 1));
            u64 t40 = (u64)(t39 << 3);
            u64 r2 = Fn__ZnamPKcPv(t40, G_71013B3A56, 0x0);
            u64 v28 = (u64)(s32)self->mUnk7D8;
            u64 v29 = self->mUnk7E0;
            u64 m41;
            if ((u32)v28 != 0) {
                u64 t41 = (u64)&((u16*)(v28))[v28];
                u64 t42 = (u64)(t41 << 3);
                u64 l6 = v29;
                u64 l7 = t42;
                u64 l8 = r2;
                for (;;) {
                    u64 v30 = At<u64>((void*)l6, 0x0);
                    u64 v31 = At<u64>((void*)l6, 0x8);
                    u64 t43 = (u64)(l7 - 0x18ull);
                    u64 v32 = At<u64>((void*)l6, 0x10);
                    At<u64>((void*)l8, 0x8) = v31;
                    At<u64>((void*)l8, 0x10) = v32;
                    At<u64>((void*)l8, 0x0) = v30;
                    if (l7 != 0x18ull) {
                        u64 nl6 = (u64)((u64)l6 + 0x18);
                        u64 nl7 = t43;
                        u64 nl8 = (u64)((u64)l8 + 0x18);
                        l6 = nl6;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v33 = self->mUnk7E0;
                m41 = v33;
            } else {
                m41 = v29;
            }
            u64 m62;
            if (m41 != 0) {
                u64 v34 = At<u64>(G_710182C348, 0x10);
                u64 v35 = At<u64>(G_710182C348, 0);
                u64 t44 = (u64)(m41 - v35);
                u64 t45 = (u64)(t44 >> 17);
                u64 t46 = (u64)(t45 & 0x7FFFFFFFFFF8ull);
                u64 t47 = (u64)((u8*)v34) + t46;
                u64 v36 = At<u64>((void*)t47, 0x0);
                u64 v37 = At<u64>(G_710182C368, 0);
                u64 t48 = (u64)((v36 == 0x0ull) ? v37 : v36);
                u64 m51;
                if (t48 == 0) {
                    m51 = t48;
                } else {
                    u64 v38 = At<u64>((void*)t48, 0x0);
                    u64 v39 = At<u64>((void*)v38, 0x30);
                    u64 r3 = ((u64 (*)(u64, u64))v39)(t48, m41);
                    m51 = r3;
                }
                m62 = m51;
            } else {
                m62 = r2;
            }
            self->mUnk7E0 = r2;
            self->mUnk7DC = (u32)(u64)((u64)v23 + 0x1);
            m79 = (u64)((u64)v23 + 0x1);
            m73 = m62;
        }
        u64 v40 = (u64)(s32)self->mUnk7E8;
        u64 v41 = (u64)(s32)self->mUnk7EC;
        u64 m97;
        u64 m92;
        if ((u64)((u64)v40 + 0x1) > v41) {
            u64 t49 = (u64)((u64)((u64)v40 + 0x1) << 2);
            u64 r4 = Fn__ZnamPKcPv(t49, G_71013B3A56, 0x0);
            u64 v42 = (u64)(s32)self->mUnk7E8;
            u64 v43 = self->mUnk7F0;
            u64 m85;
            if ((u32)v42 != 0) {
                u64 t50 = (u64)(v42 << 2);
                u64 l9 = v43;
                u64 l10 = t50;
                u64 l11 = r4;
                for (;;) {
                    f32 v44 = At<f32>((void*)l9, 0x0);
                    u64 t51 = (u64)(l10 - 0x4ull);
                    At<f32>((void*)l11, 0x0) = v44;
                    if (l10 != 0x4ull) {
                        u64 nl9 = (u64)((u64)l9 + 0x4);
                        u64 nl10 = t51;
                        u64 nl11 = (u64)((u64)l11 + 0x4);
                        l9 = nl9;
                        l10 = nl10;
                        l11 = nl11;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v45 = self->mUnk7F0;
                m85 = v45;
            } else {
                m85 = v43;
            }
            u64 r5 = Fn_Free(m85);
            self->mUnk7F0 = r4;
            u32 v46 = self->mUnk7DC;
            self->mUnk7EC = (u32)(u64)((u64)v40 + 0x1);
            m97 = (u64)v46;
            m92 = r5;
        } else {
            m97 = m79;
            m92 = m73;
        }
        u32 v47 = self->mUnk7D8;
        u32 m109;
        u64 m104;
        if ((s32)v47 >= (s32)(u32)m97) {
            u32 t52 = (u32)((u32)m97 << 1);
            u32 t53 = (u32)(((u32)m97 == 0x0u) ? 0x4u : t52);
            u64 t54 = (u64)(s32)t53;
            u64 r6 = Fn_ReservePodElems62785C((u8*)self + 0x7D8, t54);
            u32 v48 = self->mUnk7D8;
            m109 = v48;
            m104 = r6;
        } else {
            m109 = v47;
            m104 = m92;
        }
        u64 v49 = self->mUnk7E0;
        u32 t55 = (u32)(m109 + 0x1u);
        self->mUnk7D8 = t55;
        u64 t56 = (u64)(v49 + (u64)(s64)(s32)m109 * (u64)(s64)(s32)0x18u);
        At<u32>((void*)t56, 0x0) = v4;
        u64 v50 = At<u64>(loc8, 0x18);
        u64 v51 = At<u64>(loc8, 0x20);
        At<u32>((void*)t56, 0x14) = (u32)a3;
        At<u64>((void*)t56, 0x4) = v50;
        At<u64>((void*)t56, 0xC) = v51;
        u32 v52 = self->mUnk7E8;
        u32 v53 = self->mUnk7EC;
        u32 m121;
        u64 m115;
        if ((s32)v52 >= (s32)v53) {
            u32 t57 = (u32)(v53 << 1);
            u32 t58 = (u32)((v53 == 0x0u) ? 0x4u : t57);
            u64 t59 = (u64)(s32)t58;
            u64 r7 = Fn_SlotParams_Reserve((u8*)self + 0x7E8, t59);
            u32 v54 = self->mUnk7E8;
            m121 = v54;
            m115 = r7;
        } else {
            m121 = v52;
            m115 = m104;
        }
        u32 t60 = (u32)(m121 + 0x1u);
        self->mUnk7E8 = t60;
        u64 v55 = self->mUnk7F0;
        u64 t61 = (u64)&((f32*)(v55))[(u64)(s32)m121];
        At<f32>((void*)t61, 0x0) = t38;
        m131 = t38;
        m132 = m115;
    }
    tail14:;
    return m131;
}

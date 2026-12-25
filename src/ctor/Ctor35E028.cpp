// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101785E98[] __asm__("g_7101785E98");
extern u8 G_710182C348[] __asm__("g_710182C348");
u64 Fn_Init35E3CC(void*, u64) __asm__("_Z10Init35E3CCP9Obj35E3CCm");
Pair2 Fn_List35E700_Remove(void*, u64) __asm__("_ZN10List35E7006RemoveEP10Node35E700");
u64 Fn_ReserveHeapPodElems654C1C(void*, u64) __asm__("_Z25ReserveHeapPodElems654C1CP12PodElemArrayILm16EEm");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj35E028 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

struct Ret35E028 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
};

Ret35E028 Init35E028(Obj35E028* self, u8* a1, u8* a2);

// 0x710035E028
Ret35E028 Init35E028(Obj35E028* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0x28];
    Ret35E028 ret;
    u32 v0 = self->mUnk00;
    u64 t0 = (u64)(s32)v0;
    void* m6;
    u64 m105;
    if (v0 == 0) {
        m6 = a1;
        goto tail0;
    }
    {
        u64 v1 = self->mUnk08;
        u64 v2 = At<u64>(a1, 0x0);
        u64 m4;
        u64 l0 = 0x0;
        u64 l1 = (u64)(u64)(u8*)v1 + 0x8;
        u64 l2 = t0;
        for (;;) {
            u64 v3 = At<u64>((void*)l1, -0x8);
            if (v2 == v3) {
                u64 v4 = At<u64>(a1, 0x8);
                u64 v5 = At<u64>((void*)l1, 0x0);
                if (v4 != v5) {
                    goto tail1;
                } else {
                    u64 v6 = self->mUnk18;
                    if (v6 == 0) {
                        m6 = a1;
                        goto tail0;
                    } else {
                        u64 t1 = (u64)(v6 - l0);
                        m4 = t1;
                        break;
                    }
                }
            } else {
                goto tail1;
            }
            tail1:;
            {
                u64 t2 = (u64)(l2 - 0x1ull);
                if (l2 != 0x1ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 - 0x18;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x10;
                    u64 nl2 = t2;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m6 = a1;
                    goto tail0;
                }
            }
        }
        m105 = m4;
        goto tail3;
    }
    tail0:;
    {
        u32 v7 = self->mUnk04;
        u64 t3 = (u64)(t0 + 0x1ull);
        u32 m42;
        u32 m41;
        u64 m39;
        if (t3 <= (u64)(s32)v7) {
            m42 = v0;
            m41 = v7;
            m39 = (u64)(u64)self;
        } else {
            u64 t4 = (u64)(s32)v7;
            u64 t5 = (u64)(t4 << 1);
            u64 t6 = (u64)((t5 > 0x1ull) ? t5 : 0x0ull + 1);
            u64 l3 = t6;
            for (;;) {
                u64 t7 = (u64)(l3 << 1);
                if (l3 < t3) {
                    l3 = t7;
                    continue;
                } else {
                    break;
                }
            }
            u64 t8 = (u64)(l3 << 4);
            u32 m15;
            u64 m16;
            u64 m14;
            if (t8 == 0) {
                m15 = v0;
                m16 = t0;
                m14 = 0x0;
            } else {
                u64 r0 = Fn__ZnamPKcPv(t8, G_71013B3A56, 0x0);
                u32 v8 = self->mUnk00;
                u64 t9 = (u64)(s32)v8;
                m15 = v8;
                m16 = t9;
                m14 = r0;
            }
            u64 v9 = self->mUnk08;
            u64 m20;
            if (m15 == 0) {
                m20 = v9;
            } else {
                u64 t10 = (u64)(m16 << 4);
                u64 l4 = v9;
                u64 l5 = t10;
                u64 l6 = m14;
                for (;;) {
                    u64 v10 = At<u64>((void*)l4, 0x0);
                    u64 v11 = At<u64>((void*)l4, 0x8);
                    u64 t11 = (u64)(l5 - 0x10ull);
                    At<u64>((void*)l6, 0x0) = v10;
                    At<u64>((void*)l6, 0x8) = v11;
                    if (l5 != 0x10ull) {
                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x10;
                        u64 nl5 = t11;
                        u64 nl6 = (u64)(u64)(u8*)l6 + 0x10;
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v12 = self->mUnk08;
                m20 = v12;
            }
            if (m20 != 0) {
                u64 v13 = At<u64>(G_710182C348, 0x10);
                u64 v14 = At<u64>(G_710182C348, 0);
                u64 t12 = (u64)(m20 - v14);
                u64 t13 = (u64)(t12 >> 17);
                u64 t14 = (u64)(t13 & 0x7FFFFFFFFFF8ull);
                u64 t15 = (u64)((u8*)v13) + t14;
                u64 v15 = At<u64>((void*)t15, 0x0);
                u64 v16 = At<u64>(G_710182C348, 0x20);
                u64 t16 = (u64)((v15 == 0x0ull) ? v16 : v15);
                if (!(t16 == 0)) {
                    u64 v17 = At<u64>((void*)t16, 0x0);
                    u64 v18 = At<u64>((void*)v17, 0x30);
                    ((void (*)(u64, u64))v18)(t16, m20);
                }
            }
            self->mUnk08 = m14;
            self->mUnk04 = (u32)l3;
            u64 r2 = Fn_Init35E3CC((u8*)self + 0x10, l3);
            u32 v19 = self->mUnk00;
            u32 v20 = self->mUnk04;
            m42 = v19;
            m41 = v20;
            m39 = r2;
        }
        u64 v21 = At<u64>((void*)m6, 0x0);
        u64 v22 = At<u64>((void*)m6, 0x8);
        At<u64>(loc8, 0x8) = 0x0;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x0) = 0x0;
        At<u64>(loc8, 0x18) = v21;
        At<u64>(loc8, 0x20) = v22;
        u32 m49;
        u64 m47;
        if ((s32)m42 >= (s32)m41) {
            u32 t17 = (u32)(m41 << 1);
            u32 t18 = (u32)((m41 == 0x0u) ? 0x4u : t17);
            u64 t19 = (u64)(s32)t18;
            u64 r3 = Fn_ReserveHeapPodElems654C1C(self, t19);
            u32 v23 = self->mUnk00;
            m49 = v23;
            m47 = r3;
        } else {
            m49 = m42;
            m47 = m39;
        }
        u64 v24 = self->mUnk08;
        u32 t20 = (u32)(m49 + 0x1u);
        self->mUnk00 = t20;
        u64 t21 = (u64)(v24 + ((u64)(s32)m49 << 4));
        u64 v25 = At<u64>(loc8, 0x18);
        u64 v26 = At<u64>(loc8, 0x20);
        At<u64>((void*)t21, 0x0) = v25;
        At<u64>((void*)t21, 0x8) = v26;
        u32 v27 = self->mUnk10;
        u32 v28 = self->mUnk14;
        u32 m56;
        u64 m54;
        if ((s32)v27 >= (s32)v28) {
            u32 t22 = (u32)(v28 << 1);
            u32 t23 = (u32)((v28 == 0x0u) ? 0x4u : t22);
            u64 t24 = (u64)(s32)t23;
            u64 r4 = Fn_Init35E3CC((u8*)self + 0x10, t24);
            u32 v29 = self->mUnk10;
            m56 = v29;
            m54 = r4;
        } else {
            m56 = v27;
            m54 = m47;
        }
        u64 v30 = self->mUnk18;
        u32 t25 = (u32)(m56 + 0x1u);
        self->mUnk10 = t25;
        u64 t26 = (u64)(v30 + (u64)(s64)(s32)m56 * (u64)(s64)(s32)0x18u);
        u64 v31 = At<u64>(loc8, 0x0);
        At<u64>(loc8, 0x0) = 0x0;
        At<u64>((void*)t26, 0x0) = v31;
        u64 v32 = At<u64>(loc8, 0x8);
        At<u64>(loc8, 0x8) = 0x0;
        At<u64>((void*)t26, 0x8) = v32;
        u64 v33 = At<u64>(loc8, 0x10);
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>((void*)t26, 0x10) = v33;
        u64 v34 = At<u64>((void*)t26, 0x0);
        if (!(v34 == 0)) {
            u64 l7 = v34;
            for (;;) {
                At<u64>((void*)l7, 0x38) = t26;
                u64 v35 = At<u64>((void*)l7, 0x10);
                if (v35 != 0) {
                    l7 = v35;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v36 = At<u64>(loc8, 0x0);
        if (v36 != 0) {
            u64 l8 = v36;
            for (;;) {
                At<u64>((void*)l8, 0x38) = 0x0;
                u64 v37 = At<u64>((void*)l8, 0x10);
                if (v37 != 0) {
                    l8 = v37;
                    continue;
                } else {
                    break;
                }
            }
            u64 m64;
            u64 l9 = m54;
            u64 l10 = v36;
            for (;;) {
                Pair2 p5 = Fn_List35E700_Remove((loc8 + 0x0), l10);
                u64 r5 = p5.x;
                u64 y5 = p5.y;
                if (r5 != 0) {
                    u64 nl9 = r5;
                    u64 nl10 = r5;
                    l9 = nl9;
                    l10 = nl10;
                    continue;
                } else {
                    m64 = r5;
                    break;
                }
            }
            u64 v38 = At<u64>(loc8, 0x0);
            if (!(v38 == 0)) {
                u64 l11 = m64;
                u64 l12 = v38;
                for (;;) {
                    Pair2 p6 = Fn_List35E700_Remove((loc8 + 0x0), l12);
                    u64 r6 = p6.x;
                    u64 y6 = p6.y;
                    if (r6 == 0) {
                        break;
                    } else {
                        u64 nl11 = r6;
                        u64 nl12 = r6;
                        l11 = nl11;
                        l12 = nl12;
                        continue;
                    }
                }
            }
        }
        u64 v39 = (u64)(s32)self->mUnk00;
        u64 m97;
        if ((u32)v39 == 0) {
            goto tail4;
        }
        {
            u64 v40 = self->mUnk08;
            u64 v41 = At<u64>((void*)m6, 0x0);
            u64 m94;
            u64 l13 = (u64)(u64)(u8*)v40 + 0x8;
            u64 l14 = v39;
            u64 l15 = 0x0;
            for (;;) {
                u64 v42 = At<u64>((void*)l13, -0x8);
                if ((u8*)v41 == (u8*)v42) {
                    u64 v43 = At<u64>((void*)m6, 0x8);
                    u64 v44 = At<u64>((void*)l13, 0x0);
                    if (v43 != v44) {
                        goto tail5;
                    } else {
                        u64 v45 = self->mUnk18;
                        u64 t27 = (u64)(v45 - l15);
                        m94 = t27;
                        break;
                    }
                } else {
                    goto tail5;
                }
                tail5:;
                {
                    u64 t28 = (u64)(l14 - 0x1ull);
                    if (l14 != 0x1ull) {
                        u64 nl13 = (u64)(u64)(u8*)l13 + 0x10;
                        u64 nl14 = t28;
                        u64 nl15 = (u64)(u64)(u8*)l15 - 0x18;
                        l13 = nl13;
                        l14 = nl14;
                        l15 = nl15;
                        continue;
                    } else {
                        goto tail4;
                    }
                }
            }
            m97 = m94;
            goto tail7;
        }
        tail4:;
        {
            m97 = 0x0;
        }
        tail7:;
        m105 = m97;
    }
    tail3:;
    u64 r7 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
    At<u64>((void*)r7, 0x10) = 0x0;
    At<void*>((void*)r7, 0x0) = G_7101785E98;
    At<u64>((void*)r7, 0x8) = 0x0;
    At<u64>((void*)r7, 0x18) = 0x0;
    At<u64>((void*)r7, 0x30) = 0x0;
    At<u64>((void*)r7, 0x20) = 0x0;
    At<u64>((void*)r7, 0x28) = 0x0;
    u64 v46 = At<u64>(a2, 0x0);
    At<u64>((void*)r7, 0x18) = v46;
    u64 v47 = At<u64>(a2, 0x8);
    u64 v48 = At<u64>(a2, 0x10);
    At<u64>((void*)r7, 0x20) = v47;
    At<u64>((void*)r7, 0x28) = v48;
    u64 v49 = At<u64>(a2, 0x18);
    At<u64>((void*)r7, 0x30) = v49;
    if (v49 != 0) {
        At<void*>((void*)r7, 0x18) = (u8*)r7 + 0x18;
    }
    At<u64>((void*)r7, 0x38) = m105;
    u64 v50 = At<u64>((void*)m105, 0x8);
    At<u64>((void*)r7, 0x8) = v50;
    At<u64>((void*)r7, 0x10) = 0x0;
    if (!(v50 == 0)) {
        At<u64>((void*)v50, 0x10) = r7;
    }
    u64 v51 = At<u64>((void*)m105, 0x10);
    At<void*>((void*)m105, 0x10) = (u8*)v51 + 0x1;
    u64 v52 = At<u64>((void*)m105, 0x0);
    if (v52 == 0) {
        At<u64>((void*)m105, 0x0) = r7;
    }
    u64 v53 = At<u64>((void*)m105, 0x8);
    if (!(v53 != v50)) {
        At<u64>((void*)m105, 0x8) = r7;
    }
    ret.mUnk00 = r7;
    return ret;
}

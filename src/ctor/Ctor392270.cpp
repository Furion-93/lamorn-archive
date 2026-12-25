// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182C348[] __asm__("g_710182C348");
u64 Fn_7100392560(u64, u32, u32, void*, void*, void*) __asm__("Fn_7100392560");
void Fn_7100393EB0(void*, void*, void*) __asm__("Fn_7100393EB0");
u64 Fn_AssetRef_Lock(u64, u64) __asm__("_ZN8AssetRef4LockEv");

struct Obj392270 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    u8 mUnk20;  // 0x20
};

u32 Fn_7100392270(Obj392270* self, u32 a1, u8* a2, u8* a3, f32 f0) __asm__("Fn_7100392270");

// 0x7100392270
u32 Fn_7100392270(Obj392270* self, u32 a1, u8* a2, u8* a3, f32 f0) {
    alignas(4) u8 locC[0x54];
    u32 v0 = (u32)self->mUnk20;
    u64 m29;
    u64 m75;
    if (!(v0 != 0)) {
        m29 = (u64)(u64)self;
        goto tail0;
    }
    {
        u32 v1 = At<u32>(self, 0x10);
        u64 v2 = self->mUnk18;
        u64 m12;
        u64 m11;
        if (!(v1 != 0)) {
            m12 = v2;
            m11 = (u64)(u64)self;
            goto tail1;
        }
        {
            f32 l0 = f0;
            u64 l1 = (u64)(u64)self;
            u64 l2 = v2;
            u64 l3 = 0x3;
            u64 l4 = 0x0;
            for (;;) {
                u64 v3 = At<u64>((void*)l2, 0x0);
                u32 v4 = (u32)At<u8>((void*)v3, 0x8);
                u64 m1;
                if (v4 == 0) {
                    u64 r0 = Fn_AssetRef_Lock(v3, (JUNK_X(1)));
                    m1 = r0;
                    goto tail2;
                } else {
                    u64 v5 = At<u64>((void*)v3, 0x0);
                    u64 t0 = __atomic_load_n((u64*)((u8*)v5 + 0x38), __ATOMIC_ACQUIRE);
                    if (t0 == 0) {
                        m1 = v3;
                        goto tail2;
                    } else {
                        u64 v6 = At<u64>((void*)t0, 0x0);
                        if (v6 != 0) {
                            goto tail4;
                        } else {
                            m1 = v3;
                            goto tail2;
                        }
                        tail4:;
                        {
                            u64 v7 = self->mUnk18;
                            u64 v8 = (u64)(s32)At<u32>(self, 0x10);
                            u64 t1 = (u64)(v7 + (v8 << 3));
                            if ((u64)((u64)l2 + 0x8) != t1) {
                                u64 nl1 = v3;
                                u64 nl2 = (u64)((u64)l2 + 0x8);
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                if ((((u32)l4 >> 0) & 1) == 0) {
                                    m12 = v7;
                                    m11 = v3;
                                    goto tail1;
                                } else {
                                    goto tail6;
                                }
                                tail6:;
                                {
                                    Fn_7100393EB0(self, a2, a3);
                                    break;
                                }
                            }
                        }
                    }
                }
                tail2:;
                {
                    u32 t2 = (u32)((u32)l3 - 0x1u);
                    if ((u32)l3 == 0x1u) {
                        Fn_7100393EB0(self, a2, a3);
                        break;
                    } else {
                        u64 v9 = self->mUnk18;
                        u64 v10 = (u64)(s32)At<u32>(self, 0x10);
                        u64 t3 = (u64)(v9 + (v10 << 3));
                        if ((u8*)((u64)l2 + 0x8) != (u8*)t3) {
                            u64 nl1 = m1;
                            u64 nl2 = (u64)((u64)l2 + 0x8);
                            u64 nl3 = (u64)t2;
                            u64 nl4 = 0x1;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            if (((0x1u >> 0) & 1) == 0) {
                                m12 = v9;
                                m11 = m1;
                                goto tail1;
                            } else {
                                goto tail9;
                            }
                            tail9:;
                            {
                                Fn_7100393EB0(self, a2, a3);
                                break;
                            }
                        }
                    }
                }
            }
            goto tail11;
        }
        tail1:;
        {
            self->mUnk20 = 0x0;
            At<u32>(self, 0x10) = 0x0;
            u64 m14;
            if (!(m12 != 0)) {
                m14 = m11;
                goto tail12;
            }
            {
                u64 v11 = At<u64>(G_710182C348, 0x10);
                u64 v12 = At<u64>(G_710182C348, 0);
                u64 t4 = (u64)(m12 - v12);
                u64 t5 = (u64)(t4 >> 17);
                u64 t6 = (u64)(t5 & 0x7FFFFFFFFFF8ull);
                u64 t7 = (u64)((u8*)v11) + t6;
                u64 v13 = At<u64>((void*)t7, 0x0);
                u64 v14 = At<u64>(G_710182C348, 0x20);
                u64 t8 = (u64)((v13 == 0x0ull) ? v14 : v13);
                if (t8 == 0) {
                    m14 = t8;
                    goto tail12;
                }
                u64 v15 = At<u64>((void*)t8, 0x0);
                u64 v16 = At<u64>((void*)v15, 0x30);
                u64 r4 = ((u64 (*)(u64, u64))v16)(t8, m12);
                u32 v17 = (u32)self->mUnk20;
                At<u64>(self, 0x10) = 0x0;
                self->mUnk18 = 0x0;
                if (v17 == 0) {
                    m29 = r4;
                    goto tail0;
                }
                Fn_7100393EB0(self, a2, a3);
                goto tail14;
            }
            tail12:;
            {
                At<u64>(self, 0x10) = 0x0;
                self->mUnk18 = 0x0;
                m29 = m14;
                goto tail0;
            }
            tail14:;
        }
        tail11:;
        m75 = 0x1;
        goto tail15;
    }
    tail0:;
    {
        At<u32>(a2, 0x0) = 0x0;
        At<u32>(a3, 0x0) = 0x0;
        u64 v18 = self->mUnk08;
        u64 v19 = (u64)(s32)self->mUnk00;
        u64 m67;
        if ((u32)a1 == 0) {
            u64 m48;
            if ((u32)v19 == 0) {
                m48 = v19;
            } else {
                u64 t9 = (u64)(v18 + (v19 << 4));
                u32 m43;
                u64 l5 = v18;
                for (;;) {
                    u64 v20 = At<u64>((void*)l5, 0x0);
                    u32 v21 = At<u32>((void*)v20, 0x20);
                    u32 v22 = At<u32>((void*)v20, 0x30);
                    u32 m41;
                    u64 m40;
                    u32 m42;
                    if ((s32)v22 >= (s32)v21) {
                        m41 = v21;
                        m40 = 0x0;
                        m42 = v22;
                    } else {
                        u64 v23 = At<u64>((void*)v20, 0x28);
                        u64 t10 = (u64)(s32)v22;
                        u64 t11 = (u64)(v23 + (t10 << 4));
                        u64 t12 = (u64)(t11 + 0x8ull);
                        u64 m36;
                        u64 l6 = 0x0;
                        u64 l7 = (u64)v22;
                        u64 l8 = t12;
                        for (;;) {
                            u32 v24 = (u32)At<u8>((void*)l8, 0x0);
                            if (v24 == 0) {
                                m36 = l6;
                                break;
                            } else {
                                u64 v25 = At<u64>((void*)l8, -0x8);
                                u64 t13 = __atomic_load_n((u64*)((u8*)v25 + 0x38), __ATOMIC_ACQUIRE);
                                u64 m34;
                                if (t13 == 0) {
                                    goto tail16;
                                }
                                {
                                    u64 t14 = __atomic_load_n((u64*)((u8*)v25 + 0x38), __ATOMIC_ACQUIRE);
                                    u32 v26 = (u32)At<u8>((void*)t14, 0xA);
                                    if (!(v26 == 0)) {
                                        goto tail16;
                                    }
                                    u32 t15 = (u32)((u32)l6 + 0x1u);
                                    m34 = (u64)t15;
                                    goto tail17;
                                }
                                tail16:;
                                {
                                    u32 v27 = At<u32>((void*)v20, 0x30);
                                    if (!((u32)l7 != v27)) {
                                        u32 t16 = (u32)(v27 + 0x1u);
                                        At<u32>((void*)v20, 0x30) = t16;
                                    }
                                    m34 = l6;
                                }
                                tail17:;
                                u32 t17 = (u32)((u32)l7 + 0x1u);
                                if (v21 == t17) {
                                    m36 = m34;
                                    break;
                                } else {
                                    u64 nl6 = m34;
                                    u64 nl7 = (u64)t17;
                                    u64 nl8 = (u64)((u64)l8 + 0x10);
                                    l6 = nl6;
                                    l7 = nl7;
                                    l8 = nl8;
                                    continue;
                                }
                            }
                        }
                        u32 v28 = At<u32>((void*)v20, 0x20);
                        u32 v29 = At<u32>((void*)v20, 0x30);
                        m41 = v28;
                        m40 = m36;
                        m42 = v29;
                    }
                    u32 t18 = (u32)(m41 - (u32)m40);
                    u32 t19 = (u32)(t18 - m42);
                    u32 v30 = At<u32>((void*)v20, 0x8);
                    if ((((s32)t19 <= (s32)0x0u) ? (u32)m40 == 0x0u : 0) ? v30 == 0x2u : 0) {
                        At<u32>((void*)v20, 0x8) = 0x3;
                    }
                    u32 t20 = (u32)(t19 & ~ (u32)((s32)t19 >> 31));
                    u32 v31 = At<u32>(a2, 0x0);
                    u32 t21 = (u32)(v31 + (u32)m40);
                    At<u32>(a2, 0x0) = t21;
                    u32 v32 = At<u32>(a3, 0x0);
                    u32 t22 = (u32)(v32 + t20);
                    At<u32>(a3, 0x0) = t22;
                    if ((u64)((u64)l5 + 0x10) != t9) {
                        l5 = (u64)((u64)l5 + 0x10);
                        continue;
                    } else {
                        m43 = t22;
                        break;
                    }
                }
                u32 t23 = (u32)((m43 != 0x0u) ? 1 : 0);
                m48 = (u64)t23;
            }
            u32 v33 = At<u32>(a2, 0x0);
            u32 t24 = (u32)((v33 == 0x0u) ? (u32)m48 : 0x0u + 1);
            m67 = (u64)t24;
        } else {
            u64 m61;
            if ((u32)v19 == 0) {
                m61 = v19;
            } else {
                u64 t25 = (u64)(v19 << 4);
                u64 t26 = (u64)(t25 - 0x10ull);
                u32 m51;
                u32 m52;
                u64 l9 = m29;
                u64 l10 = (u64)(u32)a1;
                u64 l11 = 0x1;
                u64 l12 = v18;
                u64 l13 = t26;
                for (;;) {
                    u64 v34 = At<u64>((void*)l12, 0x0);
                    At<u64>(locC, 0x1C) = 0x0;
                    At<u32>(locC, 0x0) = 0x0;
                    u64 r6 = Fn_7100392560(v34, (u64)(u32)l10, 0x0, (locC + 0x1C), (locC + 0x0), (locC + 0x20));
                    u32 v35 = At<u32>(locC, 0x1C);
                    u32 v36 = At<u32>(locC, 0x20);
                    u32 t27 = (u32)((u32)l11 & (u32)r6);
                    u32 t28 = (u32)(v35 + v36);
                    u32 t29 = (u32)((u32)l10 - t28);
                    u32 v37 = At<u32>(a2, 0x0);
                    u32 t30 = (u32)(v37 + v35);
                    At<u32>(a2, 0x0) = t30;
                    u32 v38 = At<u32>(locC, 0x0);
                    u32 v39 = At<u32>(a3, 0x0);
                    u32 t31 = (u32)(v39 + v38);
                    At<u32>(a3, 0x0) = t31;
                    if ((s32)t29 < (s32)0x1u) {
                        m51 = t29;
                        m52 = t27;
                        break;
                    } else {
                        if (l13 != 0) {
                            u64 nl9 = r6;
                            u64 nl10 = (u64)t29;
                            u64 nl11 = (u64)t27;
                            u64 nl12 = (u64)((u64)l12 + 0x10);
                            u64 nl13 = (u64)((u64)l13 - 0x10);
                            l9 = nl9;
                            l10 = nl10;
                            l11 = nl11;
                            l12 = nl12;
                            l13 = nl13;
                            continue;
                        } else {
                            m51 = t29;
                            m52 = t27;
                            break;
                        }
                    }
                }
                u32 t32 = (u32)(m52 ^ 0x1u);
                u32 t33 = (u32)(((s32)m51 < (s32)0x1u) ? 1 : 0);
                u32 t34 = (u32)(t33 | t32);
                m61 = (u64)t34;
            }
            m67 = m61;
        }
        m75 = m67;
    }
    tail15:;
    u32 t35 = (u32)((u32)m75 & 0x1u);
    return t35;
}

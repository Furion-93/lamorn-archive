// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjF1CA90 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

u64 InitF1CA90(ObjF1CA90* self, u64 a1, u8* a2, u8* a3, f32 f0);

// 0x7100F1CA90
u64 InitF1CA90(ObjF1CA90* self, u64 a1, u8* a2, u8* a3, f32 f0) {
    alignas(4) u8 locC[0x4];
    u64 v0 = (u64)(s32)At<u32>(a3, 0x0);
    u64 m26;
    if ((u32)v0 == 0) {
        m26 = (u64)(u64)self;
    } else {
        u64 v1 = At<u64>(a3, 0x40);
        u64 v2 = (u64)(s32)self->mUnk10;
        u64 v3 = self->mUnk18;
        u64 v4 = At<u64>(a3, 0x968);
        u64 t0 = (u64)&((u64*)(v3))[v2];
        u32 v5 = At<u32>(a2, 0x18);
        u64 t1 = (u64)&((u64*)(v1))[v0];
        u64 m20;
        u64 l0 = (u64)(u64)self;
        u64 l1 = v1;
        for (;;) {
        cont0:;
            u32 v6 = At<u32>((void*)l1, 0x0);
            u32 v7 = At<u32>((void*)l1, 0x4);
            u64 t2 = (u64)(s32)v6;
            u32 t3 = (u32)(v7 - (u32)t2);
            if (((u32)((u32)t2 + 0x1u) != 0) ? t3 > 0x7FFFFFFEu : 1) {
                if ((u8*)((u64)l1 + 0x8) != (u8*)t1) {
                    u64 nl0 = t2;
                    u64 nl1 = (u64)((u64)l1 + 0x8);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m20 = t2;
                    break;
                }
            } else {
                u32 t4 = (u32)(t3 + 0x1u);
                u64 l2 = 0x0;
                for (;;) {
                cont1:;
                    if ((u32)v2 == 0) {
                        if ((u64)((u64)l2 + 0x1) < (u64)t4) {
                            l2 = (u64)((u64)l2 + 0x1);
                            continue;
                        } else {
                            if ((u8*)((u64)l1 + 0x8) != (u8*)t1) {
                                u64 nl0 = t2;
                                u64 nl1 = (u64)((u64)l1 + 0x8);
                                l0 = nl0;
                                l1 = nl1;
                                goto cont0;
                            } else {
                                m20 = t2;
                                goto brk0;
                            }
                        }
                    } else {
                        u64 t5 = (u64)(l2 + t2);
                        u64 t6 = (u64)(v4 + t5 * 0x90ull);
                        u32 v8 = At<u32>((void*)t6, 0x34);
                        u64 t7 = (u64)(t6 + 0x48ull);
                        u64 t8 = (u64)((v8 == v5) ? t6 : t7);
                        u32 v9 = At<u32>((void*)t8, 0x30);
                        u64 l3 = v3;
                        for (;;) {
                            u64 v10 = At<u64>((void*)l3, 0x0);
                            u64 v11 = (u64)(s32)At<u32>((void*)v10, 0x0);
                            u64 v12 = At<u64>((void*)v10, 0x8);
                            u64 m6;
                            if ((s32)(u32)v11 < (s32)0x1u) {
                                m6 = v12;
                            } else {
                                u64 t9 = (u64)&((f32*)(v11))[v11];
                                u64 t10 = (u64)(t9 << 3);
                                u64 t11 = (u64)(((unsigned __int128)(u64)t10 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                                u64 t12 = (u64)(t11 >> 5);
                                u64 m0;
                                u64 l4 = v12;
                                u64 l5 = t12;
                                for (;;) {
                                    u64 t13 = (u64)(l5 >> 1);
                                    u64 t14 = (u64)(l4 + t13 * 0x28ull);
                                    u64 t15 = (u64)(~t13);
                                    u32 v13 = At<u32>((void*)t14, 0x0);
                                    u64 t17 = (u64)(t13);
                                    if ((v13 < v9))  // cold
                                        t17 = (u64)((u64)((u64)(l5 + t15)));  // cold
                                    u64 t18 = (u64)((v13 < v9) ? (u64)((u64)t14 + 0x28) : l4);
                                    if ((s64)t17 > (s64)0x0ull) {
                                        u64 nl4 = t18;
                                        u64 nl5 = t17;
                                        l4 = nl4;
                                        l5 = nl5;
                                        continue;
                                    } else {
                                        m0 = t18;
                                        break;
                                    }
                                }
                                m6 = m0;
                            }
                            u64 t19 = (u64)(v12 + (u64)(s64)(s32)(u32)v11 * (u64)(s64)(s32)0x28u);
                            if ((u8*)m6 == (u8*)t19) {
                                if ((u8*)((u64)l3 + 0x8) == (u8*)t0) {
                                    if ((u64)((u64)l2 + 0x1) < (u64)t4) {
                                        l2 = (u64)((u64)l2 + 0x1);
                                        goto cont1;
                                    } else {
                                        if ((u8*)((u64)l1 + 0x8) != (u8*)t1) {
                                            u64 nl0 = t2;
                                            u64 nl1 = (u64)((u64)l1 + 0x8);
                                            l0 = nl0;
                                            l1 = nl1;
                                            goto cont0;
                                        } else {
                                            m20 = t2;
                                            goto brk0;
                                        }
                                    }
                                } else {
                                    l3 = (u64)((u64)l3 + 0x8);
                                    continue;
                                }
                            } else {
                                u32 v14 = At<u32>((void*)m6, 0x0);
                                if (v9 < v14) {
                                    if ((u8*)((u64)l3 + 0x8) == (u8*)t0) {
                                        if ((u64)((u64)l2 + 0x1) < (u64)t4) {
                                            l2 = (u64)((u64)l2 + 0x1);
                                            goto cont1;
                                        } else {
                                            if ((u8*)((u64)l1 + 0x8) != (u8*)t1) {
                                                u64 nl0 = t2;
                                                u64 nl1 = (u64)((u64)l1 + 0x8);
                                                l0 = nl0;
                                                l1 = nl1;
                                                goto cont0;
                                            } else {
                                                m20 = t2;
                                                goto brk0;
                                            }
                                        }
                                    } else {
                                        l3 = (u64)((u64)l3 + 0x8);
                                        continue;
                                    }
                                } else {
                                    u64 v15 = At<u64>((void*)v10, 0x14B0);
                                    At<u32>(locC, 0x0) = v9;
                                    if (v15 == 0) {
                                        m20 = t2;
                                        goto brk0;
                                    } else {
                                        u64 v16 = At<u64>((void*)v10, 0x1580);
                                        u64 t20 = (u64)((u8*)v10) + 0x1598ull;
                                        u32 v17 = (u32)At<u8>((void*)t20, 0x0);
                                        u64 m13;
                                        f32 l6 = f0;
                                        u64 l7 = t2;
                                        u64 l8 = v15;
                                        for (;;) {
                                            u64 v18 = At<u64>((void*)l8, 0x18);
                                            u64 v19 = At<u64>((void*)l8, 0x20);
                                            u64 v20 = At<u64>((void*)l8, 0x28);
                                            u64 t21 = (u64)(v18 + (u64)((s64)v20 >> 1));
                                            u64 m7;
                                            if ((((u32)v20 >> 0) & 1) == 0) {
                                                m7 = v19;
                                            } else {
                                                u64 v21 = At<u64>((void*)t21, 0x0);
                                                u64 t22 = (u64)((u8*)v21) + v19;
                                                u64 v22 = At<u64>((void*)t22, 0x0);
                                                m7 = v22;
                                            }
                                            u64 v23 = At<u64>((void*)l8, 0x10);
                                            f32 r0 = ((f32 (*)(u64, u64, u64, void*, u64, void*, u64, u64))m7)(t21, a1, (u64)v17, (locC + 0x0), v16, a3, JUNK_X(6), JUNK_X(7));
                                            u64 xj0_0 = JUNK_X(0);
                                            if (v23 != 0) {
                                                f32 nl6 = r0;
                                                u64 nl7 = xj0_0;
                                                u64 nl8 = v23;
                                                l6 = nl6;
                                                l7 = nl7;
                                                l8 = nl8;
                                                continue;
                                            } else {
                                                m13 = xj0_0;
                                                break;
                                            }
                                        }
                                        m20 = m13;
                                        goto brk0;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        brk0:;
        m26 = m20;
    }
    return m26;
}

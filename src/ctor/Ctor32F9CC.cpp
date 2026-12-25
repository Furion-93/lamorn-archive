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
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
void Fn_AllocFlagsScope_C1Et(void*, u32) __asm__("_ZN15AllocFlagsScopeC1Et");
void Fn_AllocFlagsScope_D1Ev(void*, u64) __asm__("_ZN15AllocFlagsScopeD1Ev");
u64 Fn_AllocTagged(u64, s32, s32, u64, void*, u64) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_CopyMemory(u64, void*, u64) __asm__("_Z10CopyMemoryPvPKvm");
void Fn_Init32FD34(void*, u64) __asm__("_Z10Init32FD34P9Obj32FD34m");
void Fn_nn_os(void*) __asm__("_ZN2nn2os15AcquireReadLockEPNS0_20ReaderWriterLockTypeE");
void Fn_nn_os_1(void*) __asm__("_ZN2nn2os15ReleaseReadLockEPNS0_20ReaderWriterLockTypeE");
void Fn_nn_os_2(void*) __asm__("_ZN2nn2os16AcquireWriteLockEPNS0_20ReaderWriterLockTypeE");
void Fn_nn_os_8(void*) __asm__("_ZN2nn2os16ReleaseWriteLockEPNS0_20ReaderWriterLockTypeE");

struct Obj32F9CC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u32 Fn_710032F9CC(Obj32F9CC* self, u32 a1, u8* a2, u32 a3, u32 a4) __asm__("Fn_710032F9CC");

// 0x710032F9CC
u32 Fn_710032F9CC(Obj32F9CC* self, u32 a1, u8* a2, u32 a3, u32 a4) {
    alignas(2) u8 locE[0x2];
    Fn_nn_os((u8*)self + 0x70);
    u32 v0 = self->mUnk00;
    void* m35;
    void* m44;
    u64 m55;
    u64 m60;
    u64 m77;
    u32 m61;
    u32 m78;
    u64 m62;
    u64 m79;
    void* m59;
    void* m76;
    void* m52;
    void* m69;
    u64 m109;
    u32 m110;
    u32 m129;
    u32 m165;
    u32 m166;
    u32 m201;
    void* m108;
    void* m127;
    void* m163;
    void* m199;
    void* m237;
    u64 m236;
    u64 m232;
    u64 m280;
    u64 m293;
    if (v0 == 0) {
        m35 = a2;
        goto tail0;
    }
    {
        u64 v1 = self->mUnk08;
        u64 m16;
        void* m15;
        u64 m25;
        if ((u32)a3 == 0) {
            u64 l0 = 0x0;
            u64 l1 = v1;
            for (;;) {
                u32 v2 = At<u32>((void*)l1, 0x0);
                if (v2 != (u32)a1) {
                    if ((u64)v0 == (u64)((u64)l0 + 0x1)) {
                        m35 = a2;
                        goto tail0;
                    } else {
                        u64 nl0 = (u64)((u64)l0 + 0x1);
                        u64 nl1 = (u64)((u64)l1 + 0x18);
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    }
                } else {
                    m16 = l0;
                    m15 = a2;
                    goto tail11;
                }
            }
        } else {
            u64 l2 = 0x0;
            for (;;) {
                u64 t0 = (u64)(l2 * 0x18ull);
                u64 t1 = (u64)((u8*)v1) + t0;
                u32 v3 = At<u32>((void*)t1, 0x0);
                if (v3 == (u32)a1) {
                    u64 t2 = (u64)(v1 + l2 * 0x18ull);
                    u32 v4 = At<u32>(a2, 0x0);
                    u64 v5 = At<u64>((void*)t2, 0x8);
                    u32 v6 = At<u32>((void*)v5, 0x0);
                    if (v4 != v6) {
                        goto tail12;
                    } else {
                        u32 v7 = At<u32>(a2, 0x4);
                        u32 v8 = At<u32>((void*)v5, 0x4);
                        if (v7 != v8) {
                            goto tail12;
                        } else {
                            u64 l3 = (u64)((u64)v5 + 0xC);
                            u64 l4 = (u64)((u64)a2 + 0xC);
                            u64 l5 = 0x1;
                            for (;;) {
                                if ((u64)(u32)a3 == l5) {
                                    m16 = l2;
                                    m15 = a2;
                                    goto tail11;
                                } else {
                                    u32 v9 = At<u32>((void*)l4, -0x4);
                                    u32 v10 = At<u32>((void*)l3, -0x4);
                                    if (v9 != v10) {
                                        if (l5 >= (u64)(u32)a3) {
                                            m16 = l2;
                                            m15 = a2;
                                            goto tail11;
                                        } else {
                                            goto tail12;
                                        }
                                    } else {
                                        u32 v11 = At<u32>((void*)l4, 0x0);
                                        u32 v12 = At<u32>((void*)l3, 0x0);
                                        if (v11 == v12) {
                                            u64 nl3 = (u64)((u64)l3 + 0x8);
                                            u64 nl4 = (u64)((u64)l4 + 0x8);
                                            u64 nl5 = (u64)((u64)l5 + 0x1);
                                            l3 = nl3;
                                            l4 = nl4;
                                            l5 = nl5;
                                            continue;
                                        } else {
                                            if (l5 >= (u64)(u32)a3) {
                                                m16 = l2;
                                                m15 = a2;
                                                goto tail11;
                                            } else {
                                                goto tail12;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    goto tail12;
                }
                tail12:;
                {
                    if ((u64)((u64)l2 + 0x1) != (u64)v0) {
                        l2 = (u64)((u64)l2 + 0x1);
                        continue;
                    } else {
                        m35 = a2;
                        goto tail0;
                    }
                }
            }
        }
        tail11:;
        {
            Fn_nn_os_1((u8*)self + 0x70);
            if ((u32)((u32)m16 + 0x1u) == 0) {
                m44 = m15;
                goto tail1;
            }
            m25 = m16;
        }
        m293 = m25;
        goto tail17;
    }
    tail0:;
    {
        Fn_nn_os_1((u8*)self + 0x70);
        m44 = m35;
        goto tail1;
    }
    tail1:;
    {
        Fn_nn_os_2((u8*)self + 0x70);
        u32 v13 = self->mUnk00;
        if (v13 == 0) {
            m129 = v13;
            m127 = m44;
            goto tail5;
        } else {
            u64 v14 = self->mUnk08;
            if ((u32)a3 == 0) {
                u64 l6 = 0x0;
                u64 l7 = v14;
                for (;;) {
                    u32 v15 = At<u32>((void*)l7, 0x0);
                    if (v15 != (u32)a1) {
                        if ((u64)v13 == (u64)((u64)l6 + 0x1)) {
                            m129 = v13;
                            m127 = m44;
                            goto tail5;
                        } else {
                            u64 nl6 = (u64)((u64)l6 + 0x1);
                            u64 nl7 = (u64)((u64)l7 + 0x18);
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        }
                    } else {
                        m109 = l6;
                        m110 = v13;
                        m108 = m44;
                        goto tail4;
                    }
                }
            } else {
                u64 l8 = 0x0;
                for (;;) {
                    u64 t3 = (u64)(l8 * 0x18ull);
                    u64 t4 = (u64)((u8*)v14) + t3;
                    u32 v16 = At<u32>((void*)t4, 0x0);
                    if (v16 == (u32)a1) {
                        u64 t5 = (u64)(v14 + l8 * 0x18ull);
                        u32 v17 = At<u32>((void*)m44, 0x0);
                        u64 v18 = At<u64>((void*)t5, 0x8);
                        u32 v19 = At<u32>((void*)v18, 0x0);
                        if (v17 != v19) {
                            m77 = l8;
                            m78 = v13;
                            m79 = v14;
                            m76 = m44;
                            m69 = (u8*)m44 + 0xC;
                            goto tail3;
                        } else {
                            u32 v20 = At<u32>((void*)m44, 0x4);
                            u32 v21 = At<u32>((void*)v18, 0x4);
                            if (v20 != v21) {
                                m77 = l8;
                                m78 = v13;
                                m79 = v14;
                                m76 = m44;
                                m69 = (u8*)m44 + 0xC;
                                goto tail3;
                            } else {
                                u64 l9 = (u64)((u64)v18 + 0xC);
                                u64 l10 = (u64)((u64)m44 + 0xC);
                                u64 l11 = 0x1;
                                for (;;) {
                                    if ((u64)(u32)a3 == l11) {
                                        m109 = l8;
                                        m110 = v13;
                                        m108 = m44;
                                        goto tail4;
                                    } else {
                                        u32 v22 = At<u32>((void*)l10, -0x4);
                                        u32 v23 = At<u32>((void*)l9, -0x4);
                                        if (v22 != v23) {
                                            m55 = l11;
                                            m60 = l8;
                                            m61 = v13;
                                            m62 = v14;
                                            m59 = m44;
                                            m52 = (u8*)m44 + 0xC;
                                            goto tail2;
                                        } else {
                                            u32 v24 = At<u32>((void*)l10, 0x0);
                                            u32 v25 = At<u32>((void*)l9, 0x0);
                                            if (v24 == v25) {
                                                u64 nl9 = (u64)((u64)l9 + 0x8);
                                                u64 nl10 = (u64)((u64)l10 + 0x8);
                                                u64 nl11 = (u64)((u64)l11 + 0x1);
                                                l9 = nl9;
                                                l10 = nl10;
                                                l11 = nl11;
                                                continue;
                                            } else {
                                                m55 = l11;
                                                m60 = l8;
                                                m61 = v13;
                                                m62 = v14;
                                                m59 = m44;
                                                m52 = (u8*)m44 + 0xC;
                                                goto tail2;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        m77 = l8;
                        m78 = v13;
                        m79 = v14;
                        m76 = m44;
                        m69 = (u8*)m44 + 0xC;
                        goto tail3;
                    }
                }
            }
        }
    }
    tail2:;
    {
        if (m55 >= (u64)(u32)a3) {
            m109 = m60;
            m110 = m61;
            m108 = m59;
            goto tail4;
        } else {
            m77 = m60;
            m78 = m61;
            m79 = m62;
            m76 = m59;
            m69 = m52;
            goto tail3;
        }
    }
    tail3:;
    {
        if ((u64)((u64)m77 + 0x1) != (u64)m78) {
            u64 l12 = (u64)((u64)m77 + 0x1);
            for (;;) {
                u64 t6 = (u64)(l12 * 0x18ull);
                u64 t7 = (u64)((u8*)m79) + t6;
                u32 v26 = At<u32>((void*)t7, 0x0);
                if (v26 == (u32)a1) {
                    u64 t8 = (u64)(m79 + l12 * 0x18ull);
                    u32 v27 = At<u32>((void*)m76, 0x0);
                    u64 v28 = At<u64>((void*)t8, 0x8);
                    u32 v29 = At<u32>((void*)v28, 0x0);
                    if (v27 != v29) {
                        goto tail24;
                    } else {
                        u32 v30 = At<u32>((void*)m76, 0x4);
                        u32 v31 = At<u32>((void*)v28, 0x4);
                        if (v30 != v31) {
                            goto tail24;
                        } else {
                            u64 l13 = (u64)((u64)v28 + 0xC);
                            u64 l14 = (u64)(u64)m69;
                            u64 l15 = 0x1;
                            for (;;) {
                                if ((u64)(u32)a3 == l15) {
                                    m109 = l12;
                                    m110 = m78;
                                    m108 = m76;
                                    goto tail4;
                                } else {
                                    u32 v32 = At<u32>((void*)l14, -0x4);
                                    u32 v33 = At<u32>((void*)l13, -0x4);
                                    if (v32 != v33) {
                                        if (l15 >= (u64)(u32)a3) {
                                            m109 = l12;
                                            m110 = m78;
                                            m108 = m76;
                                            goto tail4;
                                        } else {
                                            goto tail24;
                                        }
                                    } else {
                                        u32 v34 = At<u32>((void*)l14, 0x0);
                                        u32 v35 = At<u32>((void*)l13, 0x0);
                                        if (v34 == v35) {
                                            u64 nl13 = (u64)((u64)l13 + 0x8);
                                            u64 nl14 = (u64)((u64)l14 + 0x8);
                                            u64 nl15 = (u64)((u64)l15 + 0x1);
                                            l13 = nl13;
                                            l14 = nl14;
                                            l15 = nl15;
                                            continue;
                                        } else {
                                            if (l15 >= (u64)(u32)a3) {
                                                m109 = l12;
                                                m110 = m78;
                                                m108 = m76;
                                                goto tail4;
                                            } else {
                                                goto tail24;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    goto tail24;
                }
                tail24:;
                {
                    if ((u64)((u64)l12 + 0x1) != (u64)m78) {
                        l12 = (u64)((u64)l12 + 0x1);
                        continue;
                    } else {
                        goto tail23;
                    }
                }
            }
        } else {
            goto tail23;
        }
        tail23:;
        {
            m129 = m78;
            m127 = m76;
            goto tail5;
        }
    }
    tail4:;
    {
        if (!((u32)((u32)m109 + 0x1u) != 0)) {
            m129 = m110;
            m127 = m108;
            goto tail5;
        }
        m280 = m109;
        goto tail10;
    }
    tail5:;
    {
        u32 v36 = self->mUnk04;
        u32 t9 = (u32)(m129 + 0x1u);
        u32 m146;
        u32 m147;
        if (t9 > v36) {
            u64 t10 = (u64)(s32)v36;  // cold
            u64 t11 = (u64)(t10 + 0x10ull);  // cold
            Fn_Init32FD34(self, t11);  // cold
            u32 v37 = self->mUnk00;  // cold
            u32 v38 = self->mUnk04;  // cold
            m146 = v37;  // cold
            m147 = v38;  // cold
        } else {
            m146 = m129;
            m147 = v36;
        }
        m165 = m146;
        m166 = m147;
        m163 = m127;
        goto tail6;
    }
    tail6:;
    {
        u32 m182;
        if ((s32)m165 >= (s32)m166) {
            u32 t12 = (u32)(m166 << 1);  // cold
            u32 t13 = (u32)((m166 == 0x0u) ? 0x4u : t12);  // cold
            u64 t14 = (u64)(s32)t13;  // cold
            Fn_Init32FD34(self, t14);  // cold
            u32 v39 = self->mUnk00;  // cold
            m182 = v39;  // cold
        } else {
            m182 = m165;
        }
        m201 = m182;
        m199 = m163;
        goto tail7;
    }
    tail7:;
    {
        u64 v40 = self->mUnk08;
        u32 t15 = (u32)(m201 + 0x1u);
        self->mUnk00 = t15;
        u64 t16 = (u64)(v40 + (u64)(s64)(s32)m201 * (u64)(s64)(s32)0x18u);
        At<u32>((void*)t16, 0x0) = 0x0;
        At<u64>((void*)t16, 0x8) = 0x0;
        At<u32>((void*)t16, 0x10) = 0x0;
        u64 v41 = (u64)(s32)self->mUnk00;
        u64 v42 = self->mUnk08;
        u64 t17 = (u64)((u64)((u64)v41 - 0x1) * 0x18ull);
        u64 t18 = (u64)((u8*)v42) + t17;
        At<u32>((void*)t18, 0x0) = (u32)a1;
        if (!((u32)a3 == 0)) {
            Fn_AllocFlagsScope_C1Et((locE + 0x0), 0x100);
            u64 t19 = (u64)(((u64)(u32)a3 & 0xFFFFFFFF) << 3);
            u64 r7 = Fn_AllocTagged(t19, 0x0, 0x1, 0x8, G_71013B3A56, 0x0);
            Fn_CopyMemory(r7, m199, t19);
            u64 t20 = (u64)(v42 + (u64)((u64)v41 - 0x1) * 0x18ull);
            u64 v43 = At<u64>((void*)t20, 0x8);
            u64 m224;
            if ((u8*)v43 != (u8*)r7) {
                At<u64>((void*)t20, 0x8) = r7;  // cold
                u64 m216;  // cold
                if (v43 == 0) {  // cold
                    m216 = v43;  // cold
                } else {
                    u64 v44 = At<u64>(G_710182C348, 0x10);  // cold
                    u64 v45 = At<u64>(G_710182C348, 0);  // cold
                    u64 t21 = (u64)(v43 - v45);  // cold
                    u64 t22 = (u64)(t21 >> 17);  // cold
                    u64 t23 = (u64)(t22 & 0x7FFFFFFFFFF8ull);  // cold
                    u64 t24 = (u64)((u8*)v44) + t23;  // cold
                    u64 v46 = At<u64>((void*)t24, 0x0);  // cold
                    u64 v47 = At<u64>(G_710182C348, 0x20);  // cold
                    u64 t25 = (u64)((v46 == 0x0ull) ? v47 : v46);  // cold
                    u64 m208;  // cold
                    if (t25 == 0) {  // cold
                        m208 = v43;  // cold
                    } else {
                        u64 v48 = At<u64>((void*)t25, 0x0);  // cold
                        u64 v49 = At<u64>((void*)v48, 0x30);  // cold
                        Pair2 p9 = ((Pair2 (*)(u64, u64))v49)(t25, v43);  // cold
                        u64 r9 = p9.x;  // cold
                        u64 y9 = p9.y;  // cold
                        m208 = y9;  // cold
                    }
                    m216 = m208;  // cold
                }
                m224 = m216;  // cold
            } else {
                m224 = v43;
            }
            m237 = (u8*)v41 - 0x1;
            m236 = v42;
            m232 = m224;
            goto tail8;
        }
        goto tail9;
    }
    tail8:;
    {
        u64 t26 = (u64)(m236 + (u64)(u64)m237 * 0x18ull);
        At<u32>((void*)t26, 0x10) = (u32)a4;
        Fn_AllocFlagsScope_D1Ev((locE + 0x0), m232);
        goto tail9;
    }
    tail9:;
    {
        u32 v50 = self->mUnk00;
        u32 t27 = (u32)(v50 - 0x1u);
        m280 = (u64)t27;
        goto tail10;
    }
    tail10:;
    {
        Fn_nn_os_8((u8*)self + 0x70);
        m293 = m280;
        goto tail17;
    }
    tail17:;
    return (u32)m293;
}

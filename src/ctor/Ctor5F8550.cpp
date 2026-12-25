// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj5F8550 {
    u8 mData[1];
};

u64 Fn_71005F8550(Obj5F8550* self, u64 a1, u8* a2) __asm__("Fn_71005F8550");

// 0x71005F8550
u64 Fn_71005F8550(Obj5F8550* self, u64 a1, u8* a2) {
    u64 m52;
    if ((u64)(u64)self == (u64)a1) {
        m52 = a1;
        goto tail0;
    } else {
        u64 v0 = (u64)(s32)At<u32>(a2, 0x0);
        u64 t0 = (u64)(v0 + (v0 << 2));
        u64 v1 = At<u64>(a2, 0x8);
        u64 t1 = (u64)(v1 + (t0 << 2));
        u64 t2 = (u64)(t0 << 2);
        u64 l0 = a1;
        u64 l1 = 0x0;
        u64 l2 = (u64)(u64)self;
        for (;;) {
            u64 m24;
            u64 m25;
            if ((u32)v0 != 0) {
                u32 v2 = At<u32>((void*)l2, 0x0);
                u64 l3 = v1;
                u64 l4 = t2;
                for (;;) {
                    u32 v3 = At<u32>((void*)l3, 0x0);
                    if (v3 == v2) {
                        m24 = l3;
                        m25 = (u64)v2;
                        goto tail1;
                    } else {
                        u64 t3 = (u64)(l4 - 0x14ull);
                        if (l4 != 0x14ull) {
                            u64 nl3 = (u64)((u64)l3 + 0x14);
                            u64 nl4 = t3;
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            if (l2 != (u64)a1) {
                                if ((u64)((u64)l2 + 0x14) != (u64)a1) {
                                    u64 m17;
                                    u64 l5 = l2;
                                    u64 l6 = (u64)v2;
                                    u64 l7 = (u64)((u64)l2 + 0x14);
                                    for (;;) {
                                        u64 v4 = (u64)(s32)At<u32>(a2, 0x0);
                                        u64 v5 = At<u64>(a2, 0x8);
                                        u64 m2;
                                        u64 m10;
                                        u64 m4;
                                        u64 m14;
                                        if (!((u32)v4 != 0)) {
                                            m2 = v5;
                                            m4 = l6;
                                            goto tail2;
                                        }
                                        {
                                            u32 v6 = At<u32>((void*)l7, 0x0);
                                            u64 t4 = (u64)(v4 + (v4 << 2));
                                            u64 t5 = (u64)(t4 << 2);
                                            u64 m0;
                                            u64 l8 = v5;
                                            u64 l9 = t5;
                                            for (;;) {
                                                u32 v7 = At<u32>((void*)l8, 0x0);
                                                if (v7 == v6) {
                                                    m2 = l8;
                                                    m4 = l9;
                                                    goto tail2;
                                                } else {
                                                    u64 t6 = (u64)(l9 - 0x14ull);
                                                    if (l9 == 0x14ull) {
                                                        m0 = t6;
                                                        break;
                                                    } else {
                                                        u64 nl8 = (u64)((u64)l8 + 0x14);
                                                        u64 nl9 = t6;
                                                        l8 = nl8;
                                                        l9 = nl9;
                                                        continue;
                                                    }
                                                }
                                            }
                                            m10 = l5;
                                            m14 = m0;
                                            goto tail3;
                                        }
                                        tail2:;
                                        {
                                            u64 t7 = (u64)(v5 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x14u);
                                            u64 m6;
                                            if (m2 == t7) {
                                                m6 = l5;
                                            } else {
                                                u64 v8 = At<u64>((void*)l7, 0x0);
                                                u64 v9 = At<u64>((void*)l7, 0x8);
                                                u32 v10 = At<u32>((void*)l7, 0x10);
                                                At<u32>((void*)l5, 0x10) = v10;
                                                At<u64>((void*)l5, 0x0) = v8;
                                                At<u64>((void*)l5, 0x8) = v9;
                                                m6 = (u64)((u64)l5 + 0x14);
                                            }
                                            m10 = m6;
                                            m14 = m4;
                                        }
                                        tail3:;
                                        if ((u64)((u64)l7 + 0x14) == (u64)a1) {
                                            m17 = m10;
                                            break;
                                        } else {
                                            u64 nl5 = m10;
                                            u64 nl6 = m14;
                                            u64 nl7 = (u64)((u64)l7 + 0x14);
                                            l5 = nl5;
                                            l6 = nl6;
                                            l7 = nl7;
                                            continue;
                                        }
                                    }
                                    m52 = m17;
                                    goto tail0;
                                } else {
                                    return l2;
                                }
                            } else {
                                m52 = a1;
                                goto tail0;
                            }
                        }
                    }
                }
            } else {
                m24 = v1;
                m25 = l1;
                goto tail1;
            }
            tail1:;
            {
                if (m24 == t1) {
                    if (l2 != (u64)a1) {
                        if ((u64)((u64)l2 + 0x14) != (u64)a1) {
                            u64 m45;
                            u64 l10 = l2;
                            u64 l11 = m25;
                            u64 l12 = (u64)((u64)l2 + 0x14);
                            for (;;) {
                                u64 v11 = (u64)(s32)At<u32>(a2, 0x0);
                                u64 v12 = At<u64>(a2, 0x8);
                                u64 m30;
                                u64 m38;
                                u64 m32;
                                u64 m42;
                                if (!((u32)v11 != 0)) {
                                    m30 = v12;
                                    m32 = l11;
                                    goto tail5;
                                }
                                {
                                    u32 v13 = At<u32>((void*)l12, 0x0);
                                    u64 t8 = (u64)(v11 + (v11 << 2));
                                    u64 t9 = (u64)(t8 << 2);
                                    u64 m28;
                                    u64 l13 = v12;
                                    u64 l14 = t9;
                                    for (;;) {
                                        u32 v14 = At<u32>((void*)l13, 0x0);
                                        if (v14 == v13) {
                                            m30 = l13;
                                            m32 = l14;
                                            goto tail5;
                                        } else {
                                            u64 t10 = (u64)(l14 - 0x14ull);
                                            if (l14 == 0x14ull) {
                                                m28 = t10;
                                                break;
                                            } else {
                                                u64 nl13 = (u64)((u64)l13 + 0x14);
                                                u64 nl14 = t10;
                                                l13 = nl13;
                                                l14 = nl14;
                                                continue;
                                            }
                                        }
                                    }
                                    m38 = l10;
                                    m42 = m28;
                                    goto tail6;
                                }
                                tail5:;
                                {
                                    u64 t11 = (u64)(v12 + (u64)(s64)(s32)(u32)v11 * (u64)(s64)(s32)0x14u);
                                    u64 m34;
                                    if (m30 == t11) {
                                        m34 = l10;
                                    } else {
                                        u64 v15 = At<u64>((void*)l12, 0x0);
                                        u64 v16 = At<u64>((void*)l12, 0x8);
                                        u32 v17 = At<u32>((void*)l12, 0x10);
                                        At<u32>((void*)l10, 0x10) = v17;
                                        At<u64>((void*)l10, 0x0) = v15;
                                        At<u64>((void*)l10, 0x8) = v16;
                                        m34 = (u64)((u64)l10 + 0x14);
                                    }
                                    m38 = m34;
                                    m42 = m32;
                                }
                                tail6:;
                                if ((u64)((u64)l12 + 0x14) == (u64)a1) {
                                    m45 = m38;
                                    break;
                                } else {
                                    u64 nl10 = m38;
                                    u64 nl11 = m42;
                                    u64 nl12 = (u64)((u64)l12 + 0x14);
                                    l10 = nl10;
                                    l11 = nl11;
                                    l12 = nl12;
                                    continue;
                                }
                            }
                            m52 = m45;
                            goto tail0;
                        } else {
                            return l2;
                        }
                    } else {
                        m52 = a1;
                        goto tail0;
                    }
                } else {
                    if ((u64)((u64)l2 + 0x14) != (u64)a1) {
                        u64 nl0 = a1;
                        u64 nl1 = m25;
                        u64 nl2 = (u64)((u64)l2 + 0x14);
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        m52 = a1;
                        goto tail0;
                    }
                }
            }
        }
    }
    tail0:;
    {
        return m52;
    }
}

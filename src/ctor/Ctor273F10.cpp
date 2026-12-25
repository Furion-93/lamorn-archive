// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u64 G_710182F590 __asm__("g_710182F590");
u64 Fn_RankKey_Less(u64, u64, u64, u64, u64, u64, u64, u64) __asm__("_ZNK7RankKey4LessERKS_");

struct Obj273F10 {
    u32 mUnk00;  // 0x00
    u16 mUnk04;  // 0x04
    u16 mUnk06;  // 0x06
    u8 mUnk08;  // 0x08
    u8 mUnk09;  // 0x09
    u8 mUnk0A;  // 0x0A
    u8 mUnk0B;  // 0x0B
    u8 mUnk0C;  // 0x0C
    u8 mUnk0D;  // 0x0D
    u8 mUnk0E;  // 0x0E
    u8 mUnk0F;  // 0x0F
};

u32 Get273F10(Obj273F10* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, f32 f0);

// 0x7100273F10
u32 Get273F10(Obj273F10* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, f32 f0) {
    alignas(16) u8 frame[0x50];
    u64 v0 = G_710182F590;
    u64 m91;
    if (v0 == 0) {
        m91 = v0;
    } else {
        u64 v1 = At<u64>((void*)v0, 0x8);
        u64 v2 = (u64)(s32)At<u32>((void*)v0, 0x0);
        u64 t0 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x14u);
        u64 m36;
        void* m28;
        if ((s32)(u32)v2 < (s32)0x1u) {
            m36 = v1;
            m28 = self;
        } else {
            u64 t1 = (u64)&((f32*)(v2))[v2];
            u32 v3 = self->mUnk00;
            u32 v4 = (u32)self->mUnk09;
            u64 t2 = (u64)(t1 << 2);
            u32 v5 = (u32)self->mUnk04;
            u64 t3 = (u64)(((unsigned __int128)(u64)t2 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
            u32 v6 = (u32)self->mUnk06;
            u64 t4 = (u64)(t3 >> 4);
            u32 v7 = (u32)self->mUnk08;
            u32 v8 = (u32)self->mUnk0A;
            u32 v9 = (u32)self->mUnk0B;
            u32 v10 = (u32)self->mUnk0C;
            u32 v11 = (u32)self->mUnk0D;
            u32 v12 = (u32)self->mUnk0E;
            u32 v13 = (u32)self->mUnk0F;
            u64 m27;
            u64 l0 = a6;
            u64 l1 = t4;
            u64 l2 = v1;
            for (;;) {
                u64 t5 = (u64)(l1 >> 1);
                u64 t6 = (u64)(l2 + t5 * 0x14ull);
                u32 v14 = At<u32>((void*)t6, 0x0);
                u32 m17;
                u64 m21;
                u64 m22;
                if (v14 != v3) {
                    m17 = (u32)(v14 >= v3);
                    goto tail0;
                }
                {
                    u32 v15 = (u32)At<u16>((void*)t6, 0x4);
                    u64 m14;
                    u64 m15;
                    if (v15 != v5) {
                        m17 = (u32)(v15 >= v5);
                        goto tail0;
                    }
                    {
                        u32 v16 = (u32)At<u16>((void*)t6, 0x6);
                        if (!(v16 == v6)) {
                            m17 = (u32)(v16 >= v6);
                            goto tail0;
                        }
                        u32 v17 = (u32)At<u8>((void*)t6, 0x8);
                        if (v17 < v7) {
                            goto tail3;
                        }
                        {
                            if (!(v17 > v7)) {
                                u32 v18 = (u32)At<u8>((void*)t6, 0x9);
                                if (v18 < v4) {
                                    goto tail3;
                                }
                                if (!(v18 > v4)) {
                                    u32 v19 = (u32)At<u8>((void*)t6, 0xA);
                                    if (v19 < v8) {
                                        goto tail3;
                                    }
                                    if (!(v19 > v8)) {
                                        u32 v20 = (u32)At<u8>((void*)t6, 0xB);
                                        u32 m3;
                                        u32 m4;
                                        if (v20 < v9) {
                                            goto tail3;
                                        }
                                        {
                                            if (!(v20 > v9)) {
                                                u32 v21 = (u32)At<u8>((void*)t6, 0xC);
                                                if (v21 < v10) {
                                                    goto tail3;
                                                }
                                                if (!(v21 > v10)) {
                                                    u32 v22 = (u32)At<u8>((void*)t6, 0xD);
                                                    if (v22 < v11) {
                                                        goto tail3;
                                                    }
                                                    if (!(v22 > v11)) {
                                                        u32 v23 = (u32)At<u8>((void*)t6, 0xE);
                                                        if (v23 < v12) {
                                                            goto tail3;
                                                        }
                                                        if (!(v23 > v12)) {
                                                            u32 v24 = (u32)At<u8>((void*)t6, 0xF);
                                                            u32 t7 = (u32)((v24 < v13) ? 1 : 0);
                                                            u32 t8 = (u32)((v24 != v13) ? 1 : 0);
                                                            m3 = t8;
                                                            m4 = t7;
                                                            goto tail6;
                                                        }
                                                    }
                                                }
                                            }
                                            goto tail10;
                                        }
                                        tail6:;
                                        {
                                            if (!(m3 == 0)) {
                                                if (m4 != 0) {
                                                    goto tail1;
                                                }
                                            }
                                        }
                                        tail10:;
                                    }
                                }
                            }
                            goto tail11;
                        }
                        tail3:;
                        {
                            if (!(0x1u == 0)) {
                                if (0x1u != 0) {
                                    goto tail1;
                                }
                            }
                        }
                        tail11:;
                        m14 = t5;
                        m15 = l2;
                        goto tail12;
                    }
                    tail1:;
                    {
                        u64 t9 = (u64)(~t5);
                        u64 t10 = (u64)(t6 + 0x14ull);
                        u64 t11 = (u64)(l1 + t9);
                        m14 = t11;
                        m15 = t10;
                    }
                    tail12:;
                    m21 = m14;
                    m22 = m15;
                    goto tail13;
                }
                tail0:;
                {
                    u64 m18;
                    u64 m19;
                    if (m17 != 0) {
                        m18 = t5;
                        m19 = l2;
                    } else {
                        u64 t12 = (u64)(~t5);
                        u64 t13 = (u64)(t6 + 0x14ull);
                        u64 t14 = (u64)(l1 + t12);
                        m18 = t14;
                        m19 = t13;
                    }
                    m21 = m18;
                    m22 = m19;
                }
                tail13:;
                if ((s64)m21 > (s64)0x0ull) {
                    u64 nl0 = m21;
                    u64 nl1 = m21;
                    u64 nl2 = m22;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m27 = m22;
                    break;
                }
            }
            m36 = m27;
            m28 = self;
        }
        u32 m88;
        if (m36 == t0) {
            goto tail14;
        }
        {
            u32 v25 = At<u32>((void*)m28, 0x0);
            u32 v26 = At<u32>((void*)m36, 0x0);
            u32 m63;
            u32 m81;
            if (v25 != v26) {
                m63 = (u32)(v25 >= v26);
                goto tail15;
            }
            {
                u32 v27 = (u32)At<u16>((void*)m28, 0x4);
                u32 v28 = (u32)At<u16>((void*)m36, 0x4);
                u32 m60;
                if (v27 != v28) {
                    m63 = (u32)(v27 >= v28);
                    goto tail15;
                } else {
                    u32 v29 = (u32)At<u16>((void*)m28, 0x6);
                    u32 v30 = (u32)At<u16>((void*)m36, 0x6);
                    if (v29 == v30) {
                        u32 v31 = (u32)At<u8>((void*)m28, 0x8);
                        u32 v32 = (u32)At<u8>((void*)m36, 0x8);
                        if (v31 < v32) {
                            goto tail18;
                        } else {
                            if (v31 > v32) {
                                goto tail16;
                            } else {
                                u32 v33 = (u32)At<u8>((void*)m28, 0x9);
                                u32 v34 = (u32)At<u8>((void*)m36, 0x9);
                                if (v33 < v34) {
                                    goto tail18;
                                } else {
                                    if (v33 > v34) {
                                        goto tail16;
                                    } else {
                                        u32 v35 = (u32)At<u8>((void*)m28, 0xA);
                                        u32 v36 = (u32)At<u8>((void*)m36, 0xA);
                                        if (v35 < v36) {
                                            goto tail18;
                                        } else {
                                            if (v35 > v36) {
                                                goto tail16;
                                            } else {
                                                u32 v37 = (u32)At<u8>((void*)m28, 0xB);
                                                u32 v38 = (u32)At<u8>((void*)m36, 0xB);
                                                u32 m37;
                                                u32 m38;
                                                if (v37 < v38) {
                                                    goto tail18;
                                                } else {
                                                    if (v37 > v38) {
                                                        goto tail16;
                                                    } else {
                                                        u32 v39 = (u32)At<u8>((void*)m28, 0xC);
                                                        u32 v40 = (u32)At<u8>((void*)m36, 0xC);
                                                        if (v39 < v40) {
                                                            goto tail18;
                                                        } else {
                                                            if (v39 > v40) {
                                                                goto tail16;
                                                            } else {
                                                                u32 v41 = (u32)At<u8>((void*)m28, 0xD);
                                                                u32 v42 = (u32)At<u8>((void*)m36, 0xD);
                                                                if (v41 < v42) {
                                                                    goto tail18;
                                                                } else {
                                                                    if (v41 > v42) {
                                                                        goto tail16;
                                                                    } else {
                                                                        u32 v43 = (u32)At<u8>((void*)m28, 0xE);
                                                                        u32 v44 = (u32)At<u8>((void*)m36, 0xE);
                                                                        if (v43 < v44) {
                                                                            goto tail18;
                                                                        } else {
                                                                            if (v43 > v44) {
                                                                                goto tail16;
                                                                            } else {
                                                                                u32 v45 = (u32)At<u8>((void*)m28, 0xF);
                                                                                u32 v46 = (u32)At<u8>((void*)m36, 0xF);
                                                                                u32 t15 = (u32)((v45 < v46) ? 1 : 0);
                                                                                u32 t16 = (u32)((v45 != v46) ? 1 : 0);
                                                                                m37 = t16;
                                                                                m38 = t15;
                                                                                goto tail24;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                tail24:;
                                                {
                                                    if (m37 == 0) {
                                                        goto tail16;
                                                    } else {
                                                        if (((m38 >> 0) & 1) != 0) {
                                                            goto tail14;
                                                        } else {
                                                            goto tail16;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        tail18:;
                        {
                            if (0x1u == 0) {
                                goto tail16;
                            } else {
                                if (((0x1u >> 0) & 1) != 0) {
                                    goto tail14;
                                } else {
                                    goto tail16;
                                }
                            }
                        }
                    } else {
                        m63 = (u32)(v29 >= v30);
                        goto tail15;
                    }
                }
                tail16:;
                {
                    u32 v47 = At<u32>((void*)m36, 0x10);
                    u64 v48 = At<u64>((void*)v0, 0x18);
                    u64 t17 = (u64)(((u64)((u64)m36 + 0x14) == t0) ? (u64)((u64)v0 + 0x10) : (u64)((u64)m36 + 0x24));
                    At<u64>(frame, 0x18) = a1;
                    u32 v49 = At<u32>((void*)t17, 0x0);
                    u64 t18 = (u64)(v48 + (u64)(u64)(u32)v47 * (u64)(u64)(u32)0x18u);
                    u64 t19 = (u64)(v48 + (u64)(u64)(u32)v49 * (u64)(u64)(u32)0x18u);
                    u64 t20 = (u64)(t19 - t18);
                    u64 m53;
                    if ((s64)t20 < (s64)0x1ull) {
                        m53 = t18;
                    } else {
                        u64 t21 = (u64)(((unsigned __int128)(u64)t20 * (unsigned __int128)(u64)0xAAAAAAAAAAAAAAABull) >> 64);
                        u64 t22 = (u64)(t21 >> 4);
                        u64 m45;
                        f32 l3 = f0;
                        u64 l4 = (u64)(u64)m28;
                        u64 l5 = t18;
                        u64 l6 = t22;
                        for (;;) {
                            u64 t23 = (u64)(l6 >> 1);
                            u64 v50 = At<u64>(frame, 0x18);
                            u64 t24 = (u64)(l5 + t23 * 0x18ull);
                            u64 r0 = Fn_RankKey_Less(t24, v50, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0);
                            u64 t25 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l6 >> 1));
                            u64 t26 = (u64)(t24 + 0x18ull);
                            u64 t27 = (u64)(((u32)((u32)r0 & 0x1u) != 0) ? t26 : l5);
                            u64 t28 = (u64)(l6 + t25);
                            u64 t29 = (u64)(((u32)((u32)r0 & 0x1u) != 0) ? t28 : t23);
                            if ((s64)t29 > (s64)0x0ull) {
                                u64 nl4 = r0;
                                u64 nl5 = t27;
                                u64 nl6 = t29;
                                l4 = nl4;
                                l5 = nl5;
                                l6 = nl6;
                                continue;
                            } else {
                                m45 = t27;
                                break;
                            }
                        }
                        m53 = m45;
                    }
                    if (m53 == t19) {
                        goto tail14;
                    }
                    u64 v51 = At<u64>(frame, 0x18);
                    u64 r1 = Fn_RankKey_Less(v51, m53, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0);
                    u32 t30 = (u32)((u32)r1 ^ 0x1u);
                    m60 = t30;
                }
                m81 = m60;
                goto tail37;
            }
            tail15:;
            {
                if (!(m63 != 0)) {
                    goto tail14;
                }
                u32 v52 = At<u32>((void*)m36, 0x10);
                u64 v53 = At<u64>((void*)v0, 0x18);
                u64 t31 = (u64)(((u64)((u64)m36 + 0x14) == t0) ? (u64)((u64)v0 + 0x10) : (u64)((u64)m36 + 0x24));
                At<u64>(frame, 0x18) = a1;
                u32 v54 = At<u32>((void*)t31, 0x0);
                u64 t32 = (u64)(v53 + (u64)(u64)(u32)v52 * (u64)(u64)(u32)0x18u);
                u64 t33 = (u64)(v53 + (u64)(u64)(u32)v54 * (u64)(u64)(u32)0x18u);
                u64 t34 = (u64)(t33 - t32);
                u64 m74;
                if ((s64)t34 < (s64)0x1ull) {
                    m74 = t32;
                } else {
                    u64 t35 = (u64)(((unsigned __int128)(u64)t34 * (unsigned __int128)(u64)0xAAAAAAAAAAAAAAABull) >> 64);
                    u64 t36 = (u64)(t35 >> 4);
                    u64 m66;
                    f32 l7 = f0;
                    u64 l8 = (u64)(u64)m28;
                    u64 l9 = t32;
                    u64 l10 = t36;
                    for (;;) {
                        u64 t37 = (u64)(l10 >> 1);
                        u64 v55 = At<u64>(frame, 0x18);
                        u64 t38 = (u64)(l9 + t37 * 0x18ull);
                        u64 r2 = Fn_RankKey_Less(t38, v55, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0);
                        u64 t39 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l10 >> 1));
                        u64 t40 = (u64)(t38 + 0x18ull);
                        u64 t41 = (u64)(((u32)((u32)r2 & 0x1u) != 0) ? t40 : l9);
                        u64 t42 = (u64)(l10 + t39);
                        u64 t43 = (u64)(((u32)((u32)r2 & 0x1u) != 0) ? t42 : t37);
                        if ((s64)t43 > (s64)0x0ull) {
                            u64 nl8 = r2;
                            u64 nl9 = t41;
                            u64 nl10 = t43;
                            l8 = nl8;
                            l9 = nl9;
                            l10 = nl10;
                            continue;
                        } else {
                            m66 = t41;
                            break;
                        }
                    }
                    m74 = m66;
                }
                if (m74 == t33) {
                    goto tail14;
                }
                u64 v56 = At<u64>(frame, 0x18);
                u64 r3 = Fn_RankKey_Less(v56, m74, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0);
                u32 t44 = (u32)((u32)r3 ^ 0x1u);
                m81 = t44;
            }
            tail37:;
            m88 = m81;
            goto tail38;
        }
        tail14:;
        {
            m88 = 0x0;
        }
        tail38:;
        m91 = (u64)m88;
    }
    u32 t45 = (u32)((u32)m91 & 0x1u);
    return t45;
}

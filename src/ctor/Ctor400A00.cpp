// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj400A00 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

u32 Get400A00(Obj400A00* self, u8* a1, f32 f0);

// 0x7100400A00
u32 Get400A00(Obj400A00* self, u8* a1, f32 f0) {
    u64 v0 = At<u64>(a1, 0x10);
    u64 v1 = self->mUnk30;
    u64 v2 = At<u64>((void*)v0, 0x8);
    u32 v3 = At<u32>((void*)v1, 0x7D4);
    u64 t0 = (u64)((u8*)v2) + 0x7F5F0ull;
    u64 v4 = At<u64>((void*)t0, 0x0);
    u64 m12;
    f32 m11;
    if (v3 == 0x1344B4AAu) {
        m12 = (u64)(u64)self;
        m11 = f0;
        goto tail0;
    } else {
        u64 v5 = At<u64>((void*)v4, 0x50);
        u64 v6 = (u64)(s32)At<u32>((void*)v4, 0x48);
        u64 t1 = (u64)(v5 + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x14u);
        u64 m8;
        u64 m6;
        if ((s32)(u32)v6 < (s32)0x1u) {
            m8 = v5;
            m6 = (u64)(u64)self;
        } else {
            u64 t2 = (u64)(v6 + (v6 << 2));
            u64 t3 = (u64)(t2 << 2);
            u64 t4 = (u64)(((unsigned __int128)(u64)t3 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
            u64 t5 = (u64)(t4 >> 4);
            u64 m2;
            u64 m0;
            u64 l0 = (u64)(u64)self;
            u64 l1 = v5;
            u64 l2 = t5;
            for (;;) {
                u64 t6 = (u64)(l2 >> 1);
                u64 t7 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1));
                u64 t8 = (u64)(l2 + t7);
                u64 t9 = (u64)(l1 + t6 * 0x14ull);
                u32 v7 = At<u32>((void*)t9, 0x0);
                u64 t10 = (u64)((v7 < v3) ? t8 : t6);
                u64 t11 = (u64)((v7 < v3) ? (u64)(u64)((u8*)t9 + 0x14) : l1);
                if ((s64)t10 > (s64)0x0ull) {
                    u64 nl0 = t6;
                    u64 nl1 = t11;
                    u64 nl2 = t10;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m2 = t11;
                    m0 = t6;
                    break;
                }
            }
            m8 = m2;
            m6 = m0;
        }
        if (t1 == m8) {
            m12 = m6;
            m11 = f0;
            goto tail0;
        } else {
            u32 v8 = At<u32>((void*)m8, 0x0);
            if (v3 >= v8) {
                u64 v9 = At<u64>((void*)v4, 0x60);
                if (v9 == 0) {
                    m12 = m6;
                    m11 = f0;
                    goto tail0;
                } else {
                    u64 t12 = (u64)(m8 - v5);
                    u64 t13 = (u64)((s64)t12 >> 2);
                    u64 t14 = (u64)(t13 * 0x3333333333333338ull);
                    u64 t15 = (u64)((u8*)v9) + t14;
                    f32 v10 = At<f32>((void*)t15, 0x0);
                    if (!(v10 > 0.0f)) {
                        m12 = m6;
                        m11 = v10;
                        goto tail0;
                    } else {
                        return 0x4;
                    }
                }
            } else {
                m12 = m6;
                m11 = f0;
                goto tail0;
            }
        }
    }
    tail0:;
    {
        u32 v11 = At<u32>((void*)v1, 0x7C0);
        u64 m29;
        f32 m28;
        if (v11 == 0x1344B4AAu) {
            m29 = m12;
            m28 = m11;
            goto tail5;
        } else {
            u64 v12 = At<u64>((void*)v4, 0x50);
            u64 v13 = (u64)(s32)At<u32>((void*)v4, 0x48);
            u64 t16 = (u64)(v12 + (u64)(s64)(s32)(u32)v13 * (u64)(s64)(s32)0x14u);
            u64 m25;
            u64 m23;
            if ((s32)(u32)v13 < (s32)0x1u) {
                m25 = v12;
                m23 = m12;
            } else {
                u64 t17 = (u64)(v13 + (v13 << 2));
                u64 t18 = (u64)(t17 << 2);
                u64 t19 = (u64)(((unsigned __int128)(u64)t18 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                u64 t20 = (u64)(t19 >> 4);
                u64 m19;
                u64 m17;
                u64 l3 = m12;
                u64 l4 = v12;
                u64 l5 = t20;
                for (;;) {
                    u64 t21 = (u64)(l5 >> 1);
                    u64 t22 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l5 >> 1));
                    u64 t23 = (u64)(l5 + t22);
                    u64 t24 = (u64)(l4 + t21 * 0x14ull);
                    u32 v14 = At<u32>((void*)t24, 0x0);
                    u64 t25 = (u64)((v14 < v11) ? t23 : t21);
                    u64 t26 = (u64)((v14 < v11) ? (u64)(u64)((u8*)t24 + 0x14) : l4);
                    if ((s64)t25 > (s64)0x0ull) {
                        u64 nl3 = t21;
                        u64 nl4 = t26;
                        u64 nl5 = t25;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        m19 = t26;
                        m17 = t21;
                        break;
                    }
                }
                m25 = m19;
                m23 = m17;
            }
            if (t16 == m25) {
                m29 = m23;
                m28 = m11;
                goto tail5;
            } else {
                u32 v15 = At<u32>((void*)m25, 0x0);
                if (v11 >= v15) {
                    u64 v16 = At<u64>((void*)v4, 0x60);
                    if (v16 == 0) {
                        m29 = m23;
                        m28 = m11;
                        goto tail5;
                    } else {
                        u64 t27 = (u64)(m25 - v12);
                        u64 t28 = (u64)((s64)t27 >> 2);
                        u64 t29 = (u64)(t28 * 0x3333333333333338ull);
                        u64 t30 = (u64)((u8*)v16) + t29;
                        f32 v17 = At<f32>((void*)t30, 0x0);
                        if (!(v17 > 0.0f)) {
                            m29 = m23;
                            m28 = v17;
                            goto tail5;
                        } else {
                            return 0x3;
                        }
                    }
                } else {
                    m29 = m23;
                    m28 = m11;
                    goto tail5;
                }
            }
        }
        tail5:;
        {
            u32 v18 = At<u32>((void*)v1, 0x7AC);
            u64 m46;
            f32 m45;
            if (v18 == 0x1344B4AAu) {
                m46 = m29;
                m45 = m28;
                goto tail10;
            } else {
                u64 v19 = At<u64>((void*)v4, 0x50);
                u64 v20 = (u64)(s32)At<u32>((void*)v4, 0x48);
                u64 t31 = (u64)(v19 + (u64)(s64)(s32)(u32)v20 * (u64)(s64)(s32)0x14u);
                u64 m42;
                u64 m40;
                if ((s32)(u32)v20 < (s32)0x1u) {
                    m42 = v19;
                    m40 = m29;
                } else {
                    u64 t32 = (u64)&((f32*)(v20))[v20];
                    u64 t33 = (u64)(t32 << 2);
                    u64 t34 = (u64)(((unsigned __int128)(u64)t33 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                    u64 t35 = (u64)(t34 >> 4);
                    u64 m36;
                    u64 m34;
                    u64 l6 = m29;
                    u64 l7 = v19;
                    u64 l8 = t35;
                    for (;;) {
                        u64 t36 = (u64)(l8 >> 1);
                        u64 t37 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l8 >> 1));
                        u64 t38 = (u64)(l8 + t37);
                        u64 t39 = (u64)(l7 + t36 * 0x14ull);
                        u32 v21 = At<u32>((void*)t39, 0x0);
                        u64 t40 = (u64)((v21 < v18) ? t38 : t36);
                        u64 t41 = (u64)((v21 < v18) ? (u64)(u64)((u8*)t39 + 0x14) : l7);
                        if ((s64)t40 > (s64)0x0ull) {
                            u64 nl6 = t36;
                            u64 nl7 = t41;
                            u64 nl8 = t40;
                            l6 = nl6;
                            l7 = nl7;
                            l8 = nl8;
                            continue;
                        } else {
                            m36 = t41;
                            m34 = t36;
                            break;
                        }
                    }
                    m42 = m36;
                    m40 = m34;
                }
                if (t31 == m42) {
                    m46 = m40;
                    m45 = m28;
                    goto tail10;
                } else {
                    u32 v22 = At<u32>((void*)m42, 0x0);
                    if (v18 >= v22) {
                        u64 v23 = At<u64>((void*)v4, 0x60);
                        if (v23 == 0) {
                            m46 = m40;
                            m45 = m28;
                            goto tail10;
                        } else {
                            u64 t42 = (u64)(m42 - v19);
                            u64 t43 = (u64)((s64)t42 >> 2);
                            u64 t44 = (u64)(t43 * 0x3333333333333338ull);
                            u64 t45 = (u64)((u8*)v23) + t44;
                            f32 v24 = At<f32>((void*)t45, 0x0);
                            if (!(v24 > 0.0f)) {
                                m46 = m40;
                                m45 = v24;
                                goto tail10;
                            } else {
                                return 0x2;
                            }
                        }
                    } else {
                        m46 = m40;
                        m45 = m28;
                        goto tail10;
                    }
                }
            }
            tail10:;
            {
                u32 v25 = At<u32>((void*)v1, 0x798);
                if (v25 == 0x1344B4AAu) {
                    goto tail15;
                } else {
                    u64 v26 = At<u64>((void*)v4, 0x50);
                    u64 v27 = (u64)(s32)At<u32>((void*)v4, 0x48);
                    u64 t46 = (u64)(v26 + (u64)(s64)(s32)(u32)v27 * (u64)(s64)(s32)0x14u);
                    u64 m58;
                    if ((s32)(u32)v27 < (s32)0x1u) {
                        m58 = v26;
                    } else {
                        u64 t47 = (u64)(v27 + (v27 << 2));
                        u64 t48 = (u64)(t47 << 2);
                        u64 t49 = (u64)(((unsigned __int128)(u64)t48 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                        u64 t50 = (u64)(t49 >> 4);
                        u64 m52;
                        u64 l9 = m46;
                        u64 l10 = v26;
                        u64 l11 = t50;
                        for (;;) {
                            u64 t51 = (u64)(l11 >> 1);
                            u64 t52 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l11 >> 1));
                            u64 t53 = (u64)(l11 + t52);
                            u64 t54 = (u64)(l10 + t51 * 0x14ull);
                            u32 v28 = At<u32>((void*)t54, 0x0);
                            u64 t55 = (u64)((v28 < v25) ? t53 : t51);
                            u64 t56 = (u64)((v28 < v25) ? (u64)(u64)((u8*)t54 + 0x14) : l10);
                            if ((s64)t55 > (s64)0x0ull) {
                                u64 nl9 = t52;
                                u64 nl10 = t56;
                                u64 nl11 = t55;
                                l9 = nl9;
                                l10 = nl10;
                                l11 = nl11;
                                continue;
                            } else {
                                m52 = t56;
                                break;
                            }
                        }
                        m58 = m52;
                    }
                    if (t46 == m58) {
                        goto tail15;
                    } else {
                        u32 v29 = At<u32>((void*)m58, 0x0);
                        if (v25 >= v29) {
                            u64 v30 = At<u64>((void*)v4, 0x60);
                            if (v30 == 0) {
                                goto tail15;
                            } else {
                                u64 t57 = (u64)(m58 - v26);
                                u64 t58 = (u64)((s64)t57 >> 2);
                                u64 t59 = (u64)(t58 * 0x3333333333333338ull);
                                u64 t60 = (u64)((u8*)v30) + t59;
                                f32 v31 = At<f32>((void*)t60, 0x0);
                                u32 t61 = (u32)((v31 > 0.0f) ? 1 : 0);
                                return t61;
                            }
                        } else {
                            goto tail15;
                        }
                    }
                }
                tail15:;
                {
                    return 0x0;
                }
            }
        }
    }
}

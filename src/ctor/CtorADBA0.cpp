// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjADBA0 {
    u8 mData[1];
};

u64 Fn_71000ADBA0(ObjADBA0* self, u64 a1, u64 a2, u64 a3, u64 a4) __asm__("Fn_71000ADBA0");

// 0x71000ADBA0
u64 Fn_71000ADBA0(ObjADBA0* self, u64 a1, u64 a2, u64 a3, u64 a4) {
    u64 t0 = (u64)((u64)(u64)self + (u64)a1 * 0x3Cull);
    u64 t1 = (u64)(((u64)a2 >> 32) & 0xFFFF);
    u64 t2 = (u64)((u64)a2 >> 48);
    u64 t3 = (u64)(((u64)a3 >> 24) & 0xFF);
    u64 t4 = (u64)(((u64)a3 >> 32) & 0xFF);
    u64 t5 = (u64)(((u64)a3 >> 40) & 0xFF);
    u64 t6 = (u64)(((u64)a3 >> 48) & 0xFF);
    u64 t7 = (u64)((u64)a3 >> 56);
    u64 m26;
    if ((s64)(u64)a1 < (s64)0x1ull) {
        m26 = (u64)(u64)self;
    } else {
        u64 t8 = (u64)((u64)a1 << 6);
        u64 t9 = (u64)(t8 - ((u64)a1 << 2));
        u32 t10 = (u32)((u32)a3 & 0xFFu);
        u64 t11 = (u64)(((unsigned __int128)(u64)t9 * (unsigned __int128)(u64)0x8888888888888889ull) >> 64);
        u32 t12 = (u32)(((u32)a3 >> 16) & 0xFF);
        u64 t13 = (u64)(t11 >> 5);
        u32 t14 = (u32)(((u32)a3 >> 8) & 0xFF);
        u64 m20;
        u64 l0 = (u64)(u64)self;
        u64 l1 = 0x0;
        u64 l2 = a4;
        u64 l3 = t13;
        for (;;) {
            u64 t15 = (u64)(l3 >> 1);
            u64 t16 = (u64)(l0 + t15 * 0x3Cull);
            u64 v0 = At<u64>((void*)t16, 0x4);
            u32 m13;
            u64 m18;
            u64 m16;
            u64 m11;
            u64 m14;
            u64 m17;
            if ((u32)v0 != (u32)a2) {
                m13 = (u32)((u32)v0 >= (u32)a2);
                m11 = l1;
                goto tail0;
            }
            {
                u64 t17 = (u64)((v0 >> 32) & 0xFFFF);
                if ((u32)t17 != (u32)t1) {
                    m13 = (u32)((u32)t17 >= (u32)t1);
                    m11 = t17;
                    goto tail0;
                }
                u64 t18 = (u64)(v0 >> 48);
                if (!((u32)t18 == (u32)t2)) {
                    m13 = (u32)((u32)t18 >= (u32)t2);
                    m11 = t17;
                    goto tail0;
                }
                u64 v1 = At<u64>((void*)t16, 0xC);
                u32 t19 = (u32)((u32)v1 & 0xFFu);
                u32 m8;
                u32 m7;
                u64 m9;
                if (t19 < t10) {
                    goto tail4;
                }
                {
                    u64 m5;
                    if (t19 > t10) {
                        m5 = (u64)t19;
                    } else {
                        u32 t20 = (u32)(((u32)v1 >> 8) & 0xFF);
                        if (t20 < t14) {
                            goto tail4;
                        }
                        u64 m4;
                        if (t20 > t14) {
                            m4 = (u64)t20;
                        } else {
                            u32 t21 = (u32)(((u32)v1 >> 16) & 0xFF);
                            if (t21 < t12) {
                                goto tail4;
                            }
                            u64 m3;
                            if (t21 > t12) {
                                m3 = (u64)t21;
                            } else {
                                u64 t22 = (u64)((v1 >> 24) & 0xFF);
                                if ((u32)t22 < (u32)t3) {
                                    goto tail4;
                                }
                                u64 m2;
                                if ((u32)t22 > (u32)t3) {
                                    m2 = t22;
                                } else {
                                    u64 t23 = (u64)((v1 >> 32) & 0xFF);
                                    if ((u32)t23 < (u32)t4) {
                                        goto tail4;
                                    }
                                    u64 m1;
                                    if ((u32)t23 > (u32)t4) {
                                        m1 = t23;
                                    } else {
                                        u64 t24 = (u64)((v1 >> 40) & 0xFF);
                                        if ((u32)t24 < (u32)t5) {
                                            goto tail4;
                                        }
                                        u64 m0;
                                        if ((u32)t24 > (u32)t5) {
                                            m0 = t24;
                                        } else {
                                            u64 t25 = (u64)((v1 >> 48) & 0xFF);
                                            if ((u32)t25 < (u32)t6) {
                                                goto tail4;
                                            }
                                            if (!((u32)t25 > (u32)t6)) {
                                                u64 t26 = (u64)(v1 >> 56);
                                                u32 t27 = (u32)(((u32)t26 < (u32)t7) ? 1 : 0);
                                                u32 t28 = (u32)(((u32)t26 != (u32)t7) ? 1 : 0);
                                                m8 = t28;
                                                m7 = t27;
                                                goto tail5;
                                            }
                                            m0 = t25;
                                        }
                                        m1 = m0;
                                    }
                                    m2 = m1;
                                }
                                m3 = m2;
                            }
                            m4 = m3;
                        }
                        m5 = m4;
                    }
                    m9 = m5;
                    goto tail10;
                }
                tail4:;
                {
                    m8 = 0x1;
                    m7 = 0x1;
                    goto tail5;
                }
                tail5:;
                {
                    if (!(m8 == 0)) {
                        if (m7 != 0) {
                            m14 = (u64)m7;
                            goto tail1;
                        }
                    }
                    m9 = (u64)m7;
                    goto tail10;
                }
                tail10:;
                m18 = t15;
                m16 = l0;
                m17 = m9;
                goto tail11;
            }
            tail0:;
            {
                if (!(m13 != 0)) {
                    m14 = m11;
                    goto tail1;
                }
                m18 = t15;
                m16 = l0;
                m17 = m11;
                goto tail11;
            }
            tail1:;
            {
                u64 t29 = (u64)(~t15);
                u64 t30 = (u64)(t16 + 0x3Cull);
                u64 t31 = (u64)(l3 + t29);
                m18 = t31;
                m16 = t30;
                m17 = m14;
                goto tail11;
            }
            tail11:;
            if ((s64)m18 > (s64)0x0ull) {
                u64 nl0 = m16;
                u64 nl1 = m17;
                u64 nl2 = m18;
                u64 nl3 = m18;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m20 = m16;
                break;
            }
        }
        m26 = m20;
    }
    u64 m97;
    if ((u8*)m26 == (u8*)t0) {
        goto tail12;
    }
    {
        u64 v2 = At<u64>((void*)m26, 0x4);
        u32 m78;
        if ((u32)a2 != (u32)v2) {
            m78 = (u32)((u32)a2 >= (u32)v2);
            goto tail13;
        }
        {
            u64 t32 = (u64)(v2 >> 32);
            if (!((u32)t1 == (u32)(u16)(u32)t32)) {
                u64 t52 = (u64)((v2 >> 32) & 0xFFFF);
                m78 = (u32)((u32)t1 >= (u32)t52);
                goto tail13;
            }
            u64 t33 = (u64)(v2 >> 48);
            if ((u32)t2 != (u32)t33) {
                m78 = (u32)((u32)t2 >= (u32)t33);
                goto tail13;
            }
            u64 v3 = At<u64>((void*)m26, 0xC);
            u32 t34 = (u32)((u32)a3 & 0xFFu);
            u32 m66;
            u32 m67;
            if (t34 < (u32)(u8)(u32)v3) {
                goto tail14;
            }
            {
                u32 t35 = (u32)((u32)v3 & 0xFFu);
                if (!(t34 > t35)) {
                    u32 t36 = (u32)(((u32)a3 >> 8) & 0xFF);
                    u64 t37 = (u64)((v3 >> 8) & 0xFFFFFF);
                    if (t36 < (u32)(u8)(u32)t37) {
                        goto tail14;
                    }
                    u32 t38 = (u32)(((u32)v3 >> 8) & 0xFF);
                    if (!(t36 > t38)) {
                        u32 t39 = (u32)(((u32)a3 >> 16) & 0xFF);
                        u64 t40 = (u64)((v3 >> 16) & 0xFFFF);
                        if (t39 < (u32)(u8)(u32)t40) {
                            goto tail14;
                        }
                        u32 t41 = (u32)(((u32)v3 >> 16) & 0xFF);
                        if (!(t39 > t41)) {
                            if ((u32)t3 < ((u32)v3 >> 24)) {
                                goto tail14;
                            }
                            u64 t42 = (u64)((v3 >> 24) & 0xFF);
                            if (!((u32)t3 > (u32)t42)) {
                                u64 t43 = (u64)(v3 >> 32);
                                if ((u32)t4 < (u32)(u8)(u32)t43) {
                                    goto tail14;
                                }
                                u64 t44 = (u64)((v3 >> 32) & 0xFF);
                                if (!((u32)t4 > (u32)t44)) {
                                    u64 t45 = (u64)(v3 >> 40);
                                    if ((u32)t5 < (u32)(u8)(u32)t45) {
                                        goto tail14;
                                    }
                                    u64 t46 = (u64)((v3 >> 40) & 0xFF);
                                    if (!((u32)t5 > (u32)t46)) {
                                        u64 t47 = (u64)(v3 >> 48);
                                        if ((u32)t6 < (u32)(u8)(u32)t47) {
                                            goto tail14;
                                        }
                                        u64 t48 = (u64)((v3 >> 48) & 0xFF);
                                        if (!((u32)t6 > (u32)t48)) {
                                            u64 t49 = (u64)(v3 >> 56);
                                            u32 t50 = (u32)(((u32)t7 < (u32)t49) ? 1 : 0);
                                            u32 t51 = (u32)(((u32)t7 != (u32)t49) ? 1 : 0);
                                            m66 = t51;
                                            m67 = t50;
                                            goto tail15;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                goto tail20;
            }
            tail14:;
            {
                m66 = 0x1;
                m67 = 0x1;
                goto tail15;
            }
            tail15:;
            {
                if (!(m66 == 0)) {
                    if (((m67 >> 0) & 1) != 0) {
                        goto tail12;
                    }
                }
                goto tail20;
            }
            tail20:;
            goto tail21;
        }
        tail13:;
        {
            if (!(m78 != 0)) {
                goto tail12;
            }
        }
        tail21:;
        m97 = m26;
        goto tail22;
    }
    tail12:;
    {
        m97 = 0x0;
    }
    tail22:;
    return m97;
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182A000[] __asm__("g_710182A000");
extern f32 G_710182A050 __asm__("g_710182A050");
u64 Fn_nn_os() __asm__("_ZN2nn2os13GetSystemTickEv");

struct ObjD67C30 {
    u8 mPad0[0x28];
    u32 mUnk28;  // 0x28
};

u32 InitD67C30(ObjD67C30* self, u8* a1, u64 a2, u8* a3, u8* a4);

// 0x7100D67C30
u32 InitD67C30(ObjD67C30* self, u8* a1, u64 a2, u8* a3, u8* a4) {
    alignas(16) u8 frame[0xA0];
    u32 v0 = self->mUnk28;
    At<u32>(frame, 0x2C) = (u32)a2;
    u32 m96;
    if (v0 != 0x1u) {
        m96 = 0x1;
    } else {
        u64 r0 = Fn_nn_os();
        At<u64>(frame, 0x38) = r0;
        At<u64>(frame, 0x8) = (u64)(u64)a3;
        void* m28;
        void* m31;
        u64 m32;
        u32 m29;
        u32 m33;
        if ((u64)a3 == 0) {
            m28 = a1;
            m29 = 0x0;
            goto tail0;
        }
        {
            u32 v1 = At<u32>(a3, 0x0);
            u32 v2 = At<u32>(a1, 0x68);
            u32 t0 = (u32)(v1 - v2);
            if (!(v1 >= v2)) {
                m28 = a1;
                m29 = v1;
                goto tail0;
            }
            u32 v3 = At<u32>(a1, 0x78);
            u32 t1 = (u32)(t0 - v3);
            u32 m23;
            u32 m21;
            u64 m24;
            u32 m25;
            if (!(t0 >= v3)) {
                m23 = t0;
                m21 = 0x1;
                goto tail1;
            }
            {
                u32 v4 = At<u32>(a1, 0x88);
                u32 t2 = (u32)(t1 - v4);
                u64 m18;
                u32 m19;
                if (t1 >= v4) {
                    u32 v5 = At<u32>(a1, 0x98);
                    u32 t3 = (u32)(t2 - v5);
                    if (!(t2 >= v5)) {
                        m23 = t2;
                        m21 = 0x3;
                        goto tail1;
                    }
                    u32 v6 = At<u32>(a1, 0xA8);
                    u32 t4 = (u32)(t3 - v6);
                    u64 m15;
                    u32 m16;
                    if (t3 >= v6) {
                        u32 v7 = At<u32>(a1, 0xB8);
                        u32 t5 = (u32)(t4 - v7);
                        if (!(t4 >= v7)) {
                            m23 = t4;
                            m21 = 0x5;
                            goto tail1;
                        }
                        u32 v8 = At<u32>(a1, 0xC8);
                        u32 t6 = (u32)(t5 - v8);
                        u64 m12;
                        u32 m13;
                        if (t5 >= v8) {
                            u32 v9 = At<u32>(a1, 0xD8);
                            u32 t7 = (u32)(t6 - v9);
                            if (!(t6 >= v9)) {
                                m23 = t6;
                                m21 = 0x7;
                                goto tail1;
                            }
                            u32 v10 = At<u32>(a1, 0xE8);
                            u32 t8 = (u32)(t7 - v10);
                            u64 m9;
                            u32 m10;
                            if (t7 >= v10) {
                                u32 v11 = At<u32>(a1, 0xF8);
                                u32 t9 = (u32)(t8 - v11);
                                if (!(t8 >= v11)) {
                                    m23 = t8;
                                    m21 = 0x9;
                                    goto tail1;
                                }
                                u32 v12 = At<u32>(a1, 0x108);
                                u32 t10 = (u32)(t9 - v12);
                                u64 m6;
                                u32 m7;
                                if (t9 >= v12) {
                                    u32 v13 = At<u32>(a1, 0x118);
                                    u32 t11 = (u32)(t10 - v13);
                                    if (!(t10 >= v13)) {
                                        m23 = t10;
                                        m21 = 0xB;
                                        goto tail1;
                                    }
                                    u32 v14 = At<u32>(a1, 0x128);
                                    u32 t12 = (u32)(t11 - v14);
                                    u64 m3;
                                    u32 m4;
                                    if (t11 >= v14) {
                                        u32 v15 = At<u32>(a1, 0x138);
                                        u32 t13 = (u32)(t12 - v15);
                                        if (!(t12 >= v15)) {
                                            m23 = t12;
                                            m21 = 0xD;
                                            goto tail1;
                                        }
                                        u32 v16 = At<u32>(a1, 0x148);
                                        u32 t14 = (u32)(t13 - v16);
                                        u64 m0;
                                        u32 m1;
                                        if (t13 >= v16) {
                                            u32 v17 = At<u32>(a1, 0x158);
                                            u32 t15 = (u32)((t14 < v17) ? t14 : 0x0u);
                                            u64 t16 = (u64)((t14 < v17) ? 0xFull : 0x0ull);
                                            m0 = t16;
                                            m1 = t15;
                                        } else {
                                            m0 = 0xE;
                                            m1 = t13;
                                        }
                                        m3 = m0;
                                        m4 = m1;
                                    } else {
                                        m3 = 0xC;
                                        m4 = t11;
                                    }
                                    m6 = m3;
                                    m7 = m4;
                                } else {
                                    m6 = 0xA;
                                    m7 = t9;
                                }
                                m9 = m6;
                                m10 = m7;
                            } else {
                                m9 = 0x8;
                                m10 = t7;
                            }
                            m12 = m9;
                            m13 = m10;
                        } else {
                            m12 = 0x6;
                            m13 = t5;
                        }
                        m15 = m12;
                        m16 = m13;
                    } else {
                        m15 = 0x4;
                        m16 = t3;
                    }
                    m18 = m15;
                    m19 = m16;
                } else {
                    m18 = 0x2;
                    m19 = t1;
                }
                m24 = m18;
                m25 = m19;
                goto tail3;
            }
            tail1:;
            {
                m24 = (u64)m21;
                m25 = m23;
            }
            tail3:;
            m31 = a1;
            m32 = m24;
            m33 = m25;
            goto tail4;
        }
        tail0:;
        {
            m31 = m28;
            m32 = 0x0;
            m33 = m29;
        }
        tail4:;
        At<void*>(frame, 0x20) = (u8*)m31 + 0x64;
        At<void*>(frame, 0x10) = (u8*)self + 0x38;
        At<void*>(frame, 0x18) = (u8*)m31 + 0x68;
        u64 m93;
        u32 m95;
        u64 l0 = m32;
        u64 l1 = 0x0;
        u64 l2 = (u64)m33;
        for (;;) {
            u32 m37;
            if (l0 == 0) {
                m37 = 0x0;
            } else {
                u64 v18 = At<u64>(frame, 0x18);
                u32 m36;
                u64 l3 = v18;
                u64 l4 = l0;
                u64 l5 = 0x0;
                for (;;) {
                    u32 v19 = At<u32>((void*)l3, 0x0);
                    u64 t17 = (u64)(l4 - 0x1ull);
                    u32 t18 = (u32)(v19 + (u32)l5);
                    if (l4 != 0x1ull) {
                        u64 nl3 = (u64)((u64)l3 + 0x10);
                        u64 nl4 = t17;
                        u64 nl5 = (u64)t18;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        m36 = t18;
                        break;
                    }
                }
                m37 = m36;
            }
            u64 v20 = At<u64>(frame, 0x20);
            u32 t19 = (u32)(m37 + (u32)l2);
            u64 t20 = (u64)(v20 + (l0 << 4));
            u32 v21 = At<u32>((void*)t20, 0x4);
            u32 t21 = (u32)(v21 + m37);
            u64 m86;
            if (t19 >= t21) {
                m86 = l1;
                goto tail5;
            } else {
                u64 v22 = At<u64>(frame, 0x10);
                u64 t22 = (u64)(v22 + l0 * 0x168ull);
                u64 t23 = (u64)(v22 + l0 * 0x168ull);
                u64 t24 = (u64)(t22 + 0x10ull);
                u64 t25 = (u64)(t23 + 0x38ull);
                u64 t26 = (u64)(t23 + 0x20ull);
                u64 t27 = (u64)(t23 + 0x28ull);
                At<u64>(frame, 0x30) = t26;
                u64 l6 = l1;
                u64 l7 = (u64)t19;
                for (;;) {
                    u32 v23 = (u32)At<u8>(a4, 0x4);
                    if (v23 == 0) {
                        goto tail6;
                    } else {
                        u64 r1 = Fn_nn_os();
                        u64 v24 = At<u64>(frame, 0x38);
                        u64 t28 = (u64)(r1 - v24);
                        f32 t29 = (f32)(s64)t28;
                        f32 v25 = G_710182A050;
                        f32 t30 = v25 * t29;
                        f32 v26 = At<f32>(a4, 0x0);
                        if (t30 > v26) {
                            m93 = l6;
                            m95 = 0x1;
                            goto brk0;
                        } else {
                            goto tail6;
                        }
                    }
                    tail6:;
                    {
                        u32 v27 = (u32)At<u16>((void*)m31, 0x5A);
                        u64 v28 = At<u64>((void*)m31, 0x168);
                        u32 v29 = At<u32>((void*)m31, 0x60);
                        u64 t31 = (u64)(v28 + (u64)v29);
                        u32 t32 = (u32)((u32)l7 * v27);
                        u64 t33 = (u64)(t31 + (u64)t32);
                        u32 t34 = (u32)(v27 - 0x2u);
                        u32 t35 = (u32)((t34 >> 1) | (v27 << 31));
                        u64 m41;
                        u64 m39;
                        u64 m40;
                        if (!(t35 != 0x1u)) {
                            u32 v34 = At<u32>((void*)t33, 0x0);
                            m39 = (u64)v34;
                            goto tail8;
                        }
                        {
                            if (!(t35 != 0)) {
                                u32 v33 = (u32)At<u16>((void*)t33, 0x0);
                                m39 = (u64)v33;
                                goto tail8;
                            }
                            if (!(t35 != 0x3u)) {
                                u64 v32 = At<u64>((void*)t33, 0x0);
                                m39 = v32;
                                goto tail8;
                            }
                            if (t35 != 0x7u) {
                                m39 = 0x0;
                                goto tail8;
                            }
                            u64 v30 = At<u64>((void*)t33, 0x0);
                            u64 v31 = At<u64>((void*)t33, 0x8);
                            m41 = v31;
                            m40 = v30;
                            goto tail9;
                        }
                        tail8:;
                        {
                            m41 = 0x0;
                            m40 = m39;
                        }
                        tail9:;
                        u64 v35 = At<u64>((void*)t25, 0x0);
                        u64 v36 = At<u64>((void*)t24, 0x8);
                        u64 m48;
                        if ((s64)v35 < (s64)0x1ull) {
                            m48 = v36;
                        } else {
                            u64 t36 = (u64)(v35 & 0xFFFFFFFFFFFFFFFull);
                            u64 m43;
                            u64 l8 = t36;
                            u64 l9 = v36;
                            for (;;) {
                                u64 t37 = (u64)(l8 >> 1);
                                u64 t38 = (u64)(l9 + (t37 << 4));
                                u64 v37 = At<u64>((void*)t38, 0x0);
                                u64 v38 = At<u64>((void*)t38, 0x8);
                                u32 t39 = (u32)((v38 < m41) ? 1 : 0);
                                u32 t40 = (u32)((v37 < m40) ? 1 : 0);
                                u32 t41 = (u32)((v37 == m40) ? t39 : t40);
                                u64 t42 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l8 >> 1));
                                u64 t43 = (u64)(l8 + t42);
                                u64 t44 = (u64)((t41 != 0x0u) ? (u64)((u64)t38 + 0x10) : l9);
                                u64 t45 = (u64)((t41 != 0x0u) ? t43 : t37);
                                if ((s64)t45 > (s64)0x0ull) {
                                    u64 nl8 = t45;
                                    u64 nl9 = t44;
                                    l8 = nl8;
                                    l9 = nl9;
                                    continue;
                                } else {
                                    m43 = t44;
                                    break;
                                }
                            }
                            m48 = m43;
                        }
                        u64 v39 = (u64)(s32)At<u32>((void*)t24, 0x0);
                        u64 t46 = (u64)(v36 + (v35 << 4));
                        if (t46 == m48) {
                            goto tail10;
                        }
                        {
                            u64 v40 = At<u64>((void*)m48, 0x0);
                            u64 v41 = At<u64>((void*)m48, 0x8);
                            u32 t47 = (u32)((m41 < v41) ? 1 : 0);
                            u32 t48 = (u32)((m40 < v40) ? 1 : 0);
                            u32 t49 = (u32)((m40 == v40) ? t47 : t48);
                            if (t49 != 0x1u) {
                                goto tail11;
                            } else {
                                goto tail10;
                            }
                            tail11:;
                            {
                                u64 t50 = (u64)(v36 + (v39 << 4));
                                if (!(m48 == t50)) {
                                    u64 v42 = At<u64>(frame, 0x30);
                                    u64 t51 = (u64)(m48 - v36);
                                    u64 t52 = (u64)((s64)t51 >> 4);
                                    u64 v43 = (u64)(s32)At<u32>((void*)v42, 0x0);
                                    if (!(t52 == v43)) {
                                        u64 v44 = At<u64>((void*)t27, 0x0);
                                        u64 t53 = (u64)(v44 + t52 * 0x18ull);
                                        u32 v45 = At<u32>(frame, 0x2C);
                                        u32 v46 = At<u32>((void*)t53, 0x10);
                                        u32 t54 = (u32)(v46 + v45);
                                        At<u32>((void*)t53, 0x10) = t54;
                                    }
                                }
                            }
                            goto tail13;
                        }
                        tail10:;
                        {
                            u64 m65;
                            if (v35 == v39) {
                                m65 = t46;
                                goto tail14;
                            }
                            {
                                u64 t55 = (u64)(v39 << 4);
                                u64 t56 = (u64)(t55 - (v35 << 4));
                                u64 l10 = t56;
                                u64 l11 = t46;
                                for (;;) {
                                    u64 v47 = At<u64>((void*)l11, 0x0);
                                    u64 v48 = At<u64>((void*)l11, 0x8);
                                    u32 t57 = (u32)((m41 >= v48) ? 1 : 0);
                                    u32 t58 = (u32)((v47 >= m40) ? 1 : 0);
                                    u32 t59 = (u32)((v48 >= m41) ? 1 : 0);
                                    u32 t60 = (u32)((m40 >= v47) ? 1 : 0);
                                    u32 t61 = (u32)((m40 == v47) ? t57 : t60);
                                    u32 t62 = (u32)((m40 == v47) ? t59 : t58);
                                    if (t61 != 0x1u) {
                                        goto tail15;
                                    } else {
                                        if (((t62 >> 0) & 1) != 0) {
                                            m65 = l11;
                                            goto tail14;
                                        } else {
                                            goto tail15;
                                        }
                                    }
                                    tail15:;
                                    {
                                        u64 t63 = (u64)(l10 - 0x10ull);
                                        if (l10 != 0x10ull) {
                                            u64 nl10 = t63;
                                            u64 nl11 = (u64)((u64)l11 + 0x10);
                                            l10 = nl10;
                                            l11 = nl11;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                goto tail17;
                            }
                            tail14:;
                            {
                                u64 t64 = (u64)(v36 + (v39 << 4));
                                if (!(m65 == t64)) {
                                    u64 v49 = At<u64>(frame, 0x30);
                                    u64 t65 = (u64)(m65 - v36);
                                    u64 t66 = (u64)((s64)t65 >> 4);
                                    u64 v50 = (u64)(s32)At<u32>((void*)v49, 0x0);
                                    if (!(t66 == v50)) {
                                        u64 v51 = At<u64>((void*)t27, 0x0);
                                        u64 t67 = (u64)(v51 + t66 * 0x18ull);
                                        u32 v52 = At<u32>(frame, 0x2C);
                                        u32 v53 = At<u32>((void*)t67, 0x10);
                                        u32 t68 = (u32)(v53 + v52);
                                        At<u32>((void*)t67, 0x10) = t68;
                                    }
                                }
                            }
                            tail17:;
                        }
                        tail13:;
                        u32 t69 = (u32)((u32)l7 + 0x1u);
                        u32 t70 = (u32)((u32)l6 + 0x1u);
                        if (t69 < t21) {
                            u64 nl6 = (u64)t70;
                            u64 nl7 = (u64)t69;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            m86 = (u64)t70;
                            goto tail5;
                        }
                    }
                }
            }
            tail5:;
            {
                if ((u64)((u64)l0 + 0x1) != 0x10ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x1);
                    u64 nl1 = m86;
                    u64 nl2 = 0x0;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m93 = m86;
                    m95 = 0x0;
                    break;
                }
            }
        }
        brk0:;
        u64 v54 = At<u64>(frame, 0x8);
        if (!(v54 == 0)) {
            u32 v55 = At<u32>((void*)v54, 0x0);
            u32 t71 = (u32)(v55 + (u32)m93);
            At<u32>((void*)v54, 0x0) = t71;
        }
        u32 t72 = (u32)(m95 ^ 0x1u);
        m96 = t72;
    }
    return m96;
}

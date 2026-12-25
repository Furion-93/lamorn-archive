// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_7101874DF0[] __asm__("g_7101874DF0") __attribute__((aligned(8)));
u64 Fn_710030CCB4(void*, u64) __asm__("Fn_710030CCB4");
u64 Fn_InitE45C44(void*, u64) __asm__("_Z10InitE45C44P9ObjE45C44m");

struct ObjEA516C {
    u8 mPad0[0x68];
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x4];
    u64 mUnk70;  // 0x70
    u8 mPad78[0x8];
    u64 mUnk80;  // 0x80
};

u64 Fn_7100EA516C(ObjEA516C* self, u8* a1) __asm__("Fn_7100EA516C");

// 0x7100EA516C
u64 Fn_7100EA516C(ObjEA516C* self, u8* a1) {
    alignas(16) u8 frame[0x50];
    u64 v0 = At<u64>(a1, 0x30);
    if (!(v0 == 0)) {
        __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u32 v1 = At<u32>(a1, 0x38);
    u32 m6;
    if ((s32)v1 < (s32)0x1u) {
        m6 = 0x811C9DC5;
    } else {
        u64 v2 = At<u64>(a1, 0x28);
        u32 m4;
        u64 l0 = (u64)v1;
        u64 l1 = v2;
        u64 l2 = 0x811C9DC5;
        for (;;) {
            u32 v3 = (u32)At<u8>((void*)l1, 0x0);
            u32 t4 = (u32)((u32)l0 - 0x1u);
            u32 t5 = (u32)((u32)l2 ^ v3);
            u32 t6 = (u32)(t5 * 0x1000193u);
            if ((u32)l0 != 0x1u) {
                u64 nl0 = (u64)t4;
                u64 nl1 = (u64)((u64)l1 + 0x1);
                u64 nl2 = (u64)t6;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m4 = t6;
                break;
            }
        }
        m6 = m4;
    }
    u64 v4 = self->mUnk70;
    u64 v5 = (u64)(s32)self->mUnk68;
    u64 t7 = (u64)(v4 + (v5 << 5));
    u64 m13;
    if ((s32)(u32)v5 < (s32)0x1u) {
        m13 = v4;
    } else {
        u64 t8 = (u64)(v5 & 0x7FFFFFFFFFFFFFFull);
        u64 m7;
        u64 l3 = v4;
        u64 l4 = t8;
        for (;;) {
            u64 t9 = (u64)(l4 >> 1);
            u64 t10 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l4 >> 1));
            u64 t11 = (u64)(l4 + t10);
            u64 t12 = (u64)(l3 + (t9 << 5));
            u32 v6 = At<u32>((void*)t12, 0x18);
            u64 t13 = (u64)(t12 + 0x20ull);
            u64 t14 = (u64)((v6 < m6) ? t11 : t9);
            u64 t15 = (u64)((v6 < m6) ? t13 : l3);
            if ((s64)t14 > (s64)0x0ull) {
                u64 nl3 = t15;
                u64 nl4 = t14;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                m7 = t15;
                break;
            }
        }
        m13 = m7;
    }
    u64 m115;
    u64 m114;
    if (t7 == m13) {
        m115 = v0;
        m114 = (u64)(u64)self;
    } else {
        u32 v7 = At<u32>((void*)m13, 0x18);
        u64 m110;
        u64 m109;
        if (m6 >= v7) {
            u64 v8 = self->mUnk80;
            u64 m105;
            u64 m104;
            if (v8 == 0) {
                m105 = v0;
                m104 = (u64)(u64)self;
            } else {
                u64 t16 = (u64)(m13 - v4);
                u64 t17 = (u64)((s64)t16 >> 3);
                At<void*>(frame, 0x0) = self;
                At<u64>(frame, 0x8) = v0;
                u64 t18 = (u64)((u8*)v8) + t17;
                u32 v9 = At<u32>((void*)t18, 0x0);
                u32 t19 = (u32)(v9 - 0x1u);
                u64 t20 = (u64)((u8*)v8) + t17;
                At<u32>((void*)t20, 0x0) = t19;
                u64 m98;
                u64 m97;
                if (v9 == 0x1u) {
                    u64 v10 = At<u64>(a1, 0x40);
                    u64 v11 = At<u64>(G_7101874DF0, 0);
                    u64 m18;
                    if (v10 == 0) {
                        u64 v12 = At<u64>(a1, 0x28);
                        u64 r0 = Fn_710030CCB4((u8*)v11 + 0x18, v12);
                        m18 = r0;
                    } else {
                        u64 r1 = Fn_InitE45C44((u8*)v11 + 0x18, v10);
                        At<u64>(a1, 0x40) = 0x0;
                        m18 = r1;
                    }
                    u64 v13 = At<u64>(frame, 0x0);
                    u64 v14 = At<u64>((void*)v13, 0x70);
                    u64 v15 = (u64)(s32)At<u32>((void*)v13, 0x68);
                    u64 t21 = (u64)(v14 + (v15 << 5));
                    u64 m27;
                    if ((s32)(u32)v15 < (s32)0x1u) {
                        m27 = v14;
                    } else {
                        u64 t22 = (u64)(v15 & 0x7FFFFFFFFFFFFFFull);
                        u64 m25;
                        u64 l5 = t22;
                        u64 l6 = v14;
                        for (;;) {
                            u64 t23 = (u64)(l5 >> 1);
                            u64 t24 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l5 >> 1));
                            u64 t25 = (u64)(l5 + t24);
                            u64 t26 = (u64)(l6 + (t23 << 5));
                            u32 v16 = At<u32>((void*)t26, 0x18);
                            u64 t27 = (u64)(t26 + 0x20ull);
                            u64 t28 = (u64)((v16 < m6) ? t25 : t23);
                            u64 t29 = (u64)((v16 < m6) ? t27 : l6);
                            if ((s64)t28 > (s64)0x0ull) {
                                u64 nl5 = t28;
                                u64 nl6 = t29;
                                l5 = nl5;
                                l6 = nl6;
                                continue;
                            } else {
                                m25 = t29;
                                break;
                            }
                        }
                        m27 = m25;
                    }
                    u64 v17 = At<u64>(frame, 0x8);
                    u64 m91;
                    u64 m90;
                    if (t21 == m27) {
                        m91 = v17;
                        m90 = m18;
                    } else {
                        u32 v18 = At<u32>((void*)m27, 0x18);
                        u64 m84;
                        u64 m83;
                        if (m6 < v18) {
                            m84 = v17;
                            m83 = m18;
                        } else {
                            u64 t30 = (u64)(m27 - v14);
                            u64 v19 = At<u64>((void*)m27, 0x8);
                            u64 m53;
                            if (v19 != 0) {
                                u32 m30;
                                u32 t31 = __atomic_fetch_sub((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m30 = (u32)(t31 != 0x1u);
                                u64 m47;
                                if (m30 != 0) {
                                    m47 = m18;
                                } else {
                                    u64 v20 = At<u64>((void*)m27, 0x8);
                                    u64 m41;
                                    if (v20 == 0) {
                                        m41 = m18;
                                    } else {
                                        u64 v21 = At<u64>(G_710182C348, 0x10);
                                        u64 v22 = At<u64>(G_710182C348, 0);
                                        u64 t35 = (u64)(v20 - v22);
                                        u64 t36 = (u64)(t35 >> 17);
                                        u64 t37 = (u64)(t36 & 0x7FFFFFFFFFF8ull);
                                        u64 t38 = (u64)((u8*)v21) + t37;
                                        u64 v23 = At<u64>((void*)t38, 0x0);
                                        u64 v24 = At<u64>(G_710182C348, 0x20);
                                        u64 t39 = (u64)((v23 == 0x0ull) ? v24 : v23);
                                        u64 m35;
                                        if (t39 == 0) {
                                            m35 = t39;
                                        } else {
                                            u64 v25 = At<u64>((void*)t39, 0x0);
                                            u64 v26 = At<u64>((void*)v25, 0x30);
                                            u64 r2 = ((u64 (*)(u64, u64))v26)(t39, v20);
                                            m35 = r2;
                                        }
                                        m41 = m35;
                                    }
                                    m47 = m41;
                                }
                                m53 = m47;
                            } else {
                                m53 = m18;
                            }
                            u64 v27 = At<u64>(frame, 0x0);
                            u64 t40 = (u64)((s64)t30 >> 5);
                            u64 v28 = At<u64>((void*)v27, 0x70);
                            u64 v29 = (u64)(s32)At<u32>((void*)v27, 0x68);
                            u64 t41 = (u64)(v28 + (v29 << 5));
                            u64 t42 = (u64)(m27 - v28);
                            u64 t43 = (u64)((s64)t42 >> 5);
                            u64 m72;
                            u64 m71;
                            if (t41 == (u64)((u64)m27 + 0x20)) {
                                m72 = t43;
                                m71 = m53;
                            } else {
                                u64 m68;
                                u64 l7 = m53;
                                u64 l8 = t43;
                                u64 l9 = (u64)((u64)m27 + 0x20);
                                for (;;) {
                                    u64 v30 = At<u64>((void*)l9, 0x0);
                                    u64 t44 = (u64)(v28 + (l8 << 5));
                                    At<u64>((void*)t44, 0x0) = v30;
                                    u64 v31 = At<u64>((void*)l9, 0x8);
                                    At<u64>((void*)t44, 0x8) = v31;
                                    u64 v32 = At<u64>((void*)l9, 0x10);
                                    At<u64>((void*)t44, 0x10) = v32;
                                    if (!(v31 == 0)) {
                                        __atomic_add_fetch((u32*)((u8*)v31 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    }
                                    u32 v33 = At<u32>((void*)l9, 0x18);
                                    At<u32>((void*)t44, 0x18) = v33;
                                    u64 v34 = At<u64>((void*)l9, 0x8);
                                    u64 m67;
                                    if (v34 != 0) {
                                        u32 m61;
                                        u32 t49 = __atomic_fetch_sub((u32*)((u8*)v34 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m61 = (u32)(t49 != 0x1u);
                                        u64 m66;
                                        if (m61 != 0) {
                                            m66 = l7;
                                        } else {
                                            u64 v35 = At<u64>((void*)l9, 0x8);
                                            u64 m64;
                                            if (v35 == 0) {
                                                m64 = l7;
                                            } else {
                                                u64 v36 = At<u64>(G_710182C348, 0);
                                                u64 t53 = (u64)(v35 - v36);
                                                u64 v37 = At<u64>(G_710182C348, 0x10);
                                                u64 t54 = (u64)(t53 >> 17);
                                                u64 t55 = (u64)(t54 & 0x7FFFFFFFFFF8ull);
                                                u64 t56 = (u64)((u8*)v37) + t55;
                                                u64 v38 = At<u64>((void*)t56, 0x0);
                                                u64 v39 = At<u64>(G_710182C348, 0x20);
                                                u64 t57 = (u64)((v38 == 0x0ull) ? v39 : v38);
                                                u64 m62;
                                                if (t57 == 0) {
                                                    m62 = t57;
                                                } else {
                                                    u64 v40 = At<u64>((void*)t57, 0x0);
                                                    u64 v41 = At<u64>((void*)v40, 0x30);
                                                    u64 r3 = ((u64 (*)(u64, u64))v41)(t57, v35);
                                                    m62 = r3;
                                                }
                                                m64 = m62;
                                            }
                                            m66 = m64;
                                        }
                                        m67 = m66;
                                    } else {
                                        m67 = l7;
                                    }
                                    u64 v42 = At<u64>(frame, 0x0);
                                    u64 v43 = At<u64>((void*)v42, 0x70);
                                    u64 v44 = (u64)(s32)At<u32>((void*)v42, 0x68);
                                    u64 t58 = (u64)(v43 + (v44 << 5));
                                    if ((u64)((u64)l9 + 0x20) != t58) {
                                        u64 nl7 = m67;
                                        u64 nl8 = (u64)((u64)l8 + 0x1);
                                        u64 nl9 = (u64)((u64)l9 + 0x20);
                                        l7 = nl7;
                                        l8 = nl8;
                                        l9 = nl9;
                                        continue;
                                    } else {
                                        m68 = m67;
                                        break;
                                    }
                                }
                                m72 = (u64)((u64)l8 + 0x1);
                                m71 = m68;
                            }
                            u64 v45 = At<u64>(frame, 0x0);
                            At<u32>((void*)v45, 0x68) = (u32)m72;
                            u64 v46 = At<u64>((void*)v45, 0x80);
                            u64 v47 = (u64)(s32)At<u32>((void*)v45, 0x78);
                            u64 t59 = (u64)(v46 + (t40 << 2));
                            u64 t60 = (u64)(v46 + (v47 << 2));
                            u64 t61 = (u64)(t59 + 0x4ull);
                            u64 m80;
                            if (t60 == t61) {
                                m80 = t40;
                            } else {
                                u64 l10 = t40;
                                for (;;) {
                                    u64 t62 = (u64)((u64)((u64)v46 + 0x4) + (l10 << 2));
                                    u32 v48 = At<u32>((void*)t62, 0x0);
                                    At<u32>((void*)t62, -0x4) = v48;
                                    u64 v49 = At<u64>(frame, 0x0);
                                    u64 t63 = (u64)(t62 + 0x4ull);
                                    u64 v50 = At<u64>((void*)v49, 0x80);
                                    u64 v51 = (u64)(s32)At<u32>((void*)v49, 0x78);
                                    u64 t64 = (u64)(v50 + (v51 << 2));
                                    if (t63 != t64) {
                                        l10 = (u64)((u64)l10 + 0x1);
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                m80 = (u64)((u64)l10 + 0x1);
                            }
                            u64 v52 = At<u64>(frame, 0x0);
                            At<u32>((void*)v52, 0x78) = (u32)m80;
                            u64 v53 = At<u64>(frame, 0x8);
                            m84 = v53;
                            m83 = m71;
                        }
                        m91 = m84;
                        m90 = m83;
                    }
                    m98 = m91;
                    m97 = m90;
                } else {
                    At<u64>(a1, 0x40) = 0x0;
                    u64 v54 = At<u64>(frame, 0x8);
                    m98 = v54;
                    m97 = (u64)(u64)self;
                }
                m105 = m98;
                m104 = m97;
            }
            m110 = m105;
            m109 = m104;
        } else {
            m110 = v0;
            m109 = (u64)(u64)self;
        }
        m115 = m110;
        m114 = m109;
    }
    if (m115 != 0) {
        u32 m121;
        u32 t65 = __atomic_fetch_sub((u32*)((u8*)m115 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m121 = (u32)(t65 != 0x1u);
        if (m121 != 0) {
            return m114;
        } else {
            u64 v55 = At<u64>(G_710182C348, 0x10);
            u64 v56 = At<u64>(G_710182C348, 0);
            u64 t69 = (u64)(m115 - v56);
            u64 t70 = (u64)(t69 >> 17);
            u64 t71 = (u64)(t70 & 0x7FFFFFFFFFF8ull);
            u64 t72 = (u64)((u8*)v55) + t71;
            u64 v57 = At<u64>((void*)t72, 0x0);
            u64 v58 = At<u64>(G_710182C348, 0x20);
            u64 t73 = (u64)((v57 == 0x0ull) ? v58 : v57);
            if (t73 == 0) {
                return t73;
            } else {
                u64 v59 = At<u64>((void*)t73, 0x0);
                u64 v60 = At<u64>((void*)v59, 0x30);
                return ((u64 (*)(u64, u64, u64))v60)(t73, m115, v60);
            }
        }
    } else {
        return m114;
    }
}

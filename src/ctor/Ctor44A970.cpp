// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");

struct Obj44A970 {
    u8 mPad0[0x6F0260];
    u64 mUnk6F0260;  // 0x6F0260
};

u32 Fn_710044A970(Obj44A970* self, u64 a1, u64 a2) __asm__("Fn_710044A970");

// 0x710044A970
u32 Fn_710044A970(Obj44A970* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x40];
    u32 m362;
    if ((u32)((u32)a2 + 0x1u) == 0) {
        m362 = 0xFFFFFFFF;
    } else {
        u64 v0 = self->mUnk6F0260;
        u64 v1 = At<u64>((void*)v0, 0x30);
        u64 v2 = At<u64>((void*)v0, 0x38);
        u64 m9;
        u64 m10;
        u64 l0 = v1;
        for (;;) {
            if ((u8*)l0 == (u8*)v2) {
                u64 v3 = At<u64>((void*)v0, 0x570);
                u64 v4 = At<u64>((void*)v0, 0x568);
                u64 m4;
                u64 m5;
                u64 l1 = v4;
                for (;;) {
                    if ((u8*)l1 == (u8*)v3) {
                        u64 v5 = At<u64>((void*)v0, 0xAA0);
                        u64 m1;
                        u64 l2 = v5;
                        for (;;) {
                            u64 v6 = At<u64>((void*)l2, 0x10);
                            u32 v7 = At<u32>((void*)v6, 0xC);
                            if (v7 == (u32)a2) {
                                m1 = v6;
                                break;
                            } else {
                                u64 v8 = At<u64>((void*)l2, 0x8);
                                l2 = v8;
                                continue;
                            }
                        }
                        m4 = l2;
                        m5 = m1;
                        break;
                    } else {
                        u64 v9 = At<u64>((void*)l1, 0x10);
                        u32 v10 = At<u32>((void*)v9, 0xC);
                        if (v10 == (u32)a2) {
                            m4 = l1;
                            m5 = v9;
                            break;
                        } else {
                            u64 v11 = At<u64>((void*)l1, 0x8);
                            l1 = v11;
                            continue;
                        }
                    }
                }
                m9 = m4;
                m10 = m5;
                break;
            } else {
                u64 v12 = At<u64>((void*)l0, 0x10);
                u32 v13 = At<u32>((void*)v12, 0xC);
                if (v13 == (u32)a2) {
                    m9 = l0;
                    m10 = v12;
                    break;
                } else {
                    u64 v14 = At<u64>((void*)l0, 0x8);
                    l0 = v14;
                    continue;
                }
            }
        }
        u64 v15 = At<u64>((void*)m9, 0x18);
        __atomic_add_fetch((u32*)((u8*)v15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v16 = At<u64>((void*)m10, 0x4030);
        u64 v17 = At<u64>((void*)m10, 0x4038);
        __atomic_add_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v18 = At<u64>((void*)v16, 0x8);
        u64 v19 = At<u64>((void*)v18, 0x88);
        u64 v20 = At<u64>((void*)v19, 0x38);
        u64 v21 = At<u64>((void*)v20, 0x300);
        u32 m20;
        if (v21 == 0) {
            goto tail0;
        }
        {
            u64 v22 = At<u64>((void*)v21, 0x10);
            if (!(v22 != 0)) {
                goto tail0;
            }
            u32 m16;
            u64 l3 = v22;
            for (;;) {
                u32 v23 = At<u32>((void*)l3, 0x18);
                if ((u32)(v23 + 0x1u) != 0) {
                    m16 = v23;
                    break;
                } else {
                    u64 v24 = At<u64>((void*)l3, 0x178);
                    if (v24 == 0) {
                        m16 = 0xFFFFFFFF;
                        break;
                    } else {
                        l3 = v24;
                        continue;
                    }
                }
            }
            m20 = m16;
            goto tail1;
        }
        tail0:;
        {
            m20 = 0xFFFFFFFF;
        }
        tail1:;
        u32 m21;
        u32 t9 = __atomic_sub_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m21 = t9;
        u64 m31;
        u64 m32;
        u64 m33;
        u64 m37;
        u32 m43;
        if ((s32)m21 <= (s32)0x0u) {
            u64 v25 = At<u64>((void*)v17, 0x0);
            At<void*>(frame, 0x38) = self;
            At<u64>(frame, 0x18) = a1;
            u64 v26 = At<u64>((void*)v25, 0x8);
            At<u32>(frame, 0x10) = m20;
            At<void*>(frame, 0x0) = (u8*)self + 0x6F0260;
            At<u64>(frame, 0x8) = a2;
            ((void (*)(u64))v26)(v17);
            u64 v27 = At<u64>(frame, 0x0);
            u64 v28 = At<u64>(frame, 0x8);
            u32 v29 = At<u32>(frame, 0x10);
            u64 v30 = At<u64>(frame, 0x38);
            u64 v31 = At<u64>(frame, 0x18);
            m31 = v30;
            m32 = v31;
            m33 = v27;
            m37 = v28;
            m43 = v29;
        } else {
            m31 = (u64)(u64)self;
            m32 = a1;
            m33 = (u64)((u64)self + 0x6F0260);
            m37 = a2;
            m43 = m20;
        }
        u32 m45;
        u32 t13 = __atomic_sub_fetch((u32*)((u8*)v15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m45 = t13;
        u32 m68;
        u64 m57;
        u64 m62;
        u64 m55;
        u64 m56;
        if ((s32)m45 <= (s32)0x0u) {
            u64 v32 = At<u64>((void*)v15, 0x0);
            At<u64>(frame, 0x38) = m31;
            At<u64>(frame, 0x18) = m32;
            u64 v33 = At<u64>((void*)v32, 0x8);
            At<u64>(frame, 0x8) = m37;
            At<u32>(frame, 0x10) = m43;
            ((void (*)(u64, u64, u64))v33)(v15, m32, m37);
            u32 v34 = At<u32>(frame, 0x10);
            u64 v35 = At<u64>(frame, 0x8);
            u64 v36 = At<u64>(frame, 0x38);
            u64 v37 = At<u64>(frame, 0x18);
            m68 = v34;
            m57 = m33;
            m62 = v35;
            m55 = v36;
            m56 = v37;
        } else {
            m68 = m43;
            m57 = m33;
            m62 = m37;
            m55 = m31;
            m56 = m32;
        }
        u32 m338;
        if ((u32)(m68 + 0x1u) != 0) {
            m338 = m68;
        } else {
            u64 v38 = At<u64>((void*)m57, 0x0);
            u64 v39 = At<u64>((void*)v38, 0x30);
            u64 v40 = At<u64>((void*)v38, 0x38);
            u64 m279;
            u32 m286;
            u64 m272;
            u64 m280;
            u64 l4 = v39;
            for (;;) {
                if ((u8*)l4 == (u8*)v40) {
                    u64 v41 = At<u64>((void*)v38, 0x570);
                    u64 v42 = At<u64>((void*)v38, 0x568);
                    u64 m207;
                    u32 m214;
                    u64 m200;
                    u64 m208;
                    u64 l5 = v42;
                    for (;;) {
                        if ((u8*)l5 == (u8*)v41) {
                            u64 v43 = At<u64>((void*)v38, 0xAA8);
                            u64 v44 = At<u64>((void*)v38, 0xAA0);
                            u64 m135;
                            u32 m142;
                            u64 m128;
                            u64 m136;
                            u64 l6 = v44;
                            for (;;) {
                                if ((u8*)l6 == (u8*)v43) {
                                    u64 v45 = At<u64>(G_7101822E08, 0);
                                    __atomic_add_fetch((u32*)((u8*)v45 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m135 = v45;
                                    m142 = 0xFFFFFFFF;
                                    m128 = m56;
                                    m136 = m62;
                                    break;
                                } else {
                                    u64 v46 = At<u64>((void*)l6, 0x10);
                                    u32 v47 = At<u32>((void*)v46, 0xC);
                                    if (v47 == (u32)m62) {
                                        u64 v48 = At<u64>((void*)l6, 0x18);
                                        __atomic_add_fetch((u32*)((u8*)v48 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        u64 v49 = At<u64>((void*)m57, 0x0);
                                        u64 v50 = At<u64>((void*)v46, 0x78);
                                        u64 t24 = (u64)(v46 + 0x3CD0ull);
                                        u64 t25 = (u64)((v50 != 0x0ull) ? (u64)((u64)v50 + 0xC8) : t24);
                                        u64 v51 = At<u64>((void*)v49, 0x30);
                                        u64 v52 = At<u64>((void*)v49, 0x38);
                                        u64 m89;
                                        u64 m90;
                                        if ((u8*)v51 == (u8*)v52) {
                                            goto tail2;
                                        }
                                        {
                                            u64 v53 = At<u64>((void*)t25, 0x0);
                                            u64 m78;
                                            u64 m79;
                                            u64 l7 = v51;
                                            for (;;) {
                                                u64 v54 = At<u64>((void*)l7, 0x10);
                                                u64 v55 = At<u64>((void*)v54, 0x10);
                                                if ((u8*)v55 == (u8*)v53) {
                                                    u64 v56 = At<u64>((void*)v54, 0x18);
                                                    u64 v57 = At<u64>((void*)t25, 0x8);
                                                    if ((u8*)v56 != (u8*)v57) {
                                                        goto tail3;
                                                    } else {
                                                        u64 v58 = At<u64>((void*)l7, 0x18);
                                                        m78 = v58;
                                                        m79 = v54;
                                                        break;
                                                    }
                                                } else {
                                                    goto tail3;
                                                }
                                                tail3:;
                                                {
                                                    u64 v59 = At<u64>((void*)l7, 0x8);
                                                    if ((u8*)v59 != (u8*)v52) {
                                                        l7 = v59;
                                                        continue;
                                                    } else {
                                                        goto tail2;
                                                    }
                                                }
                                            }
                                            m89 = m78;
                                            m90 = m79;
                                            goto tail5;
                                        }
                                        tail2:;
                                        {
                                            m89 = (u64)(u64)G_7101825338;
                                            m90 = 0x0;
                                        }
                                        tail5:;
                                        __atomic_add_fetch((u32*)((u8*)m89 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        u32 m93;
                                        u32 t31 = __atomic_sub_fetch((u32*)((u8*)m89 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m93 = t31;
                                        u64 m118;
                                        u64 m103;
                                        u64 m104;
                                        u64 m111;
                                        if ((s32)m93 <= (s32)0x0u) {
                                            u64 v60 = At<u64>((void*)m89, 0x0);
                                            At<u64>(frame, 0x38) = m55;
                                            At<u64>(frame, 0x18) = m56;
                                            u64 v61 = At<u64>((void*)v60, 0x8);
                                            At<u64>(frame, 0x10) = m90;
                                            ((void (*)(u64, u64, u64))v61)(m89, m56, m62);
                                            u64 v62 = At<u64>(frame, 0x10);
                                            u64 v63 = At<u64>(frame, 0x38);
                                            u64 v64 = At<u64>(frame, 0x18);
                                            m118 = v62;
                                            m103 = v63;
                                            m104 = v64;
                                            m111 = 0x0;
                                        } else {
                                            m118 = m90;
                                            m103 = m55;
                                            m104 = m56;
                                            m111 = m62;
                                        }
                                        if (m118 == 0) {
                                            m135 = v48;
                                            m142 = 0xFFFFFFFF;
                                            m128 = m104;
                                            m136 = m111;
                                            break;
                                        } else {
                                            u32 v65 = At<u32>((void*)m118, 0xC);
                                            Pair2 p3 = ((Pair2 (*)(u64, u64, u64))Fn_710044A970)(m103, m104, (u64)v65);
                                            u64 r3 = p3.x;
                                            u64 y3 = p3.y;
                                            m135 = v48;
                                            m142 = (u32)r3;
                                            m128 = y3;
                                            m136 = 0x0;
                                            break;
                                        }
                                    } else {
                                        u64 v66 = At<u64>((void*)l6, 0x8);
                                        l6 = v66;
                                        continue;
                                    }
                                }
                            }
                            m207 = m135;
                            m214 = m142;
                            m200 = m128;
                            m208 = m136;
                            break;
                        } else {
                            u64 v67 = At<u64>((void*)l5, 0x10);
                            u32 v68 = At<u32>((void*)v67, 0xC);
                            if (v68 == (u32)m62) {
                                u64 v69 = At<u64>((void*)l5, 0x18);
                                __atomic_add_fetch((u32*)((u8*)v69 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v70 = At<u64>((void*)m57, 0x0);
                                u64 v71 = At<u64>((void*)v67, 0x78);
                                u64 t38 = (u64)(v67 + 0x3CD0ull);
                                u64 t39 = (u64)((v71 != 0x0ull) ? (u64)((u64)v71 + 0xC8) : t38);
                                u64 v72 = At<u64>((void*)v70, 0x30);
                                u64 v73 = At<u64>((void*)v70, 0x38);
                                u64 m161;
                                u64 m162;
                                if ((u8*)v72 == (u8*)v73) {
                                    goto tail6;
                                }
                                {
                                    u64 v74 = At<u64>((void*)t39, 0x0);
                                    u64 m150;
                                    u64 m151;
                                    u64 l8 = v72;
                                    for (;;) {
                                        u64 v75 = At<u64>((void*)l8, 0x10);
                                        u64 v76 = At<u64>((void*)v75, 0x10);
                                        if ((u8*)v76 == (u8*)v74) {
                                            u64 v77 = At<u64>((void*)v75, 0x18);
                                            u64 v78 = At<u64>((void*)t39, 0x8);
                                            if ((u8*)v77 != (u8*)v78) {
                                                goto tail7;
                                            } else {
                                                u64 v79 = At<u64>((void*)l8, 0x18);
                                                m150 = v79;
                                                m151 = v75;
                                                break;
                                            }
                                        } else {
                                            goto tail7;
                                        }
                                        tail7:;
                                        {
                                            u64 v80 = At<u64>((void*)l8, 0x8);
                                            if ((u8*)v80 != (u8*)v73) {
                                                l8 = v80;
                                                continue;
                                            } else {
                                                goto tail6;
                                            }
                                        }
                                    }
                                    m161 = m150;
                                    m162 = m151;
                                    goto tail9;
                                }
                                tail6:;
                                {
                                    m161 = (u64)(u64)G_7101825338;
                                    m162 = 0x0;
                                }
                                tail9:;
                                __atomic_add_fetch((u32*)((u8*)m161 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u32 m165;
                                u32 t45 = __atomic_sub_fetch((u32*)((u8*)m161 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m165 = t45;
                                u64 m190;
                                u64 m175;
                                u64 m176;
                                u64 m183;
                                if ((s32)m165 <= (s32)0x0u) {
                                    u64 v81 = At<u64>((void*)m161, 0x0);
                                    At<u64>(frame, 0x38) = m55;
                                    At<u64>(frame, 0x18) = m56;
                                    u64 v82 = At<u64>((void*)v81, 0x8);
                                    At<u64>(frame, 0x10) = m162;
                                    ((void (*)(u64, u64, u64))v82)(m161, m56, m62);
                                    u64 v83 = At<u64>(frame, 0x10);
                                    u64 v84 = At<u64>(frame, 0x38);
                                    u64 v85 = At<u64>(frame, 0x18);
                                    m190 = v83;
                                    m175 = v84;
                                    m176 = v85;
                                    m183 = 0x0;
                                } else {
                                    m190 = m162;
                                    m175 = m55;
                                    m176 = m56;
                                    m183 = m62;
                                }
                                if (m190 == 0) {
                                    m207 = v69;
                                    m214 = 0xFFFFFFFF;
                                    m200 = m176;
                                    m208 = m183;
                                    break;
                                } else {
                                    u32 v86 = At<u32>((void*)m190, 0xC);
                                    Pair2 p5 = ((Pair2 (*)(u64, u64, u64))Fn_710044A970)(m175, m176, (u64)v86);
                                    u64 r5 = p5.x;
                                    u64 y5 = p5.y;
                                    m207 = v69;
                                    m214 = (u32)r5;
                                    m200 = y5;
                                    m208 = 0x0;
                                    break;
                                }
                            } else {
                                u64 v87 = At<u64>((void*)l5, 0x8);
                                l5 = v87;
                                continue;
                            }
                        }
                    }
                    m279 = m207;
                    m286 = m214;
                    m272 = m200;
                    m280 = m208;
                    break;
                } else {
                    u64 v88 = At<u64>((void*)l4, 0x10);
                    u32 v89 = At<u32>((void*)v88, 0xC);
                    if (v89 == (u32)m62) {
                        u64 v90 = At<u64>((void*)l4, 0x18);
                        __atomic_add_fetch((u32*)((u8*)v90 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v91 = At<u64>((void*)m57, 0x0);
                        u64 v92 = At<u64>((void*)v88, 0x78);
                        u64 t53 = (u64)((u64)((u64)v92 + 0xC8));
                        if (!((v92 != 0x0ull)))  // cold
                            t53 = (u64)((u64)((u64)(v88 + 0x3CD0ull)));  // cold
                        u64 v93 = At<u64>((void*)v91, 0x30);
                        u64 v94 = At<u64>((void*)v91, 0x38);
                        u64 m233;
                        u64 m234;
                        if ((u8*)v93 == (u8*)v94) {
                            goto tail10;
                        }
                        {
                            u64 v95 = At<u64>((void*)t53, 0x0);
                            u64 m222;
                            u64 m223;
                            u64 l9 = v93;
                            for (;;) {
                                u64 v96 = At<u64>((void*)l9, 0x10);
                                u64 v97 = At<u64>((void*)v96, 0x10);
                                if ((u8*)v97 == (u8*)v95) {
                                    u64 v98 = At<u64>((void*)v96, 0x18);
                                    u64 v99 = At<u64>((void*)t53, 0x8);
                                    if ((u8*)v98 != (u8*)v99) {
                                        goto tail11;
                                    } else {
                                        u64 v100 = At<u64>((void*)l9, 0x18);
                                        m222 = v100;
                                        m223 = v96;
                                        break;
                                    }
                                } else {
                                    goto tail11;
                                }
                                tail11:;
                                {
                                    u64 v101 = At<u64>((void*)l9, 0x8);
                                    if ((u8*)v101 != (u8*)v94) {
                                        l9 = v101;
                                        continue;
                                    } else {
                                        goto tail10;
                                    }
                                }
                            }
                            m233 = m222;
                            m234 = m223;
                            goto tail13;
                        }
                        tail10:;
                        {
                            m233 = (u64)(u64)G_7101825338;
                            m234 = 0x0;
                        }
                        tail13:;
                        __atomic_add_fetch((u32*)((u8*)m233 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u32 m237;
                        u32 t59 = __atomic_sub_fetch((u32*)((u8*)m233 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m237 = t59;
                        u64 m262;
                        u64 m247;
                        u64 m248;
                        u64 m255;
                        if ((s32)m237 <= (s32)0x0u) {
                            u64 v102 = At<u64>((void*)m233, 0x0);
                            At<u64>(frame, 0x38) = m55;
                            At<u64>(frame, 0x18) = m56;
                            u64 v103 = At<u64>((void*)v102, 0x8);
                            At<u64>(frame, 0x10) = m234;
                            ((void (*)(u64, u64, u64))v103)(m233, m56, m62);
                            u64 v104 = At<u64>(frame, 0x10);
                            u64 v105 = At<u64>(frame, 0x38);
                            u64 v106 = At<u64>(frame, 0x18);
                            m262 = v104;
                            m247 = v105;
                            m248 = v106;
                            m255 = 0x0;
                        } else {
                            m262 = m234;
                            m247 = m55;
                            m248 = m56;
                            m255 = m62;
                        }
                        if (m262 == 0) {
                            m279 = v90;
                            m286 = 0xFFFFFFFF;
                            m272 = m248;
                            m280 = m255;
                            break;
                        } else {
                            u32 v107 = At<u32>((void*)m262, 0xC);
                            Pair2 p7 = ((Pair2 (*)(u64, u64, u64))Fn_710044A970)(m247, m248, (u64)v107);
                            u64 r7 = p7.x;
                            u64 y7 = p7.y;
                            m279 = v90;
                            m286 = (u32)r7;
                            m272 = y7;
                            m280 = 0x0;
                            break;
                        }
                    } else {
                        u64 v108 = At<u64>((void*)l4, 0x8);
                        l4 = v108;
                        continue;
                    }
                }
            }
            u32 m288;
            u32 t63 = __atomic_sub_fetch((u32*)((u8*)m279 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m288 = t63;
            u32 m313;
            if ((s32)m288 <= (s32)0x0u) {
                u64 v109 = At<u64>((void*)m279, 0x0);
                u64 v110 = At<u64>((void*)v109, 0x8);
                ((void (*)(u64, u64, u64))v110)(m279, m272, m280);
                m313 = m286;
            } else {
                m313 = m286;
            }
            m338 = m313;
        }
        m362 = m338;
    }
    return m362;
}

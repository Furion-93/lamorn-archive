// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B45E0[] __asm__("g_71017B45E0");
u64 Fn_OwnerE5FDCC_SlotMatches(void*, u64) __asm__("_ZNK11OwnerE5FDCC11SlotMatchesEPKP14IdRecordDD4C6C");

struct ObjE5EAC4 {
    u16 mUnk00;  // 0x00
    u8 mUnk02;  // 0x02
    u8 mUnk03;  // 0x03
    u32 mUnk04;  // 0x04
    u8 mUnk08;  // 0x08
};

u64 InitE5EAC4(ObjE5EAC4* self, u8* a1, u8* a2);

// 0x7100E5EAC4
u64 InitE5EAC4(ObjE5EAC4* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x20];
    u64 v0 = At<u64>(a1, 0x0);
    u32 v1 = (u32)(s16)self->mUnk00;
    u64 v2 = At<u64>((void*)v0, 0x10);
    u64 m2;
    if (((v1 >> 31) & 1) != 0) {
        m2 = 0x0;
    } else {
        u32 v3 = (u32)(s16)At<u16>((void*)v2, 0x2);
        u64 m0;
        if ((s32)v3 <= (s32)v1) {
            m0 = 0x0;
        } else {
            u64 v4 = At<u64>((void*)v2, 0x10);
            u64 t0 = (u64)((u64)v1 & 0xFFFFull);
            u64 t1 = (u64)&((u64*)(v4))[t0];
            u64 v5 = At<u64>((void*)t1, 0x0);
            m0 = v5;
        }
        m2 = m0;
    }
    u64 v6 = At<u64>(a1, 0x18);
    u32 v7 = At<u32>((void*)m2, 0x0);
    u32 t2 = (u32)(v7 << 28);
    u32 t3 = (u32)((s32)(u32)(v7 << 28) >> 28);
    u64 m8;
    if ((s32)t2 < (s32)0x1u) {
        m8 = (u64)(u64)self;
    } else {
        u32 v8 = (u32)At<u16>((void*)v6, 0x16);
        u64 t4 = (u64)(v6 + (u64)v8);
        u64 t5 = (u64)(t4 + 0x30ull);
        u64 m4;
        u64 l0 = (u64)(u64)self;
        u64 l1 = (u64)(u64)(frame + 0xC);
        u64 l2 = (u64)(u64)(u8*)m2 + 0x8;
        u64 l3 = (u64)t3;
        for (;;) {
            u32 v9 = At<u32>((void*)l2, 0x0);
            u64 t6 = (u64)(l3 - 0x1ull);
            u64 t7 = (u64)(((u64)v9 >> 21) & 0x7);
            u64 t8 = (u64)((u64)v9 & 0x3Full);
            u64 t9 = (u64)(((u64)v9 >> 6) & 0x3FF);
            u64 t10 = (u64)&((u64*)(t5))[t7];
            u64 v10 = At<u64>((void*)t10, 0x0);
            u64 t11 = (u64)&((u64*)(v10))[t8];
            u64 v11 = At<u64>((void*)t11, 0x0);
            u64 t12 = (u64)&((f32*)(v11))[t9];
            u32 v12 = At<u32>((void*)t12, 0x4);
            At<u32>((void*)l1, 0x0) = v12;
            if (l3 != 0x1ull) {
                u64 nl0 = t8;
                u64 nl1 = (u64)(u64)(u8*)l1 + 0x4;
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                u64 nl3 = t6;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m4 = t8;
                break;
            }
        }
        m8 = m4;
    }
    u32 v13 = At<u32>((void*)m2, 0x4);
    if ((s32)v13 < (s32)0x1u) {
        goto tail0;
    } else {
        u64 t13 = (u64)((u64)(u64)((u8*)m2 + 0x8) + ((u64)(s32)t3 << 2));
        u64 l4 = m8;
        u64 l5 = 0x0;
        u64 l6 = t13;
        for (;;) {
            u32 v14 = (u32)At<u16>((void*)l6, 0x0);
            u64 m45;
            u64 m44;
            if (v14 == 0) {
                m45 = 0x0;
                m44 = l4;
                goto tail1;
            } else {
                u32 v15 = (u32)At<u16>((void*)l6, 0x2);
                u64 l7 = l4;
                u64 l8 = 0x0;
                u64 l9 = (u64)v15;
                for (;;) {
                    u32 t14 = (u32)((u32)l9 & 0x7u);
                    u64 t15 = (u64)&((f32*)(l6 + 0x8))[l8];
                    u32 v16 = At<u32>((void*)t15, 0x0);
                    u64 t16 = (u64)&((f32*)((frame + 0xC)))[(u64)(u32)t14];
                    u32 v17 = At<u32>((void*)t16, 0x0);
                    if (v17 != v16) {
                        m45 = l8;
                        m44 = (u64)v16;
                        goto tail1;
                    } else {
                        u32 t17 = (u32)((u32)l9 >> 3);
                        if ((u64)v14 != (u64)(u64)((u8*)l8 + 0x1)) {
                            u64 nl7 = (u64)v16;
                            u64 nl8 = (u64)(u64)(u8*)l8 + 0x1;
                            u64 nl9 = (u64)t17;
                            l7 = nl7;
                            l8 = nl8;
                            l9 = nl9;
                            continue;
                        } else {
                            u32 v18 = At<u32>((void*)l6, 0x4);
                            void* m24;
                            u64 m25;
                            if (((v18 >> 31) & 1) != 0) {
                                goto tail0;
                            } else {
                                u32 v19 = (u32)(s16)At<u16>((void*)v2, 0x0);
                                if ((s32)v18 >= (s32)v19) {
                                    goto tail0;
                                } else {
                                    u64 v20 = At<u64>((void*)v2, 0x8);
                                    u64 t18 = (u64)&((u64*)(v20))[(u64)v18];
                                    u64 v21 = At<u64>((void*)t18, 0x0);
                                    u64 m17;
                                    if (v21 == 0) {
                                        u32 v22 = (u32)At<u16>((void*)v6, 0x1C);
                                        u64 t19 = (u64)(v6 + (u64)v22);
                                        u64 v23 = At<u64>((void*)t19, 0x50);
                                        if (v23 == 0) {
                                            goto tail0;
                                        } else {
                                            u64 v24 = At<u64>((void*)v2, 0x18);
                                            u64 t20 = (u64)(v24 + (u64)(u64)(u32)v18 * (u64)(u64)(u32)0x14u);
                                            u64 v25 = At<u64>((void*)v23, 0x0);
                                            u64 v26 = At<u64>((void*)v25, 0x10);
                                            u64 r0 = ((u64 (*)(u64, u64))v26)(v23, t20);
                                            if (r0 == 0) {
                                                m24 = a2;
                                                m25 = r0;
                                                goto tail2;
                                            } else {
                                                m17 = r0;
                                                goto tail4;
                                            }
                                        }
                                    } else {
                                        m17 = v21;
                                        goto tail4;
                                    }
                                    tail4:;
                                    {
                                        u64 v27 = At<u64>((void*)m17, 0x0);
                                        u64 t21 = __atomic_load_n((u64*)((u8*)v27 + 0x38), __ATOMIC_ACQUIRE);
                                        if (t21 == 0) {
                                            goto tail0;
                                        } else {
                                            u64 v28 = At<u64>((void*)t21, 0x0);
                                            if (v28 == 0) {
                                                goto tail0;
                                            } else {
                                                u32 v29 = (u32)self->mUnk02;
                                                if (v29 != 0) {
                                                    if (v29 != 0x1u) {
                                                        m24 = a2;
                                                        m25 = m17;
                                                        goto tail2;
                                                    } else {
                                                        u64 r1 = Fn_OwnerE5FDCC_SlotMatches(a2, m17);
                                                        if ((((u32)r1 >> 0) & 1) != 0) {
                                                            goto tail12;
                                                        } else {
                                                            m24 = a2;
                                                            m25 = m17;
                                                            goto tail2;
                                                        }
                                                        tail12:;
                                                        {
                                                            u32 v30 = (u32)self->mUnk08;
                                                            u64 t22 = (u64)&((u64*)(G_71017B45E0))[(u64)v30];
                                                            u64 v31 = At<u64>((void*)t22, 0x0);
                                                            return ((u64 (*)(void*, void*, void*, u64))v31)((u8*)self + 0x9, a1, a2, v31);
                                                        }
                                                    }
                                                } else {
                                                    u64 v32 = At<u64>(a2, 0x18);
                                                    u64 v33 = At<u64>((void*)m17, 0x0);
                                                    u64 v34 = At<u64>((void*)v32, 0x8);
                                                    if (v34 != v33) {
                                                        m24 = a2;
                                                        m25 = m17;
                                                        goto tail2;
                                                    } else {
                                                        goto tail14;
                                                    }
                                                    tail14:;
                                                    {
                                                        u32 v35 = (u32)self->mUnk08;
                                                        u64 t23 = (u64)&((u64*)(G_71017B45E0))[(u64)v35];
                                                        u64 v36 = At<u64>((void*)t23, 0x0);
                                                        return ((u64 (*)(void*, void*, void*, u64))v36)((u8*)self + 0x9, a1, a2, v36);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            tail2:;
                            {
                                u32 v37 = (u32)At<u8>((void*)m24, 0xE);
                                if (((v37 >> 0) & 1) == 0) {
                                    goto tail17;
                                } else {
                                    u32 v38 = (u32)self->mUnk03;
                                    u64 t24 = (u64)&((u64*)(G_71017B45E0))[(u64)v38];
                                    u64 v39 = At<u64>((void*)t24, 0x0);
                                    u64 r4 = ((u64 (*)(u64, void*, void*))v39)(0x0, a1, m24);
                                    if ((u32)r4 == 0) {
                                        return r4;
                                    } else {
                                        if (!(m25 == 0)) {
                                            u64 v40 = (u64)(s32)self->mUnk04;
                                            if (!((u32)v40 == 0)) {
                                                u64 t25 = (u64)((u64)(u64)self + v40);
                                                u64 v41 = At<u64>(a1, 0x0);
                                                u32 v42 = (u32)At<u8>((void*)t25, 0x0);
                                                u64 t26 = (u64)&((u64*)(G_71017B45E0))[(u64)v42];
                                                u64 v43 = At<u64>((void*)t26, 0x0);
                                                ((void (*)(void*, void*, u64))v43)((u8*)t25 + 0x1, a1, v41);
                                            }
                                        }
                                        goto tail17;
                                    }
                                }
                                tail17:;
                                {
                                    u32 v44 = (u32)self->mUnk08;
                                    u64 t27 = (u64)&((u64*)(G_71017B45E0))[(u64)v44];
                                    u64 v45 = At<u64>((void*)t27, 0x0);
                                    return ((u64 (*)(void*, void*, void*, u64))v45)((u8*)self + 0x9, a1, m24, v45);
                                }
                            }
                        }
                    }
                }
            }
            tail1:;
            {
                if ((u32)m45 == v14) {
                    u32 v46 = At<u32>((void*)l6, 0x4);
                    void* m59;
                    u64 m60;
                    if (((v46 >> 31) & 1) != 0) {
                        goto tail0;
                    } else {
                        u32 v47 = (u32)(s16)At<u16>((void*)v2, 0x0);
                        if ((s32)v46 >= (s32)v47) {
                            goto tail0;
                        } else {
                            u64 v48 = At<u64>((void*)v2, 0x8);
                            u64 t28 = (u64)&((u64*)(v48))[(u64)v46];
                            u64 v49 = At<u64>((void*)t28, 0x0);
                            u64 m52;
                            if (v49 == 0) {
                                u32 v50 = (u32)At<u16>((void*)v6, 0x1C);
                                u64 t29 = (u64)(v6 + (u64)v50);
                                u64 v51 = At<u64>((void*)t29, 0x50);
                                if (v51 == 0) {
                                    goto tail0;
                                } else {
                                    u64 v52 = At<u64>((void*)v2, 0x18);
                                    u64 t30 = (u64)(v52 + (u64)(u64)(u32)v46 * (u64)(u64)(u32)0x14u);
                                    u64 v53 = At<u64>((void*)v51, 0x0);
                                    u64 v54 = At<u64>((void*)v53, 0x10);
                                    u64 r7 = ((u64 (*)(u64, u64))v54)(v51, t30);
                                    if (r7 == 0) {
                                        m59 = a2;
                                        m60 = r7;
                                        goto tail20;
                                    } else {
                                        m52 = r7;
                                        goto tail22;
                                    }
                                }
                            } else {
                                m52 = v49;
                                goto tail22;
                            }
                            tail22:;
                            {
                                u64 v55 = At<u64>((void*)m52, 0x0);
                                u64 t31 = __atomic_load_n((u64*)((u8*)v55 + 0x38), __ATOMIC_ACQUIRE);
                                if (t31 == 0) {
                                    goto tail0;
                                } else {
                                    u64 v56 = At<u64>((void*)t31, 0x0);
                                    if (v56 == 0) {
                                        goto tail0;
                                    } else {
                                        u32 v57 = (u32)self->mUnk02;
                                        if (v57 != 0) {
                                            if (v57 != 0x1u) {
                                                m59 = a2;
                                                m60 = m52;
                                                goto tail20;
                                            } else {
                                                u64 r8 = Fn_OwnerE5FDCC_SlotMatches(a2, m52);
                                                if ((((u32)r8 >> 0) & 1) != 0) {
                                                    goto tail30;
                                                } else {
                                                    m59 = a2;
                                                    m60 = m52;
                                                    goto tail20;
                                                }
                                                tail30:;
                                                {
                                                    u32 v58 = (u32)self->mUnk08;
                                                    u64 t32 = (u64)&((u64*)(G_71017B45E0))[(u64)v58];
                                                    u64 v59 = At<u64>((void*)t32, 0x0);
                                                    return ((u64 (*)(void*, void*, void*, u64))v59)((u8*)self + 0x9, a1, a2, v59);
                                                }
                                            }
                                        } else {
                                            u64 v60 = At<u64>(a2, 0x18);
                                            u64 v61 = At<u64>((void*)m52, 0x0);
                                            u64 v62 = At<u64>((void*)v60, 0x8);
                                            if (v62 != v61) {
                                                m59 = a2;
                                                m60 = m52;
                                                goto tail20;
                                            } else {
                                                goto tail32;
                                            }
                                            tail32:;
                                            {
                                                u32 v63 = (u32)self->mUnk08;
                                                u64 t33 = (u64)&((u64*)(G_71017B45E0))[(u64)v63];
                                                u64 v64 = At<u64>((void*)t33, 0x0);
                                                return ((u64 (*)(void*, void*, void*, u64))v64)((u8*)self + 0x9, a1, a2, v64);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    tail20:;
                    {
                        u32 v65 = (u32)At<u8>((void*)m59, 0xE);
                        if (((v65 >> 0) & 1) == 0) {
                            goto tail35;
                        } else {
                            u32 v66 = (u32)self->mUnk03;
                            u64 t34 = (u64)&((u64*)(G_71017B45E0))[(u64)v66];
                            u64 v67 = At<u64>((void*)t34, 0x0);
                            u64 r11 = ((u64 (*)(u64, void*, void*))v67)(0x0, a1, m59);
                            if ((u32)r11 == 0) {
                                return r11;
                            } else {
                                if (!(m60 == 0)) {
                                    u64 v68 = (u64)(s32)self->mUnk04;
                                    if (!((u32)v68 == 0)) {
                                        u64 t35 = (u64)((u64)(u64)self + v68);
                                        u64 v69 = At<u64>(a1, 0x0);
                                        u32 v70 = (u32)At<u8>((void*)t35, 0x0);
                                        u64 t36 = (u64)&((u64*)(G_71017B45E0))[(u64)v70];
                                        u64 v71 = At<u64>((void*)t36, 0x0);
                                        ((void (*)(void*, void*, u64))v71)((u8*)t35 + 0x1, a1, v69);
                                    }
                                }
                                goto tail35;
                            }
                        }
                        tail35:;
                        {
                            u32 v72 = (u32)self->mUnk08;
                            u64 t37 = (u64)&((u64*)(G_71017B45E0))[(u64)v72];
                            u64 v73 = At<u64>((void*)t37, 0x0);
                            return ((u64 (*)(void*, void*, void*, u64))v73)((u8*)self + 0x9, a1, m59, v73);
                        }
                    }
                } else {
                    u64 t38 = (u64)((u64)(u64)((u8*)l6 + 0x8) + ((u64)(u32)v14 << 2));
                    u32 t39 = (u32)((u32)l5 + 0x1u);
                    if (t39 != v13) {
                        u64 nl4 = m44;
                        u64 nl5 = (u64)t39;
                        u64 nl6 = t38;
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        goto tail0;
                    }
                }
            }
        }
    }
    tail0:;
    {
        u32 v74 = (u32)At<u8>(a2, 0xE);
        if (((v74 >> 0) & 1) == 0) {
            goto tail38;
        } else {
            u32 v75 = (u32)self->mUnk03;
            u64 t40 = (u64)&((u64*)(G_71017B45E0))[(u64)v75];
            u64 v76 = At<u64>((void*)t40, 0x0);
            u64 r14 = ((u64 (*)(u64, void*, void*))v76)(0x0, a1, a2);
            if ((u32)r14 == 0) {
                return r14;
            } else {
                if (!(0x0ull == 0)) {
                    u64 v77 = (u64)(s32)self->mUnk04;
                    if (!((u32)v77 == 0)) {
                        u64 t41 = (u64)((u64)(u64)self + v77);
                        u64 v78 = At<u64>(a1, 0x0);
                        u32 v79 = (u32)At<u8>((void*)t41, 0x0);
                        u64 t42 = (u64)&((u64*)(G_71017B45E0))[(u64)v79];
                        u64 v80 = At<u64>((void*)t42, 0x0);
                        ((void (*)(void*, void*, u64))v80)((u8*)t41 + 0x1, a1, v78);
                    }
                }
                goto tail38;
            }
        }
        tail38:;
        {
            u32 v81 = (u32)self->mUnk08;
            u64 t43 = (u64)&((u64*)(G_71017B45E0))[(u64)v81];
            u64 v82 = At<u64>((void*)t43, 0x0);
            return ((u64 (*)(void*, void*, void*, u64))v82)((u8*)self + 0x9, a1, a2, v82);
        }
    }
}

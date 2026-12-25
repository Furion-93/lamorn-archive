// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B7987[] __asm__("g_71013B7987");  // "560206d4-6ccf-4ee1-9793-b3074ea9630e"
extern u8 G_7101875E30[] __asm__("g_7101875E30");
Pair2 Fn_ParseGuid(void*, u64) __asm__("_Z9ParseGuidPKcm");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct ObjE5D88C {
    u8 mData[1];
};

u32 InitE5D88C(ObjE5D88C* self);

// 0x7100E5D88C
u32 InitE5D88C(ObjE5D88C* self) {
    alignas(16) u8 frame[0x20];
    u8 t0 = __atomic_load_n((u8*)(G_7101875E30 + 0x10), __ATOMIC_ACQUIRE);
    u64 m10;
    if ((((u32)t0 >> 0) & 1) == 0) {
        At<void*>(frame, 0x8) = self;
        u64 r0 = Fn___cxa_guard_acquire(G_7101875E30 + 0x10);
        u64 v0 = At<u64>(frame, 0x8);
        u64 m4;
        if ((u32)r0 == 0) {
            m4 = v0;
        } else {
            Pair2 p1 = Fn_ParseGuid(G_71013B7987, 0x24);
            u64 r1 = p1.x;
            u64 y1 = p1.y;
            At<u64>(G_7101875E30, 0) = r1;
            At<u64>(G_7101875E30, 0x8) = y1;
            Fn___cxa_guard_release(G_7101875E30 + 0x10);
            u64 v1 = At<u64>(frame, 0x8);
            m4 = v1;
        }
        m10 = m4;
    } else {
        m10 = (u64)(u64)self;
    }
    u32 v2 = (u32)(s16)At<u16>((void*)m10, 0x0);
    u32 m105;
    if (!((s32)v2 >= (s32)0x114u)) {
        goto tail0;
    }
    {
        u64 v3 = At<u64>((void*)m10, 0x18);
        u64 v4 = At<u64>(G_7101875E30, 0);
        u64 v5 = At<u64>(G_7101875E30, 0x8);
        u64 v6 = At<u64>((void*)v3, 0x1580);
        if (!((u8*)v6 == (u8*)v4)) {
            goto tail1;
        }
        {
            u64 v7 = At<u64>((void*)v3, 0x1588);
            u64 m39;
            if ((u8*)v7 != (u8*)v5) {
                goto tail1;
            }
            {
                u64 v8 = (u64)(s32)At<u32>((void*)m10, 0x4);
                if ((u32)v8 == 0) {
                    goto tail3;
                } else {
                    m39 = v8;
                    goto tail2;
                }
                tail3:;
                {
                    u32 v9 = (u32)(s16)At<u16>((void*)m10, 0x2);
                    if ((s32)v9 < (s32)0x9u) {
                        goto tail5;
                    }
                    {
                        u64 v10 = At<u64>((void*)m10, 0x10);
                        u64 v11 = At<u64>((void*)v10, 0x40);
                        u32 m22;
                        if (v11 == 0) {
                            m22 = v9;
                        } else {
                            u32 v12 = At<u32>((void*)v11, 0x4);
                            u32 m18;
                            if ((s32)v12 < (s32)0x1u) {
                                m18 = v9;
                            } else {
                                u32 v13 = At<u32>((void*)v11, 0x0);
                                u32 t1 = (u32)((s32)(u32)(v13 << 28) >> 28);
                                u64 t2 = (u64)(v11 + ((u64)(s32)t1 << 2));
                                u64 t3 = (u64)(t2 + 0x8ull);
                                u32 m15;
                                u64 l0 = 0x0;
                                u64 l1 = t3;
                                for (;;) {
                                    u32 v14 = (u32)At<u16>((void*)l1, 0x0);
                                    if ((u32)l0 != 0xEu) {
                                        goto tail6;
                                    } else {
                                        u32 v15 = At<u32>((void*)l1, 0x8);
                                        if (v15 == 0x14u) {
                                            At<u16>((void*)l1, 0x4) = 0x113;
                                            u32 v16 = (u32)At<u16>((void*)m10, 0x2);
                                            m15 = v16;
                                            break;
                                        } else {
                                            goto tail6;
                                        }
                                    }
                                    tail6:;
                                    {
                                        u64 t4 = (u64)((u64)(u64)((u8*)l1 + 0x8) + ((u64)v14 << 2));
                                        u32 t5 = (u32)((u32)l0 + 0x1u);
                                        if (v12 != t5) {
                                            u64 nl0 = (u64)t5;
                                            u64 nl1 = t4;
                                            l0 = nl0;
                                            l1 = nl1;
                                            continue;
                                        } else {
                                            m15 = v9;
                                            break;
                                        }
                                    }
                                }
                                m18 = m15;
                            }
                            m22 = m18;
                        }
                        u32 t6 = (u32)(s16)m22;
                        if ((s32)t6 < (s32)0xAu) {
                            goto tail5;
                        }
                        u64 v17 = At<u64>((void*)m10, 0x10);
                        u64 v18 = At<u64>((void*)v17, 0x48);
                        if (v18 == 0) {
                            goto tail5;
                        }
                        u32 v19 = At<u32>((void*)v18, 0x4);
                        if ((s32)v19 < (s32)0x1u) {
                            goto tail5;
                        }
                        u32 v20 = At<u32>((void*)v18, 0x0);
                        u32 t7 = (u32)((s32)(u32)(v20 << 28) >> 28);
                        u64 t8 = (u64)(v18 + ((u64)(s32)t7 << 2));
                        u64 t9 = (u64)(t8 + 0x8ull);
                        u64 l2 = 0x0;
                        u64 l3 = t9;
                        for (;;) {
                            u32 v21 = (u32)At<u16>((void*)l3, 0x0);
                            if ((u32)l2 != 0xEu) {
                                goto tail9;
                            } else {
                                u32 v22 = At<u32>((void*)l3, 0x8);
                                if (v22 == 0x14u) {
                                    At<u16>((void*)l3, 0x4) = 0x113;
                                    goto tail5;
                                } else {
                                    goto tail9;
                                }
                            }
                            tail9:;
                            {
                                u64 t10 = (u64)((u64)(u64)((u8*)l3 + 0x8) + ((u64)v21 << 2));
                                u32 t11 = (u32)((u32)l2 + 0x1u);
                                if (v19 != t11) {
                                    u64 nl2 = (u64)t11;
                                    u64 nl3 = t10;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        goto tail11;
                    }
                    tail5:;
                    {
                    }
                    tail11:;
                }
                goto tail12;
            }
            tail2:;
            {
                u64 t12 = (u64)(m10 + m39);
                u32 t13 = (u32)(0x113u >> 5);
                u64 t14 = (u64)((u8*)t12) + ((u64)(u32)t13 << 2);
                u32 v23 = At<u32>((void*)t14, 0x0);
                u32 t15 = (u32)(v23 >> (0x113u & 31));
                if (!(((t15 >> 0) & 1) != 0)) {
                    goto tail0;
                }
                u32 v24 = (u32)(s16)At<u16>((void*)m10, 0x2);
                if ((s32)v24 < (s32)0x9u) {
                    goto tail13;
                }
                {
                    u64 v25 = At<u64>((void*)m10, 0x10);
                    u64 v26 = At<u64>((void*)v25, 0x40);
                    u32 m50;
                    if (v26 == 0) {
                        m50 = v24;
                    } else {
                        u32 v27 = At<u32>((void*)v26, 0x4);
                        u32 m46;
                        if ((s32)v27 < (s32)0x1u) {
                            m46 = v24;
                        } else {
                            u32 v28 = At<u32>((void*)v26, 0x0);
                            u32 t16 = (u32)((s32)(u32)(v28 << 28) >> 28);
                            u64 t17 = (u64)(v26 + ((u64)(s32)t16 << 2));
                            u64 t18 = (u64)(t17 + 0x8ull);
                            u32 m43;
                            u64 l4 = 0x0;
                            u64 l5 = t18;
                            for (;;) {
                                u32 v29 = (u32)At<u16>((void*)l5, 0x0);
                                if ((u32)l4 != 0xEu) {
                                    goto tail14;
                                } else {
                                    u32 v30 = At<u32>((void*)l5, 0x8);
                                    if (v30 == 0x14u) {
                                        At<u16>((void*)l5, 0x4) = 0x113;
                                        u32 v31 = (u32)At<u16>((void*)m10, 0x2);
                                        m43 = v31;
                                        break;
                                    } else {
                                        goto tail14;
                                    }
                                }
                                tail14:;
                                {
                                    u64 t19 = (u64)((u64)(u64)((u8*)l5 + 0x8) + ((u64)v29 << 2));
                                    u32 t20 = (u32)((u32)l4 + 0x1u);
                                    if (v27 != t20) {
                                        u64 nl4 = (u64)t20;
                                        u64 nl5 = t19;
                                        l4 = nl4;
                                        l5 = nl5;
                                        continue;
                                    } else {
                                        m43 = v24;
                                        break;
                                    }
                                }
                            }
                            m46 = m43;
                        }
                        m50 = m46;
                    }
                    u32 t21 = (u32)(s16)m50;
                    if ((s32)t21 < (s32)0xAu) {
                        goto tail13;
                    }
                    u64 v32 = At<u64>((void*)m10, 0x10);
                    u64 v33 = At<u64>((void*)v32, 0x48);
                    if (v33 == 0) {
                        goto tail13;
                    }
                    u32 v34 = At<u32>((void*)v33, 0x4);
                    if ((s32)v34 < (s32)0x1u) {
                        goto tail13;
                    }
                    u32 v35 = At<u32>((void*)v33, 0x0);
                    u32 t22 = (u32)((s32)(u32)(v35 << 28) >> 28);
                    u64 t23 = (u64)(v33 + ((u64)(s32)t22 << 2));
                    u64 t24 = (u64)(t23 + 0x8ull);
                    u64 l6 = 0x0;
                    u64 l7 = t24;
                    for (;;) {
                        u32 v36 = (u32)At<u16>((void*)l7, 0x0);
                        if ((u32)l6 != 0xEu) {
                            goto tail17;
                        } else {
                            u32 v37 = At<u32>((void*)l7, 0x8);
                            if (v37 == 0x14u) {
                                At<u16>((void*)l7, 0x4) = 0x113;
                                goto tail13;
                            } else {
                                goto tail17;
                            }
                        }
                        tail17:;
                        {
                            u64 t25 = (u64)((u64)(u64)((u8*)l7 + 0x8) + ((u64)v36 << 2));
                            u32 t26 = (u32)((u32)l6 + 0x1u);
                            if (v34 != t26) {
                                u64 nl6 = (u64)t26;
                                u64 nl7 = t25;
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    goto tail19;
                }
                tail13:;
                {
                }
                tail19:;
            }
            tail12:;
            goto tail20;
        }
        tail1:;
        {
            u64 t27 = (u64)((u64)v2 & 0xFFFFull);
            u64 l8 = (u64)(u64)(u8*)v3 + 0xC;
            u64 l9 = 0x0;
            for (;;) {
                u64 v38 = At<u64>((void*)l8, -0x8);
                if ((u8*)v38 == (u8*)v4) {
                    u64 v39 = At<u64>((void*)l8, 0x0);
                    if ((u8*)v39 != (u8*)v5) {
                        goto tail21;
                    } else {
                        u64 v40 = (u64)(s32)At<u32>((void*)m10, 0x4);
                        if ((u32)v40 == 0) {
                            goto tail22;
                        } else {
                            u64 t28 = (u64)(m10 + v40);
                            u64 t29 = (u64)((l9 >> 5) & 0x7FFFFFF);
                            u64 t30 = (u64)((u8*)t28) + (t29 << 2);
                            u32 v41 = At<u32>((void*)t30, 0x0);
                            u32 t31 = (u32)(v41 >> ((u32)l9 & 31));
                            if (((t31 >> 0) & 1) != 0) {
                                u64 t32 = (u64)(m10 + v40);
                                u32 t33 = (u32)((u32)l9 >> 5);
                                u64 t34 = (u64)((u8*)t32) + ((u64)(u32)t33 << 2);
                                u32 v42 = At<u32>((void*)t34, 0x0);
                                u32 t35 = (u32)(v42 >> ((u32)l9 & 31));
                                if (((t35 >> 0) & 1) != 0) {
                                    goto tail22;
                                } else {
                                    goto tail0;
                                }
                            } else {
                                goto tail0;
                            }
                        }
                        tail22:;
                        {
                            u32 v43 = (u32)(s16)At<u16>((void*)m10, 0x2);
                            if ((s32)v43 < (s32)0x9u) {
                                goto tail24;
                            } else {
                                u64 v44 = At<u64>((void*)m10, 0x10);
                                u64 v45 = At<u64>((void*)v44, 0x40);
                                u32 m83;
                                if (v45 == 0) {
                                    m83 = v43;
                                } else {
                                    u32 v46 = At<u32>((void*)v45, 0x4);
                                    u32 m78;
                                    if ((s32)v46 < (s32)0x1u) {
                                        m78 = v43;
                                    } else {
                                        u32 v47 = At<u32>((void*)v45, 0x0);
                                        u32 t36 = (u32)((s32)(u32)(v47 << 28) >> 28);
                                        u64 t37 = (u64)(v45 + ((u64)(s32)t36 << 2));
                                        u64 t38 = (u64)(t37 + 0x8ull);
                                        u32 m74;
                                        u64 l10 = 0x0;
                                        u64 l11 = t38;
                                        for (;;) {
                                            u32 v48 = (u32)At<u16>((void*)l11, 0x0);
                                            if ((u32)l10 != 0xEu) {
                                                goto tail25;
                                            } else {
                                                u32 v49 = At<u32>((void*)l11, 0x8);
                                                if (v49 == 0x14u) {
                                                    At<u16>((void*)l11, 0x4) = (u16)(u32)l9;
                                                    u32 v50 = (u32)At<u16>((void*)m10, 0x2);
                                                    m74 = v50;
                                                    break;
                                                } else {
                                                    goto tail25;
                                                }
                                            }
                                            tail25:;
                                            {
                                                u64 t39 = (u64)((u64)(u64)((u8*)l11 + 0x8) + ((u64)v48 << 2));
                                                u32 t40 = (u32)((u32)l10 + 0x1u);
                                                if (v46 != t40) {
                                                    u64 nl10 = (u64)t40;
                                                    u64 nl11 = t39;
                                                    l10 = nl10;
                                                    l11 = nl11;
                                                    continue;
                                                } else {
                                                    m74 = v43;
                                                    break;
                                                }
                                            }
                                        }
                                        m78 = m74;
                                    }
                                    m83 = m78;
                                }
                                u32 t41 = (u32)(s16)m83;
                                if ((s32)t41 < (s32)0xAu) {
                                    goto tail24;
                                } else {
                                    u64 v51 = At<u64>((void*)m10, 0x10);
                                    u64 v52 = At<u64>((void*)v51, 0x48);
                                    if (v52 == 0) {
                                        goto tail24;
                                    } else {
                                        u32 v53 = At<u32>((void*)v52, 0x4);
                                        if ((s32)v53 < (s32)0x1u) {
                                            goto tail24;
                                        } else {
                                            u32 v54 = At<u32>((void*)v52, 0x0);
                                            u32 t42 = (u32)((s32)(u32)(v54 << 28) >> 28);
                                            u64 t43 = (u64)(v52 + ((u64)(s32)t42 << 2));
                                            u64 t44 = (u64)(t43 + 0x8ull);
                                            u64 l12 = 0x0;
                                            u64 l13 = t44;
                                            for (;;) {
                                                u32 v55 = (u32)At<u16>((void*)l13, 0x0);
                                                if ((u32)l12 != 0xEu) {
                                                    goto tail28;
                                                } else {
                                                    u32 v56 = At<u32>((void*)l13, 0x8);
                                                    if (v56 == 0x14u) {
                                                        At<u16>((void*)l13, 0x4) = (u16)(u32)l9;
                                                        goto tail24;
                                                    } else {
                                                        goto tail28;
                                                    }
                                                }
                                                tail28:;
                                                {
                                                    u64 t45 = (u64)((u64)(u64)((u8*)l13 + 0x8) + ((u64)v55 << 2));
                                                    u32 t46 = (u32)((u32)l12 + 0x1u);
                                                    if (v53 != t46) {
                                                        u64 nl12 = (u64)t46;
                                                        u64 nl13 = t45;
                                                        l12 = nl12;
                                                        l13 = nl13;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                            break;
                                        }
                                    }
                                }
                            }
                            tail24:;
                            {
                                break;
                            }
                        }
                    }
                } else {
                    goto tail21;
                }
                tail21:;
                {
                    if (t27 != (u64)(u64)((u8*)l9 + 0x1)) {
                        u64 nl8 = (u64)(u64)(u8*)l8 + 0x14;
                        u64 nl9 = (u64)(u64)(u8*)l9 + 0x1;
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    } else {
                        goto tail0;
                    }
                }
            }
        }
        tail20:;
        m105 = 0x1;
        goto tail32;
    }
    tail0:;
    {
        m105 = 0x0;
    }
    tail32:;
    return m105;
}

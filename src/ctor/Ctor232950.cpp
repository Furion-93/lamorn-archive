// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_7100232BF8(void*, void*, void*) __asm__("Fn_7100232BF8");
Result Fn_ResourceRegistry_Find(u64, u64) __asm__("_ZN16ResourceRegistry4FindERK10ResourceId");

struct Obj232950 {
    u8 mPad0[0x6F0260];
    u64 mUnk6F0260;  // 0x6F0260
};

void Init232950(Obj232950* self, u8* a1, u64 a2, u64 a3, u8* a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100232950
void Init232950(Obj232950* self, u8* a1, u64 a2, u64 a3, u8* a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x90];
    u64 v0 = (u64)(s32)At<u32>(a1, 0x3E90);
    At<u32>(frame, 0x14) = (u32)a3;
    if (!((u32)v0 == 0)) {
        u64 v1 = At<u64>(a1, 0x3E98);
        u64 v2 = self->mUnk6F0260;
        u64 t0 = (u64)(v1 + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x18u);
        u32 t1 = (u32)(((u32)a2 == 0x2u) ? 1 : 0);
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = a2;
        u64 l10 = v1;
        u64 l11 = a3;
        u64 l12 = (u64)(u64)a4;
        u64 l13 = a5;
        u64 l14 = a6;
        u64 l15 = a7;
        for (;;) {
            u64 v3 = At<u64>(a1, 0x3E88);
            u64 v4 = (u64)(s32)At<u32>(a1, 0x3E80);
            u64 m59;
            if ((u32)v4 == 0) {
                m59 = v3;
                goto tail0;
            }
            {
                u64 v5 = At<u64>((void*)l10, 0x4);
                u64 t2 = (u64)(v4 << 4);
                u64 l16 = v3;
                u64 l17 = t2;
                for (;;) {
                    u64 v6 = At<u64>((void*)l16, 0x0);
                    if ((u8*)v6 == (u8*)v5) {
                        u64 v7 = At<u64>((void*)l16, 0x8);
                        u64 v8 = At<u64>((void*)l10, 0xC);
                        if ((u8*)v7 == (u8*)v8) {
                            m59 = l16;
                            goto tail0;
                        } else {
                            goto tail1;
                        }
                    } else {
                        goto tail1;
                    }
                    tail1:;
                    {
                        u64 t3 = (u64)(l17 - 0x10ull);
                        if (l17 != 0x10ull) {
                            u64 nl16 = (u64)(u64)(u8*)l16 + 0x10;
                            u64 nl17 = t3;
                            l16 = nl16;
                            l17 = nl17;
                            continue;
                        } else {
                            u64 v9 = At<u64>((void*)v2, 0x30);
                            u64 v10 = At<u64>((void*)v2, 0x38);
                            u64 m11;
                            u64 m15;
                            if ((u8*)v9 == (u8*)v10) {
                                goto tail3;
                            }
                            {
                                u64 v11 = At<u64>((void*)l10, 0x4);
                                u64 m3;
                                u64 m6;
                                u64 l18 = t3;
                                u64 l19 = v9;
                                for (;;) {
                                    u64 v12 = At<u64>((void*)l19, 0x10);
                                    u64 v13 = At<u64>((void*)v12, 0x10);
                                    u64 m2;
                                    if ((u8*)v13 == (u8*)v11) {
                                        u64 v14 = At<u64>((void*)v12, 0x18);
                                        u64 v15 = At<u64>((void*)l10, 0xC);
                                        if ((u8*)v14 != (u8*)v15) {
                                            m2 = v15;
                                            goto tail4;
                                        } else {
                                            u64 v16 = At<u64>((void*)l19, 0x18);
                                            m3 = v16;
                                            m6 = v12;
                                            break;
                                        }
                                    } else {
                                        m2 = l18;
                                        goto tail4;
                                    }
                                    tail4:;
                                    {
                                        u64 v17 = At<u64>((void*)l19, 0x8);
                                        if ((u8*)v17 != (u8*)v10) {
                                            u64 nl18 = m2;
                                            u64 nl19 = v17;
                                            l18 = nl18;
                                            l19 = nl19;
                                            continue;
                                        } else {
                                            goto tail3;
                                        }
                                    }
                                }
                                m11 = m3;
                                m15 = m6;
                                goto tail6;
                            }
                            tail3:;
                            {
                                u64 v18 = (u64)Got_7101822E08;
                                m11 = v18;
                                m15 = 0x0;
                            }
                            tail6:;
                            for (;;) {
                                u32 t4 = __atomic_load_n((u32*)((u8*)m11 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t5 = (u32)(t4 + 0x1u);
                                u32 t6 = t4;
                                u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m11 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t7 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u32 m20;
                            for (;;) {
                                u32 t8 = __atomic_load_n((u32*)((u8*)m11 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t9 = (u32)(t8 - 0x1u);
                                u32 t10 = t8;
                                u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m11 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t11 != 0) {
                                    continue;
                                } else {
                                    m20 = t9;
                                    break;
                                }
                            }
                            u64 m54;
                            if ((s32)m20 <= (s32)0x0u) {
                                u64 v19 = At<u64>((void*)m11, 0x0);
                                At<void*>(frame, 0x8) = (u8*)l10 + 0x4;
                                u64 v20 = At<u64>((void*)v19, 0x8);
                                ((void (*)(u64, void*))v20)(m11, (u8*)l10 + 0x4);
                                u64 v21 = At<u64>(frame, 0x8);
                                if (m15 != 0) {
                                    u64 v22 = (u64)(s32)At<u32>(a4, 0x0);
                                    At<u64>(frame, 0x18) = m15;
                                    u64 m30;
                                    u32 m31;
                                    if ((u32)v22 == 0) {
                                        goto tail8;
                                    }
                                    {
                                        u64 v23 = At<u64>(a4, 0x320);
                                        u64 t12 = (u64)(v22 + (v22 << 1));
                                        u64 t13 = (u64)(t12 << 3);
                                        u64 l20 = v23;
                                        u64 l21 = t13;
                                        for (;;) {
                                            u64 v24 = At<u64>((void*)l20, 0x0);
                                            if ((u8*)v24 == (u8*)m15) {
                                                break;
                                            } else {
                                                u64 t14 = (u64)(l21 - 0x18ull);
                                                if (l21 != 0x18ull) {
                                                    u64 nl20 = (u64)(u64)(u8*)l20 + 0x18;
                                                    u64 nl21 = t14;
                                                    l20 = nl20;
                                                    l21 = nl21;
                                                    continue;
                                                } else {
                                                    goto tail8;
                                                }
                                            }
                                        }
                                        m30 = l20;
                                        m31 = 0x0;
                                        goto tail9;
                                    }
                                    tail8:;
                                    {
                                        At<u32>(frame, 0x2C) = 0x2;
                                        Fn_7100232BF8(a4, (frame + 0x18), (frame + 0x2C));
                                        u64 v25 = (u64)(s32)At<u32>(a4, 0x0);
                                        u64 v26 = At<u64>(a4, 0x320);
                                        u64 t15 = (u64)(v26 + (u64)(s64)(s32)(u32)v25 * (u64)(s64)(s32)0x18u);
                                        u64 t16 = (u64)(t15 - 0x18ull);
                                        m30 = t16;
                                        m31 = 0x1;
                                    }
                                    tail9:;
                                    u32 v27 = At<u32>((void*)m30, 0x8);
                                    if (v27 == 0) {
                                        break;
                                    } else {
                                        u32 v28 = (u32)At<u8>((void*)l10, 0x0);
                                        u32 t17 = (u32)((v27 != 0x1u) ? 0x1u + 1 : 0x1u);
                                        u32 t18 = (u32)(((v27 != 0x1u) ? (u32)a2 != 0x1u : 0) ? 0x1u + 1 : 0x1u);
                                        u32 t19 = (u32)(((u32)a2 == 0x0u) ? 0x0u : t18);
                                        u32 t20 = (u32)((v28 == 0x0u) ? t17 : t19);
                                        At<u32>((void*)m30, 0x8) = t20;
                                        if ((u32)a2 != 0x2u) {
                                            goto tail10;
                                        } else {
                                            u32 v29 = At<u32>(frame, 0x14);
                                            u32 t21 = (u32)(m31 & v29);
                                            if (t21 == 0) {
                                                goto tail10;
                                            } else {
                                                At<u8>((void*)m30, 0xC) = 0x1;
                                                break;
                                            }
                                        }
                                        tail10:;
                                        {
                                            if ((u32)a2 != 0) {
                                                break;
                                            } else {
                                                At<u32>((void*)m30, 0x10) = 0x0;
                                                break;
                                            }
                                        }
                                    }
                                } else {
                                    m54 = v21;
                                    goto tail7;
                                }
                            } else {
                                if (m15 == 0) {
                                    m54 = (u64)(u64)(u8*)l10 + 0x4;
                                    goto tail7;
                                } else {
                                    u64 v30 = (u64)(s32)At<u32>(a4, 0x0);
                                    At<u64>(frame, 0x18) = m15;
                                    u64 m45;
                                    u32 m46;
                                    if ((u32)v30 == 0) {
                                        goto tail12;
                                    }
                                    {
                                        u64 v31 = At<u64>(a4, 0x320);
                                        u64 t22 = (u64)(v30 + (v30 << 1));
                                        u64 t23 = (u64)(t22 << 3);
                                        u64 l22 = v31;
                                        u64 l23 = t23;
                                        for (;;) {
                                            u64 v32 = At<u64>((void*)l22, 0x0);
                                            if ((u8*)v32 == (u8*)m15) {
                                                break;
                                            } else {
                                                u64 t24 = (u64)(l23 - 0x18ull);
                                                if (l23 != 0x18ull) {
                                                    u64 nl22 = (u64)(u64)(u8*)l22 + 0x18;
                                                    u64 nl23 = t24;
                                                    l22 = nl22;
                                                    l23 = nl23;
                                                    continue;
                                                } else {
                                                    goto tail12;
                                                }
                                            }
                                        }
                                        m45 = l22;
                                        m46 = 0x0;
                                        goto tail13;
                                    }
                                    tail12:;
                                    {
                                        At<u32>(frame, 0x2C) = 0x2;
                                        Fn_7100232BF8(a4, (frame + 0x18), (frame + 0x2C));
                                        u64 v33 = (u64)(s32)At<u32>(a4, 0x0);
                                        u64 v34 = At<u64>(a4, 0x320);
                                        u64 t25 = (u64)(v34 + (u64)(s64)(s32)(u32)v33 * (u64)(s64)(s32)0x18u);
                                        u64 t26 = (u64)(t25 - 0x18ull);
                                        m45 = t26;
                                        m46 = 0x1;
                                    }
                                    tail13:;
                                    u32 v35 = At<u32>((void*)m45, 0x8);
                                    if (v35 == 0) {
                                        break;
                                    } else {
                                        u32 v36 = (u32)At<u8>((void*)l10, 0x0);
                                        u32 t27 = (u32)((v35 != 0x1u) ? 0x1u + 1 : 0x1u);
                                        u32 t28 = (u32)(((v35 != 0x1u) ? (u32)a2 != 0x1u : 0) ? 0x1u + 1 : 0x1u);
                                        u32 t29 = (u32)(((u32)a2 == 0x0u) ? 0x0u : t28);
                                        u32 t30 = (u32)((v36 == 0x0u) ? t27 : t29);
                                        At<u32>((void*)m45, 0x8) = t30;
                                        if ((u32)a2 != 0x2u) {
                                            goto tail14;
                                        } else {
                                            u32 v37 = At<u32>(frame, 0x14);
                                            u32 t31 = (u32)(m46 & v37);
                                            if (t31 == 0) {
                                                goto tail14;
                                            } else {
                                                At<u8>((void*)m45, 0xC) = 0x1;
                                                break;
                                            }
                                        }
                                        tail14:;
                                        {
                                            if ((u32)a2 != 0) {
                                                break;
                                            } else {
                                                At<u32>((void*)m45, 0x10) = 0x0;
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                            tail7:;
                            {
                                u64 v38 = self->mUnk6F0260;
                                new ((frame + 0x18)) Result(Fn_ResourceRegistry_Find(v38, m54));
                                u64 v39 = At<u64>(frame, 0x18);
                                u64 v40 = At<u64>(frame, 0x20);
                                u32 m56;
                                for (;;) {
                                    u32 t32 = __atomic_load_n((u32*)((u8*)v40 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t33 = (u32)(t32 - 0x1u);
                                    u32 t34 = t32;
                                    u32 t35 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v40 + 0x8), &t34, t33, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t35 != 0) {
                                        continue;
                                    } else {
                                        m56 = t33;
                                        break;
                                    }
                                }
                                if ((s32)m56 <= (s32)0x0u) {
                                    u64 v41 = At<u64>(frame, 0x20);
                                    u64 v42 = At<u64>((void*)v41, 0x0);
                                    u64 v43 = At<u64>((void*)v42, 0x8);
                                    ((void (*)(u64))v43)(v41);
                                    if (v39 != 0) {
                                        goto tail17;
                                    } else {
                                        break;
                                    }
                                } else {
                                    if (v39 == 0) {
                                        break;
                                    } else {
                                        goto tail17;
                                    }
                                }
                                tail17:;
                                {
                                    u64 t36 = (u64)(v39 + 0x3ED2ull);
                                    u32 v44 = (u32)At<u8>((void*)t36, 0x0);
                                    if (v44 == t1) {
                                        break;
                                    } else {
                                        At<u8>((void*)t36, 0x0) = (u8)t1;
                                        break;
                                    }
                                }
                            }
                        }
                    }
                }
                goto tail19;
            }
            tail0:;
            {
                u64 t37 = (u64)&((Stride<16>*)(v3))[v4];
                if (!((u8*)m59 != (u8*)t37)) {
                    u64 v45 = At<u64>((void*)v2, 0x30);
                    u64 v46 = At<u64>((void*)v2, 0x38);
                    u64 m67;
                    u64 m69;
                    if ((u8*)v45 == (u8*)v46) {
                        goto tail20;
                    }
                    {
                        u64 v47 = At<u64>((void*)l10, 0x4);
                        u64 m61;
                        u64 m64;
                        u64 l24 = v45;
                        for (;;) {
                            u64 v48 = At<u64>((void*)l24, 0x10);
                            u64 v49 = At<u64>((void*)v48, 0x10);
                            if ((u8*)v49 == (u8*)v47) {
                                u64 v50 = At<u64>((void*)v48, 0x18);
                                u64 v51 = At<u64>((void*)l10, 0xC);
                                if ((u8*)v50 != (u8*)v51) {
                                    goto tail21;
                                } else {
                                    u64 v52 = At<u64>((void*)l24, 0x18);
                                    m61 = v52;
                                    m64 = v48;
                                    break;
                                }
                            } else {
                                goto tail21;
                            }
                            tail21:;
                            {
                                u64 v53 = At<u64>((void*)l24, 0x8);
                                if ((u8*)v53 != (u8*)v46) {
                                    l24 = v53;
                                    continue;
                                } else {
                                    goto tail20;
                                }
                            }
                        }
                        m67 = m61;
                        m69 = m64;
                        goto tail23;
                    }
                    tail20:;
                    {
                        u64 v54 = (u64)Got_7101822E08;
                        m67 = v54;
                        m69 = 0x0;
                    }
                    tail23:;
                    for (;;) {
                        u32 t38 = __atomic_load_n((u32*)((u8*)m67 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t39 = (u32)(t38 + 0x1u);
                        u32 t40 = t38;
                        u32 t41 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m67 + 0x8), &t40, t39, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t41 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 m74;
                    for (;;) {
                        u32 t42 = __atomic_load_n((u32*)((u8*)m67 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t43 = (u32)(t42 - 0x1u);
                        u32 t44 = t42;
                        u32 t45 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m67 + 0x8), &t44, t43, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t45 != 0) {
                            continue;
                        } else {
                            m74 = t43;
                            break;
                        }
                    }
                    u64 m125;
                    if ((s32)m74 <= (s32)0x0u) {
                        u64 v55 = At<u64>((void*)m67, 0x0);
                        At<void*>(frame, 0x8) = (u8*)l10 + 0x4;
                        u64 v56 = At<u64>((void*)v55, 0x8);
                        ((void (*)(u64, void*))v56)(m67, (u8*)l10 + 0x4);
                        u64 v57 = At<u64>(frame, 0x8);
                        if (!(m69 != 0)) {
                            m125 = v57;
                            goto tail24;
                        }
                        u64 v58 = (u64)(s32)At<u32>(a4, 0x0);
                        At<u64>(frame, 0x18) = m69;
                        u64 m84;
                        u32 m85;
                        if ((u32)v58 == 0) {
                            goto tail25;
                        }
                        {
                            u64 v59 = At<u64>(a4, 0x320);
                            u64 t46 = (u64)(v58 + (v58 << 1));
                            u64 t47 = (u64)(t46 << 3);
                            u64 l25 = v59;
                            u64 l26 = t47;
                            for (;;) {
                                u64 v60 = At<u64>((void*)l25, 0x0);
                                if ((u8*)v60 == (u8*)m69) {
                                    break;
                                } else {
                                    u64 t48 = (u64)(l26 - 0x18ull);
                                    if (l26 != 0x18ull) {
                                        u64 nl25 = (u64)(u64)(u8*)l25 + 0x18;
                                        u64 nl26 = t48;
                                        l25 = nl25;
                                        l26 = nl26;
                                        continue;
                                    } else {
                                        goto tail25;
                                    }
                                }
                            }
                            m84 = l25;
                            m85 = 0x0;
                            goto tail26;
                        }
                        tail25:;
                        {
                            At<u32>(frame, 0x2C) = 0x2;
                            Fn_7100232BF8(a4, (frame + 0x18), (frame + 0x2C));
                            u64 v61 = (u64)(s32)At<u32>(a4, 0x0);
                            u64 v62 = At<u64>(a4, 0x320);
                            u64 t49 = (u64)(v62 + (u64)(s64)(s32)(u32)v61 * (u64)(s64)(s32)0x18u);
                            u64 t50 = (u64)(t49 - 0x18ull);
                            m84 = t50;
                            m85 = 0x1;
                        }
                        tail26:;
                        u32 v63 = At<u32>((void*)m84, 0x8);
                        if (!(v63 == 0)) {
                            u32 v64 = (u32)At<u8>((void*)l10, 0x0);
                            u32 t51 = (u32)((v63 != 0x1u) ? 0x1u + 1 : 0x1u);
                            u32 t52 = (u32)(((v63 != 0x1u) ? (u32)a2 != 0x1u : 0) ? 0x1u + 1 : 0x1u);
                            u32 t53 = (u32)(((u32)a2 == 0x0u) ? 0x0u : t52);
                            u32 t54 = (u32)((v64 == 0x0u) ? t51 : t53);
                            At<u32>((void*)m84, 0x8) = t54;
                            if ((u32)a2 != 0x2u) {
                                goto tail27;
                            }
                            {
                                u32 v65 = At<u32>(frame, 0x14);
                                u32 t55 = (u32)(m85 & v65);
                                if (t55 == 0) {
                                    goto tail27;
                                }
                                At<u8>((void*)m84, 0xC) = 0x1;
                                goto tail28;
                            }
                            tail27:;
                            {
                                if (!((u32)a2 != 0)) {
                                    At<u32>((void*)m84, 0x10) = 0x0;
                                }
                            }
                            tail28:;
                        }
                    } else {
                        if (m69 == 0) {
                            m125 = (u64)(u64)(u8*)l10 + 0x4;
                            goto tail24;
                        }
                        u64 v66 = (u64)(s32)At<u32>(a4, 0x0);
                        At<u64>(frame, 0x18) = m69;
                        u64 m103;
                        u32 m104;
                        if ((u32)v66 == 0) {
                            goto tail29;
                        }
                        {
                            u64 v67 = At<u64>(a4, 0x320);
                            u64 t56 = (u64)(v66 + (v66 << 1));
                            u64 t57 = (u64)(t56 << 3);
                            u64 l27 = v67;
                            u64 l28 = t57;
                            for (;;) {
                                u64 v68 = At<u64>((void*)l27, 0x0);
                                if ((u8*)v68 == (u8*)m69) {
                                    break;
                                } else {
                                    u64 t58 = (u64)(l28 - 0x18ull);
                                    if (l28 != 0x18ull) {
                                        u64 nl27 = (u64)(u64)(u8*)l27 + 0x18;
                                        u64 nl28 = t58;
                                        l27 = nl27;
                                        l28 = nl28;
                                        continue;
                                    } else {
                                        goto tail29;
                                    }
                                }
                            }
                            m103 = l27;
                            m104 = 0x0;
                            goto tail30;
                        }
                        tail29:;
                        {
                            At<u32>(frame, 0x2C) = 0x2;
                            Fn_7100232BF8(a4, (frame + 0x18), (frame + 0x2C));
                            u64 v69 = (u64)(s32)At<u32>(a4, 0x0);
                            u64 v70 = At<u64>(a4, 0x320);
                            u64 t59 = (u64)(v70 + (u64)(s64)(s32)(u32)v69 * (u64)(s64)(s32)0x18u);
                            u64 t60 = (u64)(t59 - 0x18ull);
                            m103 = t60;
                            m104 = 0x1;
                        }
                        tail30:;
                        u32 v71 = At<u32>((void*)m103, 0x8);
                        if (!(v71 == 0)) {
                            u32 v72 = (u32)At<u8>((void*)l10, 0x0);
                            u32 t61 = (u32)((v71 != 0x1u) ? 0x1u + 1 : 0x1u);
                            u32 t62 = (u32)(((v71 != 0x1u) ? (u32)a2 != 0x1u : 0) ? 0x1u + 1 : 0x1u);
                            u32 t63 = (u32)(((u32)a2 == 0x0u) ? 0x0u : t62);
                            u32 t64 = (u32)((v72 == 0x0u) ? t61 : t63);
                            At<u32>((void*)m103, 0x8) = t64;
                            if ((u32)a2 != 0x2u) {
                                goto tail31;
                            }
                            {
                                u32 v73 = At<u32>(frame, 0x14);
                                u32 t65 = (u32)(m104 & v73);
                                if (t65 == 0) {
                                    goto tail31;
                                }
                                At<u8>((void*)m103, 0xC) = 0x1;
                                goto tail32;
                            }
                            tail31:;
                            {
                                if (!((u32)a2 != 0)) {
                                    At<u32>((void*)m103, 0x10) = 0x0;
                                }
                            }
                            tail32:;
                        }
                    }
                    goto tail33;
                    tail24:;
                    {
                        u64 v74 = self->mUnk6F0260;
                        new ((frame + 0x18)) Result(Fn_ResourceRegistry_Find(v74, m125));
                        u64 v75 = At<u64>(frame, 0x18);
                        u64 v76 = At<u64>(frame, 0x20);
                        u32 m127;
                        for (;;) {
                            u32 t66 = __atomic_load_n((u32*)((u8*)v76 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t67 = (u32)(t66 - 0x1u);
                            u32 t68 = t66;
                            u32 t69 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v76 + 0x8), &t68, t67, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t69 != 0) {
                                continue;
                            } else {
                                m127 = t67;
                                break;
                            }
                        }
                        if ((s32)m127 <= (s32)0x0u) {
                            u64 v77 = At<u64>(frame, 0x20);
                            u64 v78 = At<u64>((void*)v77, 0x0);
                            u64 v79 = At<u64>((void*)v78, 0x8);
                            ((void (*)(u64))v79)(v77);
                            if (v75 != 0) {
                                goto tail34;
                            }
                        } else {
                            if (!(v75 == 0)) {
                                goto tail34;
                            }
                        }
                        goto tail35;
                        tail34:;
                        {
                            u64 t70 = (u64)(v75 + 0x3ED2ull);
                            u32 v80 = (u32)At<u8>((void*)t70, 0x0);
                            if (!(v80 == t1)) {
                                At<u8>((void*)t70, 0x0) = (u8)t1;
                            }
                        }
                        tail35:;
                    }
                    tail33:;
                }
            }
            tail19:;
            if ((u8*)((u8*)l10 + 0x18) != (u8*)t0) {
                l10 = (u64)(u64)(u8*)l10 + 0x18;
                continue;
            } else {
                break;
            }
        }
    }
}

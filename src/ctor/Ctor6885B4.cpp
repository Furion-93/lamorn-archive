// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_71006885B4(void*, u64, u64, u64) __asm__("Fn_71006885B4");
u64 Fn_Init6887D8(void*, u64, u64, u64) __asm__("_Z10Init6887D8P9Obj6887D8mmPh");

struct Obj6885B4 {
    u8 mPad0[0x6F0260];
    u64 mUnk6F0260;  // 0x6F0260
};

u64 Fn_71006885B4(Obj6885B4* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_71006885B4");

// 0x71006885B4
u64 Fn_71006885B4(Obj6885B4* self, u64 a1, u64 a2, u64 a3) {
    alignas(16) u8 frame[0x40];
    u64 m110;
    if ((u32)((u32)a2 + 0x1u) == 0) {
        m110 = 0xFFFFFFFF;
    } else {
        u64 t0 = (u64)((u64)a2 & 0xFFFFFFFFull);
        u64 r0 = Fn_Init6887D8(self, a1, t0, a3);
        u64 m101;
        if ((u32)((u32)r0 + 0x1u) != 0) {
            m101 = r0;
        } else {
            u64 v0 = self->mUnk6F0260;
            u64 v1 = At<u64>((void*)v0, 0x30);
            u64 v2 = At<u64>((void*)v0, 0x38);
            u64 m87;
            u64 m85;
            u64 l0 = v1;
            for (;;) {
                if (l0 == v2) {
                    u64 v3 = At<u64>((void*)v0, 0x570);
                    u64 v4 = At<u64>((void*)v0, 0x568);
                    u64 m58;
                    u64 m56;
                    u64 l1 = v4;
                    for (;;) {
                        if (l1 == v3) {
                            u64 v5 = At<u64>((void*)v0, 0xAA8);
                            u64 v6 = At<u64>((void*)v0, 0xAA0);
                            u64 m29;
                            u64 m27;
                            u64 l2 = v6;
                            for (;;) {
                                if (l2 == v5) {
                                    u64 v7 = (u64)Got_7101822E08;
                                    for (;;) {
                                        u32 t1 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t2 = (u32)(t1 + 0x1u);
                                        u32 t3 = t1;
                                        u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t4 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    m29 = v7;
                                    m27 = 0xFFFFFFFF;
                                    break;
                                } else {
                                    u64 v8 = At<u64>((void*)l2, 0x10);
                                    u32 v9 = At<u32>((void*)v8, 0xC);
                                    if (v9 == (u32)a2) {
                                        u64 v10 = At<u64>((void*)l2, 0x18);
                                        for (;;) {
                                            u32 t5 = __atomic_load_n((u32*)((u8*)v10 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t6 = (u32)(t5 + 0x1u);
                                            u32 t7 = t5;
                                            u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v10 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t8 != 0) {
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        u64 v11 = At<u64>((void*)v8, 0x78);
                                        u64 v12 = self->mUnk6F0260;
                                        u64 t9 = (u64)(v8 + 0x3CD0ull);
                                        u64 t10 = (u64)((v11 != 0x0ull) ? (u64)(u64)((u8*)v11 + 0xC8) : t9);
                                        u64 v13 = At<u64>((void*)v12, 0x30);
                                        u64 v14 = At<u64>((void*)v12, 0x38);
                                        u64 v15 = (u64)Got_7101822E08;
                                        u64 m8;
                                        u64 m11;
                                        if (v13 == v14) {
                                            m8 = v15;
                                            m11 = 0x0;
                                        } else {
                                            u64 v16 = At<u64>((void*)t10, 0x0);
                                            u64 m4;
                                            u64 m7;
                                            u64 l3 = v13;
                                            for (;;) {
                                                u64 v17 = At<u64>((void*)l3, 0x10);
                                                u64 v18 = At<u64>((void*)v17, 0x10);
                                                if (v18 == v16) {
                                                    u64 v19 = At<u64>((void*)v17, 0x18);
                                                    u64 v20 = At<u64>((void*)t10, 0x8);
                                                    if (v19 != v20) {
                                                        u64 v21 = At<u64>((void*)l3, 0x8);
                                                        if (v21 != v14) {
                                                            l3 = v21;
                                                            continue;
                                                        } else {
                                                            m4 = v15;
                                                            m7 = 0x0;
                                                            break;
                                                        }
                                                    } else {
                                                        u64 v22 = At<u64>((void*)l3, 0x18);
                                                        m4 = v22;
                                                        m7 = v17;
                                                        break;
                                                    }
                                                } else {
                                                    u64 v23 = At<u64>((void*)l3, 0x8);
                                                    if (v23 != v14) {
                                                        l3 = v23;
                                                        continue;
                                                    } else {
                                                        m4 = v15;
                                                        m7 = 0x0;
                                                        break;
                                                    }
                                                }
                                            }
                                            m8 = m4;
                                            m11 = m7;
                                        }
                                        for (;;) {
                                            u32 t11 = __atomic_load_n((u32*)((u8*)m8 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t12 = (u32)(t11 + 0x1u);
                                            u32 t13 = t11;
                                            u32 t14 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m8 + 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t14 != 0) {
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        u32 m14;
                                        for (;;) {
                                            u32 t15 = __atomic_load_n((u32*)((u8*)m8 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t16 = (u32)(t15 - 0x1u);
                                            u32 t17 = t15;
                                            u32 t18 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m8 + 0x8), &t17, t16, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t18 != 0) {
                                                continue;
                                            } else {
                                                m14 = t16;
                                                break;
                                            }
                                        }
                                        u64 m22;
                                        if ((s32)m14 <= (s32)0x0u) {
                                            u64 v24 = At<u64>((void*)m8, 0x0);
                                            At<u64>(frame, 0x8) = m11;
                                            u64 v25 = At<u64>((void*)v24, 0x8);
                                            ((void (*)(u64))v25)(m8);
                                            u64 v26 = At<u64>(frame, 0x8);
                                            m22 = v26;
                                        } else {
                                            m22 = m11;
                                        }
                                        if (m22 == 0) {
                                            m29 = v10;
                                            m27 = 0xFFFFFFFF;
                                            break;
                                        } else {
                                            u32 v27 = At<u32>((void*)m22, 0xC);
                                            u64 r2 = Fn_71006885B4(self, a1, (u64)v27, a3);
                                            m29 = v10;
                                            m27 = r2;
                                            break;
                                        }
                                    } else {
                                        u64 v28 = At<u64>((void*)l2, 0x8);
                                        l2 = v28;
                                        continue;
                                    }
                                }
                            }
                            m58 = m29;
                            m56 = m27;
                            break;
                        } else {
                            u64 v29 = At<u64>((void*)l1, 0x10);
                            u32 v30 = At<u32>((void*)v29, 0xC);
                            if (v30 == (u32)a2) {
                                u64 v31 = At<u64>((void*)l1, 0x18);
                                for (;;) {
                                    u32 t19 = __atomic_load_n((u32*)((u8*)v31 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t20 = (u32)(t19 + 0x1u);
                                    u32 t21 = t19;
                                    u32 t22 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v31 + 0x8), &t21, t20, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t22 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 v32 = At<u64>((void*)v29, 0x78);
                                u64 v33 = self->mUnk6F0260;
                                u64 t23 = (u64)(v29 + 0x3CD0ull);
                                u64 t24 = (u64)((v32 != 0x0ull) ? (u64)(u64)((u8*)v32 + 0xC8) : t23);
                                u64 v34 = At<u64>((void*)v33, 0x30);
                                u64 v35 = At<u64>((void*)v33, 0x38);
                                u64 v36 = (u64)Got_7101822E08;
                                u64 m36;
                                u64 m40;
                                if (v34 == v35) {
                                    m36 = v36;
                                    m40 = 0x0;
                                } else {
                                    u64 v37 = At<u64>((void*)t24, 0x0);
                                    u64 m32;
                                    u64 m35;
                                    u64 l4 = v34;
                                    for (;;) {
                                        u64 v38 = At<u64>((void*)l4, 0x10);
                                        u64 v39 = At<u64>((void*)v38, 0x10);
                                        if (v39 == v37) {
                                            u64 v40 = At<u64>((void*)v38, 0x18);
                                            u64 v41 = At<u64>((void*)t24, 0x8);
                                            if (v40 != v41) {
                                                u64 v42 = At<u64>((void*)l4, 0x8);
                                                if (v42 != v35) {
                                                    l4 = v42;
                                                    continue;
                                                } else {
                                                    m32 = v36;
                                                    m35 = 0x0;
                                                    break;
                                                }
                                            } else {
                                                u64 v43 = At<u64>((void*)l4, 0x18);
                                                m32 = v43;
                                                m35 = v38;
                                                break;
                                            }
                                        } else {
                                            u64 v44 = At<u64>((void*)l4, 0x8);
                                            if (v44 != v35) {
                                                l4 = v44;
                                                continue;
                                            } else {
                                                m32 = v36;
                                                m35 = 0x0;
                                                break;
                                            }
                                        }
                                    }
                                    m36 = m32;
                                    m40 = m35;
                                }
                                for (;;) {
                                    u32 t25 = __atomic_load_n((u32*)((u8*)m36 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t26 = (u32)(t25 + 0x1u);
                                    u32 t27 = t25;
                                    u32 t28 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m36 + 0x8), &t27, t26, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t28 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u32 m43;
                                for (;;) {
                                    u32 t29 = __atomic_load_n((u32*)((u8*)m36 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t30 = (u32)(t29 - 0x1u);
                                    u32 t31 = t29;
                                    u32 t32 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m36 + 0x8), &t31, t30, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t32 != 0) {
                                        continue;
                                    } else {
                                        m43 = t30;
                                        break;
                                    }
                                }
                                u64 m51;
                                if ((s32)m43 <= (s32)0x0u) {
                                    u64 v45 = At<u64>((void*)m36, 0x0);
                                    At<u64>(frame, 0x8) = m40;
                                    u64 v46 = At<u64>((void*)v45, 0x8);
                                    ((void (*)(u64))v46)(m36);
                                    u64 v47 = At<u64>(frame, 0x8);
                                    m51 = v47;
                                } else {
                                    m51 = m40;
                                }
                                if (m51 == 0) {
                                    m58 = v31;
                                    m56 = 0xFFFFFFFF;
                                    break;
                                } else {
                                    u32 v48 = At<u32>((void*)m51, 0xC);
                                    u64 r4 = Fn_71006885B4(self, a1, (u64)v48, a3);
                                    m58 = v31;
                                    m56 = r4;
                                    break;
                                }
                            } else {
                                u64 v49 = At<u64>((void*)l1, 0x8);
                                l1 = v49;
                                continue;
                            }
                        }
                    }
                    m87 = m58;
                    m85 = m56;
                    break;
                } else {
                    u64 v50 = At<u64>((void*)l0, 0x10);
                    u32 v51 = At<u32>((void*)v50, 0xC);
                    if (v51 == (u32)a2) {
                        u64 v52 = At<u64>((void*)l0, 0x18);
                        for (;;) {
                            u32 t33 = __atomic_load_n((u32*)((u8*)v52 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t34 = (u32)(t33 + 0x1u);
                            u32 t35 = t33;
                            u32 t36 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v52 + 0x8), &t35, t34, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t36 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v53 = At<u64>((void*)v50, 0x78);
                        u64 v54 = self->mUnk6F0260;
                        u64 t37 = (u64)(v50 + 0x3CD0ull);
                        u64 t38 = (u64)((v53 != 0x0ull) ? (u64)(u64)((u8*)v53 + 0xC8) : t37);
                        u64 v55 = At<u64>((void*)v54, 0x30);
                        u64 v56 = At<u64>((void*)v54, 0x38);
                        u64 v57 = (u64)Got_7101822E08;
                        u64 m65;
                        u64 m69;
                        if (v55 == v56) {
                            m65 = v57;
                            m69 = 0x0;
                        } else {
                            u64 v58 = At<u64>((void*)t38, 0x0);
                            u64 m61;
                            u64 m64;
                            u64 l5 = v55;
                            for (;;) {
                                u64 v59 = At<u64>((void*)l5, 0x10);
                                u64 v60 = At<u64>((void*)v59, 0x10);
                                if (v60 == v58) {
                                    u64 v61 = At<u64>((void*)v59, 0x18);
                                    u64 v62 = At<u64>((void*)t38, 0x8);
                                    if (v61 != v62) {
                                        u64 v63 = At<u64>((void*)l5, 0x8);
                                        if (v63 != v56) {
                                            l5 = v63;
                                            continue;
                                        } else {
                                            m61 = v57;
                                            m64 = 0x0;
                                            break;
                                        }
                                    } else {
                                        u64 v64 = At<u64>((void*)l5, 0x18);
                                        m61 = v64;
                                        m64 = v59;
                                        break;
                                    }
                                } else {
                                    u64 v65 = At<u64>((void*)l5, 0x8);
                                    if (v65 != v56) {
                                        l5 = v65;
                                        continue;
                                    } else {
                                        m61 = v57;
                                        m64 = 0x0;
                                        break;
                                    }
                                }
                            }
                            m65 = m61;
                            m69 = m64;
                        }
                        for (;;) {
                            u32 t39 = __atomic_load_n((u32*)((u8*)m65 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t40 = (u32)(t39 + 0x1u);
                            u32 t41 = t39;
                            u32 t42 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m65 + 0x8), &t41, t40, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t42 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        u32 m72;
                        for (;;) {
                            u32 t43 = __atomic_load_n((u32*)((u8*)m65 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t44 = (u32)(t43 - 0x1u);
                            u32 t45 = t43;
                            u32 t46 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m65 + 0x8), &t45, t44, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t46 != 0) {
                                continue;
                            } else {
                                m72 = t44;
                                break;
                            }
                        }
                        u64 m80;
                        if ((s32)m72 <= (s32)0x0u) {
                            u64 v66 = At<u64>((void*)m65, 0x0);
                            At<u64>(frame, 0x8) = m69;
                            u64 v67 = At<u64>((void*)v66, 0x8);
                            ((void (*)(u64))v67)(m65);
                            u64 v68 = At<u64>(frame, 0x8);
                            m80 = v68;
                        } else {
                            m80 = m69;
                        }
                        if (m80 == 0) {
                            m87 = v52;
                            m85 = 0xFFFFFFFF;
                            break;
                        } else {
                            u32 v69 = At<u32>((void*)m80, 0xC);
                            u64 r6 = Fn_71006885B4(self, a1, (u64)v69, a3);
                            m87 = v52;
                            m85 = r6;
                            break;
                        }
                    } else {
                        u64 v70 = At<u64>((void*)l0, 0x8);
                        l0 = v70;
                        continue;
                    }
                }
            }
            u32 m89;
            for (;;) {
                u32 t47 = __atomic_load_n((u32*)((u8*)m87 + 0x8), __ATOMIC_ACQUIRE);
                u32 t48 = (u32)(t47 - 0x1u);
                u32 t49 = t47;
                u32 t50 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m87 + 0x8), &t49, t48, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t50 != 0) {
                    continue;
                } else {
                    m89 = t48;
                    break;
                }
            }
            u64 m94;
            if ((s32)m89 <= (s32)0x0u) {
                u64 v71 = At<u64>((void*)m87, 0x0);
                u64 v72 = At<u64>((void*)v71, 0x8);
                ((void (*)(u64))v72)(m87);
                m94 = (u64)(u32)m85;
            } else {
                m94 = m85;
            }
            m101 = m94;
        }
        m110 = m101;
    }
    return m110;
}

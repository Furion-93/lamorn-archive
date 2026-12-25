// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u64 G_7101822E08 __asm__("g_7101822E08");
extern u8 G_7101882C40[] __asm__("g_7101882C40");
extern u64 G_7101882C58 __asm__("g_7101882C58");
u64 Fn_710042FD18(void*, u64) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*, u64) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*, u64) __asm__("Fn_7100507A34");
u64 Fn_ActivateObject3C29A0(void*, u64) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_Node55868C_ClearPending(void*, u64) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjBF5A00 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x18];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

void InitBF5A00(ObjBF5A00* self, u64 a1, u8* a2, f32 f0);

// 0x7100BF5A00
void InitBF5A00(ObjBF5A00* self, u64 a1, u8* a2, f32 f0) {
    alignas(16) u8 frame[0x10];
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x41435455u) {
        if ((s32)v0 <= (s32)0x5844454Bu) {
            if (v0 == 0x41435456u) {
                Fn_7100507A34(self, a1);
                return;
            } else {
                if (v0 == 0x49434D50u) {
                    Fn_Node55868C_ClearPending(self, a1);
                    return;
                } else {
                    if (v0 != 0x49435456u) {
                        Fn_710042FD18(self, a1);
                        return;
                    } else {
                        Fn_71005072C4(self, a1);
                        return;
                    }
                }
            }
        } else {
            if (v0 != 0x5844454Cu) {
                Fn_710042FD18(self, a1);
                return;
            } else {
                return;
            }
        }
    } else {
        if (v0 != 0xEE6DE1EDu) {
            if (v0 != 0x41434D50u) {
                Fn_710042FD18(self, a1);
                return;
            } else {
                Fn_ActivateObject3C29A0(self, a1);
                return;
            }
        } else {
            u32 v1 = self->mUnk38;
            u64 v2 = At<u64>(a2, 0x48);
            u32 m0;
            if ((u32)(v1 + 0x1u) != 0) {
                m0 = v1;
            } else {
                u64 v3 = self->mUnk30;
                u32 v4 = At<u32>((void*)v3, 0x8);
                m0 = v4;
            }
            u32 v5 = At<u32>((void*)v2, 0x8);
            u64 v6 = At<u64>(G_7101882C40, 0x8);
            u64 v7 = (u64)(s32)At<u32>(G_7101882C40, 0);
            u64 t0 = (u64)(v6 + (v7 << 2));
            u64 m7;
            if ((s32)(u32)v7 < (s32)0x1u) {
                m7 = v6;
            } else {
                u64 t1 = (u64)(v7 & 0x3FFFFFFFFFFFFFFFull);
                u64 m1;
                u64 l0 = v6;
                u64 l1 = t1;
                for (;;) {
                    u64 t2 = (u64)(l1 >> 1);
                    u64 t3 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
                    u64 t4 = (u64)(l1 + t3);
                    u64 t5 = (u64)&((f32*)(l0))[t2];
                    u32 v8 = At<u32>((void*)t5, 0x0);
                    u64 t6 = (u64)((v8 < v5) ? t4 : t2);
                    u64 t7 = (u64)((v8 < v5) ? (u64)(u64)((u8*)t5 + 0x4) : l0);
                    if ((s64)t6 > (s64)0x0ull) {
                        u64 nl0 = t7;
                        u64 nl1 = t6;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m1 = t7;
                        break;
                    }
                }
                m7 = m1;
            }
            u32 m17;
            if (t0 == m7) {
                self->mUnk38 = 0xFFFFFFFF;
                u64 v9 = self->mUnk30;
                u32 v10 = At<u32>((void*)v9, 0x8);
                m17 = v10;
            } else {
                u32 v11 = At<u32>((void*)m7, 0x0);
                u32 m13;
                if (v11 <= v5) {
                    u64 v12 = G_7101882C58;
                    u32 m10;
                    if (v12 == 0) {
                        self->mUnk38 = 0xFFFFFFFF;
                        u64 v13 = self->mUnk30;
                        u32 v14 = At<u32>((void*)v13, 0x8);
                        m10 = v14;
                    } else {
                        u64 t8 = (u64)(m7 - v6);
                        u64 t9 = (u64)((u8*)v12) + t8;
                        u32 v15 = At<u32>((void*)t9, 0x0);
                        self->mUnk38 = v15;
                        u32 m8;
                        if ((u32)(v15 + 0x1u) != 0) {
                            m8 = v15;
                        } else {
                            u64 v16 = self->mUnk30;
                            u32 v17 = At<u32>((void*)v16, 0x8);
                            m8 = v17;
                        }
                        m10 = m8;
                    }
                    m13 = m10;
                } else {
                    self->mUnk38 = 0xFFFFFFFF;
                    u64 v18 = self->mUnk30;
                    u32 v19 = At<u32>((void*)v18, 0x8);
                    m13 = v19;
                }
                m17 = m13;
            }
            u64 m86;
            if (m17 == m0) {
                m86 = (u64)(u64)self;
            } else {
                u64 v20 = self->mUnk10;
                u64 v21 = At<u64>((void*)v20, 0x38);
                u32 v22 = At<u32>((void*)v20, 0x30);
                u64 t10 = (u64)(s32)v22;
                u64 m81;
                if (v22 == 0) {
                    u64 t11 = (u64)(v21 + (t10 << 6));
                    u64 m45;
                    if (v21 == t11) {
                        m45 = (u64)(u64)self;
                    } else {
                        u64 v23 = G_7101822E08;
                        u64 m40;
                        f32 l2 = f0;
                        u64 l3 = (u64)(u64)self;
                        u64 l4 = v21;
                        u64 l5 = v21;
                        u64 l6 = (u64)v22;
                        for (;;) {
                            u64 v24 = At<u64>((void*)l4, 0x20);
                            u32 v25 = At<u32>((void*)v24, 0x8);
                            u64 m36;
                            u64 m35;
                            u64 m34;
                            if (v25 == m17) {
                                At<u64>(frame, 0x0) = 0x0;
                                At<u64>(frame, 0x8) = v23;
                                for (;;) {
                                    u32 t12 = __atomic_load_n((u32*)((u8*)v23 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t13 = (u32)(t12 + 0x1u);
                                    u32 t14 = t12;
                                    u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v23 + 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t15 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 r7 = Fn_FireConnection(self, a1, l4, (frame + 0x0), (u8*)a2 + 0x8);
                                u64 v26 = At<u64>(frame, 0x8);
                                u32 m22;
                                for (;;) {
                                    u32 t16 = __atomic_load_n((u32*)((u8*)v26 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t17 = (u32)(t16 - 0x1u);
                                    u32 t18 = t16;
                                    u32 t19 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v26 + 0x8), &t18, t17, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t19 != 0) {
                                        continue;
                                    } else {
                                        m22 = t17;
                                        break;
                                    }
                                }
                                u64 m23;
                                if ((s32)m22 <= (s32)0x0u) {
                                    u64 v27 = At<u64>(frame, 0x8);
                                    u64 v28 = At<u64>((void*)v27, 0x0);
                                    u64 v29 = At<u64>((void*)v28, 0x8);
                                    u64 r8 = ((u64 (*)(u64))v29)(v27);
                                    m23 = r8;
                                } else {
                                    m23 = r7;
                                }
                                u64 v30 = At<u64>((void*)v20, 0x38);
                                u32 v31 = At<u32>((void*)v20, 0x30);
                                m36 = (u64)v31;
                                m35 = v30;
                                m34 = m23;
                            } else {
                                u64 m33;
                                u64 m32;
                                u64 m31;
                                if (v25 == 0x8Cu) {
                                    At<u64>(frame, 0x0) = 0x0;
                                    At<u64>(frame, 0x8) = v23;
                                    for (;;) {
                                        u32 t20 = __atomic_load_n((u32*)((u8*)v23 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t21 = (u32)(t20 + 0x1u);
                                        u32 t22 = t20;
                                        u32 t23 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v23 + 0x8), &t22, t21, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t23 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u64 r9 = Fn_FireConnection(self, a1, l4, (frame + 0x0), (u8*)a2 + 0x8);
                                    u64 v32 = At<u64>(frame, 0x8);
                                    u32 m28;
                                    for (;;) {
                                        u32 t24 = __atomic_load_n((u32*)((u8*)v32 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t25 = (u32)(t24 - 0x1u);
                                        u32 t26 = t24;
                                        u32 t27 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v32 + 0x8), &t26, t25, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t27 != 0) {
                                            continue;
                                        } else {
                                            m28 = t25;
                                            break;
                                        }
                                    }
                                    u64 m29;
                                    if ((s32)m28 <= (s32)0x0u) {
                                        u64 v33 = At<u64>(frame, 0x8);
                                        u64 v34 = At<u64>((void*)v33, 0x0);
                                        u64 v35 = At<u64>((void*)v34, 0x8);
                                        u64 r10 = ((u64 (*)(u64))v35)(v33);
                                        m29 = r10;
                                    } else {
                                        m29 = r9;
                                    }
                                    u64 v36 = At<u64>((void*)v20, 0x38);
                                    u32 v37 = At<u32>((void*)v20, 0x30);
                                    m33 = (u64)v37;
                                    m32 = v36;
                                    m31 = m29;
                                } else {
                                    m33 = l6;
                                    m32 = l5;
                                    m31 = l3;
                                }
                                m36 = m33;
                                m35 = m32;
                                m34 = m31;
                            }
                            u64 t28 = (u64)(s32)(u32)m36;
                            u64 t29 = (u64)(m35 + (t28 << 6));
                            u64 m39;
                            if ((u64)(u64)((u8*)l4 + 0x40) == t29) {
                                m39 = (u64)(u64)(u8*)l4 + 0x40;
                            } else {
                                u64 m38;
                                u64 l7 = (u64)(u64)(u8*)l4 + 0x40;
                                for (;;) {
                                    u32 v38 = At<u32>((void*)l7, 0x0);
                                    if (v38 == 0x5FD3EB3Du) {
                                        m38 = l7;
                                        break;
                                    } else {
                                        if ((u64)(u64)((u8*)l7 + 0x40) != t29) {
                                            l7 = (u64)(u64)(u8*)l7 + 0x40;
                                            continue;
                                        } else {
                                            m38 = t29;
                                            break;
                                        }
                                    }
                                }
                                m39 = m38;
                            }
                            if (m39 != t11) {
                                u64 nl3 = m34;
                                u64 nl4 = m39;
                                u64 nl5 = m35;
                                u64 nl6 = m36;
                                l3 = nl3;
                                l4 = nl4;
                                l5 = nl5;
                                l6 = nl6;
                                continue;
                            } else {
                                m40 = m34;
                                break;
                            }
                        }
                        m45 = m40;
                    }
                    m81 = m45;
                } else {
                    u64 t30 = (u64)(t10 << 6);
                    u64 m76;
                    u64 l8 = t30;
                    u64 l9 = v21;
                    for (;;) {
                        u32 v39 = At<u32>((void*)l9, 0x0);
                        if (v39 == 0x5FD3EB3Du) {
                            u64 t31 = (u64)(v21 + (t10 << 6));
                            if (l9 == t31) {
                                m76 = (u64)(u64)self;
                                break;
                            } else {
                                u64 v40 = G_7101822E08;
                                u64 m71;
                                f32 l10 = f0;
                                u64 l11 = (u64)(u64)self;
                                u64 l12 = l9;
                                u64 l13 = v21;
                                u64 l14 = (u64)v22;
                                for (;;) {
                                    u64 v41 = At<u64>((void*)l12, 0x20);
                                    u32 v42 = At<u32>((void*)v41, 0x8);
                                    u64 m67;
                                    u64 m66;
                                    u64 m65;
                                    if (v42 == m17) {
                                        At<u64>(frame, 0x0) = 0x0;
                                        At<u64>(frame, 0x8) = v40;
                                        for (;;) {
                                            u32 t32 = __atomic_load_n((u32*)((u8*)v40 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t33 = (u32)(t32 + 0x1u);
                                            u32 t34 = t32;
                                            u32 t35 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v40 + 0x8), &t34, t33, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t35 != 0) {
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        u64 r11 = Fn_FireConnection(self, a1, l12, (frame + 0x0), (u8*)a2 + 0x8);
                                        u64 v43 = At<u64>(frame, 0x8);
                                        u32 m53;
                                        for (;;) {
                                            u32 t36 = __atomic_load_n((u32*)((u8*)v43 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t37 = (u32)(t36 - 0x1u);
                                            u32 t38 = t36;
                                            u32 t39 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v43 + 0x8), &t38, t37, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t39 != 0) {
                                                continue;
                                            } else {
                                                m53 = t37;
                                                break;
                                            }
                                        }
                                        u64 m54;
                                        if ((s32)m53 <= (s32)0x0u) {
                                            u64 v44 = At<u64>(frame, 0x8);
                                            u64 v45 = At<u64>((void*)v44, 0x0);
                                            u64 v46 = At<u64>((void*)v45, 0x8);
                                            u64 r12 = ((u64 (*)(u64))v46)(v44);
                                            m54 = r12;
                                        } else {
                                            m54 = r11;
                                        }
                                        u64 v47 = At<u64>((void*)v20, 0x38);
                                        u32 v48 = At<u32>((void*)v20, 0x30);
                                        m67 = (u64)v48;
                                        m66 = v47;
                                        m65 = m54;
                                    } else {
                                        u64 m64;
                                        u64 m63;
                                        u64 m62;
                                        if (v42 == 0x8Cu) {
                                            At<u64>(frame, 0x0) = 0x0;
                                            At<u64>(frame, 0x8) = v40;
                                            for (;;) {
                                                u32 t40 = __atomic_load_n((u32*)((u8*)v40 + 0x8), __ATOMIC_ACQUIRE);
                                                u32 t41 = (u32)(t40 + 0x1u);
                                                u32 t42 = t40;
                                                u32 t43 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v40 + 0x8), &t42, t41, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                if (t43 != 0) {
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            u64 r13 = Fn_FireConnection(self, a1, l12, (frame + 0x0), (u8*)a2 + 0x8);
                                            u64 v49 = At<u64>(frame, 0x8);
                                            u32 m59;
                                            for (;;) {
                                                u32 t44 = __atomic_load_n((u32*)((u8*)v49 + 0x8), __ATOMIC_ACQUIRE);
                                                u32 t45 = (u32)(t44 - 0x1u);
                                                u32 t46 = t44;
                                                u32 t47 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v49 + 0x8), &t46, t45, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                if (t47 != 0) {
                                                    continue;
                                                } else {
                                                    m59 = t45;
                                                    break;
                                                }
                                            }
                                            u64 m60;
                                            if ((s32)m59 <= (s32)0x0u) {
                                                u64 v50 = At<u64>(frame, 0x8);
                                                u64 v51 = At<u64>((void*)v50, 0x0);
                                                u64 v52 = At<u64>((void*)v51, 0x8);
                                                u64 r14 = ((u64 (*)(u64))v52)(v50);
                                                m60 = r14;
                                            } else {
                                                m60 = r13;
                                            }
                                            u64 v53 = At<u64>((void*)v20, 0x38);
                                            u32 v54 = At<u32>((void*)v20, 0x30);
                                            m64 = (u64)v54;
                                            m63 = v53;
                                            m62 = m60;
                                        } else {
                                            m64 = l14;
                                            m63 = l13;
                                            m62 = l11;
                                        }
                                        m67 = m64;
                                        m66 = m63;
                                        m65 = m62;
                                    }
                                    u64 t48 = (u64)(s32)(u32)m67;
                                    u64 t49 = (u64)(m66 + (t48 << 6));
                                    u64 m70;
                                    if ((u64)(u64)((u8*)l12 + 0x40) == t49) {
                                        m70 = (u64)(u64)(u8*)l12 + 0x40;
                                    } else {
                                        u64 m69;
                                        u64 l15 = (u64)(u64)(u8*)l12 + 0x40;
                                        for (;;) {
                                            u32 v55 = At<u32>((void*)l15, 0x0);
                                            if (v55 == 0x5FD3EB3Du) {
                                                m69 = l15;
                                                break;
                                            } else {
                                                if ((u64)(u64)((u8*)l15 + 0x40) != t49) {
                                                    l15 = (u64)(u64)(u8*)l15 + 0x40;
                                                    continue;
                                                } else {
                                                    m69 = t49;
                                                    break;
                                                }
                                            }
                                        }
                                        m70 = m69;
                                    }
                                    if (m70 != t31) {
                                        u64 nl11 = m65;
                                        u64 nl12 = m70;
                                        u64 nl13 = m66;
                                        u64 nl14 = m67;
                                        l11 = nl11;
                                        l12 = nl12;
                                        l13 = nl13;
                                        l14 = nl14;
                                        continue;
                                    } else {
                                        m71 = m65;
                                        break;
                                    }
                                }
                                m76 = m71;
                                break;
                            }
                        } else {
                            u64 t50 = (u64)(l8 - 0x40ull);
                            if (l8 != 0x40ull) {
                                u64 nl8 = t50;
                                u64 nl9 = (u64)(u64)(u8*)l9 + 0x40;
                                l8 = nl8;
                                l9 = nl9;
                                continue;
                            } else {
                                m76 = (u64)(u64)self;
                                break;
                            }
                        }
                    }
                    m81 = m76;
                }
                m86 = m81;
            }
            return;
        }
    }
}

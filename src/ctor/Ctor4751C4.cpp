// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182A000[] __asm__("g_710182A000");
extern u8 G_710182A050[] __asm__("g_710182A050") __attribute__((aligned(8)));
bool Fn_7100BAFB94(void*, u64, u64) __asm__("Fn_7100BAFB94");
void Fn_AcquireAsset(u64) __asm__("_Z12AcquireAssetP11AssetObject");
u64 Fn_nn_os() __asm__("_ZN2nn2os13GetSystemTickEv");

struct Obj4751C4 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u8 mUnk28;  // 0x28
};

u32 Fn_71004751C4(Obj4751C4* self, u64 a1, u32 a2, u64 a3, u64 a4) __asm__("Fn_71004751C4");

// 0x71004751C4
u32 Fn_71004751C4(Obj4751C4* self, u64 a1, u32 a2, u64 a3, u64 a4) {
    u32 v0 = (u32)self->mUnk28;
    if (((v0 >> 0) & 1) != 0) {
        if (((v0 >> 2) & 1) != 0) {
            return 0x1;
        } else {
            u64 r0 = Fn_nn_os();
            bool r1 = Fn_7100BAFB94(self, a1, a4);
            u32 m91;
            if (!r1) {
                m91 = 0x0;
            } else {
                u32 v1 = self->mUnk10;
                u32 t0 = (u32)(((u64)((u64)a3 & 0xFF00000000ull) == 0) ? v1 : (u32)a3);
                u32 v2 = self->mUnk20;
                u32 v3 = self->mUnk24;
                u64 t1 = (u64)(s32)v3;
                u64 m8;
                u32 m10;
                u64 m9;
                if ((s32)(u32)t1 >= (s32)v2) {
                    m8 = (u64)v2;
                    m10 = v1;
                    m9 = (u64)t0;
                } else {
                    u64 t2 = (u64)(t1 << 4);
                    u64 m5;
                    u64 m6;
                    u64 l0 = t1;
                    u64 l1 = (u64)t0;
                    u64 l2 = t2;
                    for (;;) {
                        u64 v4 = self->mUnk18;
                        u64 t3 = (u64)((u8*)v4) + l2;
                        u64 v5 = At<u64>((void*)t3, 0x0);
                        u64 t4 = __atomic_load_n((u64*)((u8*)v5 + 0x38), __ATOMIC_ACQUIRE);
                        u64 m4;
                        if (t4 == 0) {
                            u32 t5 = (u32)((u32)l1 - 0x1u);
                            m4 = (u64)t5;
                        } else {
                            u64 v6 = At<u64>((void*)t4, 0x0);
                            u64 m2;
                            if (v6 == 0) {
                                u32 t6 = (u32)((u32)l1 - 0x1u);
                                m2 = (u64)t6;
                            } else {
                                u32 v7 = self->mUnk24;
                                if (!((u32)l0 != v7)) {
                                    u32 t7 = (u32)(v7 + 0x1u);
                                    self->mUnk24 = t7;
                                }
                                m2 = l1;
                            }
                            m4 = m2;
                        }
                        u64 v8 = (u64)(s32)self->mUnk20;
                        if ((s64)(u64)((u64)l0 + 0x1) < (s64)v8) {
                            u64 nl0 = (u64)((u64)l0 + 0x1);
                            u64 nl1 = m4;
                            u64 nl2 = (u64)((u64)l2 + 0x10);
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            m5 = v8;
                            m6 = m4;
                            break;
                        }
                    }
                    u32 v9 = self->mUnk10;
                    m8 = m5;
                    m10 = v9;
                    m9 = m6;
                }
                u32 m36;
                if ((u32)a2 != 0x1u) {
                    m36 = m10;
                } else {
                    u32 m33;
                    if ((s32)(u32)m8 >= (s32)m10) {
                        m33 = m10;
                    } else {
                        u64 t8 = (u64)(s32)(u32)m8;
                        u64 m28;
                        u64 l3 = t8;
                        for (;;) {
                            u64 v10 = self->mUnk18;
                            u64 t9 = (u64)(v10 + (l3 << 4));
                            u32 v11 = (u32)At<u8>((void*)t9, 0x8);
                            if (v11 == 0) {
                                u64 v12 = At<u64>((void*)t9, 0x0);
                                u32 t10 = __atomic_load_n((u32*)((u8*)v12 + 0x4), __ATOMIC_ACQUIRE);
                                if (t10 == 0) {
                                    At<u8>((void*)t9, 0x8) = 0x0;
                                } else {
                                    u64 l4 = (u64)t10;
                                    for (;;) {
                                        u32 t11 = __atomic_load_n((u32*)((u8*)v12 + 0x4), __ATOMIC_ACQUIRE);
                                        if (t11 != (u32)l4) {
                                            if (((0x0u >> 0) & 1) != 0) {
                                                At<u8>((void*)t9, 0x8) = 0x1;
                                                u32 v13 = self->mUnk20;
                                                if (!(v13 != (u32)l3)) {
                                                    u32 t12 = (u32)(v13 + 0x1u);
                                                    self->mUnk20 = t12;
                                                }
                                                u64 v14 = At<u64>((void*)t9, 0x0);
                                                u64 t13 = __atomic_load_n((u64*)((u8*)v14 + 0x38), __ATOMIC_ACQUIRE);
                                                if (t13 == 0) {
                                                    break;
                                                } else {
                                                    u64 v15 = At<u64>((void*)t13, 0x0);
                                                    u32 v16 = self->mUnk24;
                                                    if ((v15 != 0x0ull) ? v16 != (u32)l3 : 1) {
                                                        break;
                                                    } else {
                                                        u32 t14 = (u32)((u32)l3 + 0x1u);
                                                        self->mUnk24 = t14;
                                                        break;
                                                    }
                                                }
                                            } else {
                                                if (t11 != 0) {
                                                    l4 = (u64)t11;
                                                    continue;
                                                } else {
                                                    At<u8>((void*)t9, 0x8) = 0x0;
                                                    break;
                                                }
                                            }
                                        } else {
                                            u32 t15 = (u32)((u32)l4 + 0x1u);
                                            u32 t16 = t11;
                                            u32 t17 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v12 + 0x4), &t16, t15, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t17 != 0) {
                                                if (((0x0u >> 0) & 1) != 0) {
                                                    At<u8>((void*)t9, 0x8) = 0x1;
                                                    u32 v17 = self->mUnk20;
                                                    if (!(v17 != (u32)l3)) {
                                                        u32 t18 = (u32)(v17 + 0x1u);
                                                        self->mUnk20 = t18;
                                                    }
                                                    u64 v18 = At<u64>((void*)t9, 0x0);
                                                    u64 t19 = __atomic_load_n((u64*)((u8*)v18 + 0x38), __ATOMIC_ACQUIRE);
                                                    if (t19 == 0) {
                                                        break;
                                                    } else {
                                                        u64 v19 = At<u64>((void*)t19, 0x0);
                                                        u32 v20 = self->mUnk24;
                                                        if ((v19 != 0x0ull) ? v20 != (u32)l3 : 1) {
                                                            break;
                                                        } else {
                                                            u32 t20 = (u32)((u32)l3 + 0x1u);
                                                            self->mUnk24 = t20;
                                                            break;
                                                        }
                                                    }
                                                } else {
                                                    if (t11 != 0) {
                                                        l4 = (u64)t11;
                                                        continue;
                                                    } else {
                                                        At<u8>((void*)t9, 0x8) = 0x0;
                                                        break;
                                                    }
                                                }
                                            } else {
                                                if (((0x1u >> 0) & 1) == 0) {
                                                    if (t11 != 0) {
                                                        l4 = (u64)t11;
                                                        continue;
                                                    } else {
                                                        At<u8>((void*)t9, 0x8) = 0x0;
                                                        break;
                                                    }
                                                } else {
                                                    At<u8>((void*)t9, 0x8) = 0x1;
                                                    u32 v21 = self->mUnk20;
                                                    if (!(v21 != (u32)l3)) {
                                                        u32 t21 = (u32)(v21 + 0x1u);
                                                        self->mUnk20 = t21;
                                                    }
                                                    u64 v22 = At<u64>((void*)t9, 0x0);
                                                    u64 t22 = __atomic_load_n((u64*)((u8*)v22 + 0x38), __ATOMIC_ACQUIRE);
                                                    if (t22 == 0) {
                                                        break;
                                                    } else {
                                                        u64 v23 = At<u64>((void*)t22, 0x0);
                                                        u32 v24 = self->mUnk24;
                                                        if ((v23 != 0x0ull) ? v24 != (u32)l3 : 1) {
                                                            break;
                                                        } else {
                                                            u32 t23 = (u32)((u32)l3 + 0x1u);
                                                            self->mUnk24 = t23;
                                                            break;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                u32 v25 = self->mUnk20;
                                if (!(v25 != (u32)l3)) {
                                    u32 t24 = (u32)(v25 + 0x1u);
                                    self->mUnk20 = t24;
                                }
                                u64 v26 = At<u64>((void*)t9, 0x0);
                                u64 t25 = __atomic_load_n((u64*)((u8*)v26 + 0x38), __ATOMIC_ACQUIRE);
                                if (!(t25 == 0)) {
                                    u64 v27 = At<u64>((void*)t25, 0x0);
                                    u32 v28 = self->mUnk24;
                                    if (!((v27 != 0x0ull) ? v28 != (u32)l3 : 1)) {
                                        u32 t26 = (u32)((u32)l3 + 0x1u);
                                        self->mUnk24 = t26;
                                    }
                                }
                            }
                            u64 v29 = (u64)(s32)self->mUnk10;
                            if ((s64)(u64)((u64)l3 + 0x1) < (s64)v29) {
                                l3 = (u64)((u64)l3 + 0x1);
                                continue;
                            } else {
                                m28 = v29;
                                break;
                            }
                        }
                        m33 = (u32)m28;
                    }
                    m36 = m33;
                }
                u32 m84;
                if ((s32)(u32)m9 < (s32)0x1u) {
                    u32 v30 = self->mUnk24;
                    u32 v31 = (u32)self->mUnk28;
                    u32 t27 = (u32)((v30 == m36) ? 1 : 0);
                    u32 t28 = (u32)(v31 & 0xFFFFFFFBu);
                    u32 t29 = (u32)(t28 | (t27 << 2));
                    self->mUnk28 = (u8)t29;
                    m84 = t27;
                } else {
                    u32 v32 = self->mUnk20;
                    u32 m77;
                    if ((s32)v32 >= (s32)m36) {
                        u32 v33 = self->mUnk24;
                        u32 v34 = (u32)self->mUnk28;
                        u32 t30 = (u32)((v33 == m36) ? 1 : 0);
                        u32 t31 = (u32)(v34 & 0xFFFFFFFBu);
                        u32 t32 = (u32)(t31 | (t30 << 2));
                        self->mUnk28 = (u8)t32;
                        m77 = t30;
                    } else {
                        u64 t33 = (u64)(s32)v32;
                        u32 t34 = (u32)(v32 + (u32)m9);
                        u32 m68;
                        if ((u64)((u64)a4 & 0xFF00000000ull) == 0) {
                            u64 t35 = (u64)(t33 << 4);
                            u64 t36 = (u64)(t33 + 0x1ull);
                            u64 m49;
                            u64 l5 = t35;
                            u64 l6 = t36;
                            u64 l7 = (u64)v32;
                            u64 l8 = (u64)t34;
                            for (;;) {
                                u64 v35 = self->mUnk18;
                                u64 t37 = (u64)(v35 + l5);
                                u32 v36 = (u32)At<u8>((void*)t37, 0x8);
                                if (!(v36 != 0)) {
                                    u64 t38 = (u64)((u8*)v35) + l5;
                                    u64 v37 = At<u64>((void*)t38, 0x0);
                                    Fn_AcquireAsset(v37);
                                    At<u8>((void*)t37, 0x8) = 0x1;
                                }
                                u32 v38 = self->mUnk20;
                                u32 t39 = (u32)(v38 + 0x1u);
                                self->mUnk20 = t39;
                                u64 t40 = (u64)((u8*)v35) + l5;
                                u64 v39 = At<u64>((void*)t40, 0x0);
                                u64 t41 = __atomic_load_n((u64*)((u8*)v39 + 0x38), __ATOMIC_ACQUIRE);
                                u64 m40;
                                if (t41 == 0) {
                                    m40 = l8;
                                } else {
                                    u64 v40 = At<u64>((void*)t41, 0x0);
                                    u64 m38;
                                    if (v40 == 0) {
                                        m38 = l8;
                                    } else {
                                        u32 v41 = self->mUnk24;
                                        u32 t42 = (u32)((u32)l8 + 0x1u);
                                        if (!((u32)l7 != v41)) {
                                            u32 t43 = (u32)(v41 + 0x1u);
                                            self->mUnk24 = t43;
                                        }
                                        m38 = (u64)t42;
                                    }
                                    m40 = m38;
                                }
                                u64 v42 = (u64)(s32)self->mUnk10;
                                if ((s64)l6 >= (s64)v42) {
                                    m49 = v42;
                                    break;
                                } else {
                                    u64 t44 = (u64)(s32)(u32)m40;
                                    u32 t45 = (u32)((u32)l7 + 0x1u);
                                    if ((s64)l6 < (s64)t44) {
                                        u64 nl5 = (u64)((u64)l5 + 0x10);
                                        u64 nl6 = (u64)((u64)l6 + 0x1);
                                        u64 nl7 = (u64)t45;
                                        u64 nl8 = m40;
                                        l5 = nl5;
                                        l6 = nl6;
                                        l7 = nl7;
                                        l8 = nl8;
                                        continue;
                                    } else {
                                        m49 = v42;
                                        break;
                                    }
                                }
                            }
                            u32 v43 = self->mUnk24;
                            u32 v44 = (u32)self->mUnk28;
                            u32 t46 = (u32)((v43 == (u32)m49) ? 1 : 0);
                            u32 t47 = (u32)(v44 & 0xFFFFFFFBu);
                            u32 t48 = (u32)(t47 | (t46 << 2));
                            self->mUnk28 = (u8)t48;
                            m68 = t46;
                        } else {
                            f32 t49 = __builtin_bit_cast(f32, (u32)a4);
                            u64 t50 = (u64)(t33 << 4);
                            u64 t51 = (u64)(t33 + 0x1ull);
                            u32 m59;
                            u64 l9 = t50;
                            u64 l10 = (u64)v32;
                            u64 l11 = (u64)t34;
                            u64 l12 = t51;
                            for (;;) {
                                u64 v45 = self->mUnk18;
                                u64 t52 = (u64)(v45 + l9);
                                u32 v46 = (u32)At<u8>((void*)t52, 0x8);
                                if (!(v46 != 0)) {
                                    u64 t53 = (u64)((u8*)v45) + l9;
                                    u64 v47 = At<u64>((void*)t53, 0x0);
                                    Fn_AcquireAsset(v47);
                                    At<u8>((void*)t52, 0x8) = 0x1;
                                }
                                u32 v48 = self->mUnk20;
                                u32 t54 = (u32)(v48 + 0x1u);
                                self->mUnk20 = t54;
                                u64 t55 = (u64)((u8*)v45) + l9;
                                u64 v49 = At<u64>((void*)t55, 0x0);
                                u64 t56 = __atomic_load_n((u64*)((u8*)v49 + 0x38), __ATOMIC_ACQUIRE);
                                u64 m53;
                                if (t56 == 0) {
                                    m53 = l11;
                                } else {
                                    u64 v50 = At<u64>((void*)t56, 0x0);
                                    u64 m51;
                                    if (v50 == 0) {
                                        m51 = l11;
                                    } else {
                                        u32 v51 = self->mUnk24;
                                        u32 t57 = (u32)((u32)l11 + 0x1u);
                                        if (!((u32)l10 != v51)) {
                                            u32 t58 = (u32)(v51 + 0x1u);
                                            self->mUnk24 = t58;
                                        }
                                        m51 = (u64)t57;
                                    }
                                    m53 = m51;
                                }
                                u64 r4 = Fn_nn_os();
                                u64 t59 = (u64)(r4 - r0);
                                f32 v52 = At<f32>(G_710182A050, 0);
                                f32 t60 = (f32)(s64)t59;
                                f32 t61 = v52 * t60;
                                if (t61 > t49) {
                                    m59 = 0x0;
                                    break;
                                } else {
                                    u64 v53 = (u64)(s32)self->mUnk10;
                                    if ((s64)l12 >= (s64)v53) {
                                        u32 v54 = self->mUnk24;
                                        u32 v55 = (u32)self->mUnk28;
                                        u32 t62 = (u32)((v54 == (u32)v53) ? 1 : 0);
                                        u32 t63 = (u32)(v55 & 0xFFFFFFFBu);
                                        u32 t64 = (u32)(t63 | (t62 << 2));
                                        self->mUnk28 = (u8)t64;
                                        m59 = t62;
                                        break;
                                    } else {
                                        u64 t65 = (u64)(s32)(u32)m53;
                                        u32 t66 = (u32)((u32)l10 + 0x1u);
                                        if ((s64)l12 < (s64)t65) {
                                            u64 nl9 = (u64)((u64)l9 + 0x10);
                                            u64 nl10 = (u64)t66;
                                            u64 nl11 = m53;
                                            u64 nl12 = (u64)((u64)l12 + 0x1);
                                            l9 = nl9;
                                            l10 = nl10;
                                            l11 = nl11;
                                            l12 = nl12;
                                            continue;
                                        } else {
                                            u32 v56 = self->mUnk24;
                                            u32 v57 = (u32)self->mUnk28;
                                            u32 t67 = (u32)((v56 == (u32)v53) ? 1 : 0);
                                            u32 t68 = (u32)(v57 & 0xFFFFFFFBu);
                                            u32 t69 = (u32)(t68 | (t67 << 2));
                                            self->mUnk28 = (u8)t69;
                                            m59 = t67;
                                            break;
                                        }
                                    }
                                }
                            }
                            m68 = m59;
                        }
                        m77 = m68;
                    }
                    m84 = m77;
                }
                m91 = m84;
            }
            return m91;
        }
    } else {
        return 0x0;
    }
}

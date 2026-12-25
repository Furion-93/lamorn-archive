// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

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

void Fn_710044B23C(u64, void*, void*, f32, f32, f32) __asm__("Fn_710044B23C");
Result Fn_710044B380(void*, void*, u32, u32, u32) __asm__("Fn_710044B380");
Floats3f Fn_710044B9A8(u64, void*, u32) __asm__("Fn_710044B9A8");
void Fn_710044B9BC(void*, u32) __asm__("Fn_710044B9BC");
void Fn_710044BB78(void*, u64) __asm__("Fn_710044BB78");
void Fn_ConfigArray_Reserve(void*, u64) __asm__("_ZN11ConfigArray7ReserveEm");
void Fn_RemoveKey1E0C64(u64, void*, u32) __asm__("_Z15RemoveKey1E0C64P14KeyTable1E0C64PK13KeyPair1E0C64");

struct Obj44AFFC {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
};

void Fn_710044AFFC(Obj44AFFC* self, u8* a1, u8* a2) __asm__("Fn_710044AFFC");

// 0x710044AFFC
void Fn_710044AFFC(Obj44AFFC* self, u8* a1, u8* a2) {
    alignas(4) u8 loc14[0x1C];
    alignas(16) u8 loc0[0x14];
    u32 v0 = At<u32>(a2, 0xC);
    u32 t0 = (u32)(v0 - 0x4B0u);
    if (t0 <= 0x13u) {
        u32 v1 = At<u32>(a2, 0x10);
        u32 v2 = At<u32>(a2, 0x14);
        u32 v3 = At<u32>(a2, 0x8);
        At<u64>(loc14, 0xC) = 0x0;
        At<u64>(loc14, 0x14) = 0x0;
        At<u32>(loc14, 0x8) = v2;
        u32 t1 = (u32)(v2 ^ v0);
        u32 t2 = (u32)(t1 ^ v1);
        u32 v4 = self->mUnk00;
        At<u32>(loc14, 0x0) = v4;
        At<u32>(loc14, 0x4) = t2;
        if (v3 >= 0x2u) {
            if (!(v3 != 0x2u)) {
                u64 v5 = (u64)(s32)self->mUnk08;
                if (!((u32)v5 == 0)) {
                    u64 v6 = self->mUnk10;
                    u64 l0 = v5;
                    u64 l1 = v6;
                    for (;;) {
                        u32 v7 = At<u32>((void*)l1, 0x0);
                        if (v7 == t2) {
                            u64 v8 = self->mUnk20;
                            if (v8 == 0) {
                                break;
                            } else {
                                u64 t3 = (u64)(a1) + 0x6F02D8ull;
                                u64 v9 = At<u64>((void*)t3, 0x0);
                                u64 v10 = At<u64>((void*)v9, 0x8);
                                Fn_RemoveKey1E0C64(v10, (loc14 + 0x0), (u64)v1);
                                Fn_710044B9BC((u8*)self + 0x8, (u64)t2);
                                break;
                            }
                        } else {
                            u64 t4 = (u64)(l0 - 0x1ull);
                            if (l0 == 0x1ull) {
                                break;
                            } else {
                                u64 nl0 = t4;
                                u64 nl1 = (u64)((u64)l1 + 0x4);
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            }
                        }
                    }
                }
            }
        } else {
            u64 v11 = (u64)(s32)self->mUnk08;
            if ((u32)v11 != 0) {
                u64 v12 = self->mUnk10;
                u64 l2 = 0x0;
                u64 l3 = v12;
                u64 l4 = v11;
                for (;;) {
                    u32 v13 = At<u32>((void*)l3, 0x0);
                    if (v13 == t2) {
                        u64 v14 = self->mUnk20;
                        if (v14 == 0) {
                            if ((u32)v11 <= 0x3u) {
                                u32 t5 = (u32)(v0 & 0x1u);
                                u32 t6 = (u32)((v3 == 0x1u) ? 1 : 0);
                                new ((loc0 + 0x0)) Result(Fn_710044B380(a1, (loc14 + 0x8), (u64)v1, (u64)t6, (u64)t5));
                                u64 v15 = At<u64>(loc0, 0x0);
                                if (!(v15 == 0)) {
                                    u32 v16 = self->mUnk08;
                                    u32 v17 = self->mUnk0C;
                                    u32 m21;
                                    if ((s32)v16 >= (s32)v17) {
                                        u32 t7 = (u32)(v17 << 1);
                                        u32 t8 = (u32)((v17 == 0x0u) ? 0x4u : t7);
                                        u64 t9 = (u64)(s32)t8;
                                        Fn_ConfigArray_Reserve((u8*)self + 0x8, t9);
                                        u32 v18 = self->mUnk08;
                                        m21 = v18;
                                    } else {
                                        m21 = v16;
                                    }
                                    u64 v19 = self->mUnk10;
                                    u32 t10 = (u32)(m21 + 0x1u);
                                    self->mUnk08 = t10;
                                    u64 t11 = (u64)((u8*)v19) + ((u64)(s32)m21 << 2);
                                    At<u32>((void*)t11, 0x0) = t2;
                                    u32 v20 = self->mUnk18;
                                    u32 v21 = self->mUnk1C;
                                    u32 m22;
                                    if ((s32)v20 >= (s32)v21) {
                                        u32 t12 = (u32)(v21 << 1);
                                        u32 t13 = (u32)((v21 == 0x0u) ? 0x4u : t12);
                                        u64 t14 = (u64)(s32)t13;
                                        Fn_710044BB78((u8*)self + 0x18, t14);
                                        u32 v22 = self->mUnk18;
                                        m22 = v22;
                                    } else {
                                        m22 = v20;
                                    }
                                    u64 v23 = self->mUnk20;
                                    u32 t15 = (u32)(m22 + 0x1u);
                                    self->mUnk18 = t15;
                                    u64 t16 = (u64)(v23 + ((u64)(s32)m22 << 4));
                                    u64 v24 = At<u64>(loc0, 0x0);
                                    At<u64>((void*)t16, 0x0) = v24;
                                    u64 v25 = At<u64>(loc0, 0x8);
                                    At<u64>((void*)t16, 0x8) = v25;
                                    for (;;) {
                                        u32 t17 = __atomic_load_n((u32*)((u8*)v25 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t18 = (u32)(t17 + 0x1u);
                                        u32 t19 = t17;
                                        u32 t20 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v25 + 0x8), &t19, t18, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t20 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u64 v26 = At<u64>(loc0, 0x0);
                                    Fn_710044B23C(v26, a1, (loc14 + 0x0), JUNK_S(0), JUNK_S(1), JUNK_S(2));
                                }
                                u64 v27 = At<u64>(loc0, 0x8);
                                u32 m27;
                                for (;;) {
                                    u32 t21 = __atomic_load_n((u32*)((u8*)v27 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t22 = (u32)(t21 - 0x1u);
                                    u32 t23 = t21;
                                    u32 t24 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v27 + 0x8), &t23, t22, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t24 != 0) {
                                        continue;
                                    } else {
                                        m27 = t22;
                                        break;
                                    }
                                }
                                if ((s32)m27 > (s32)0x0u) {
                                    break;
                                } else {
                                    u64 v28 = At<u64>(loc0, 0x8);
                                    u64 v29 = At<u64>((void*)v28, 0x0);
                                    u64 v30 = At<u64>((void*)v29, 0x8);
                                    ((void (*)(u64))v30)(v28);
                                    break;
                                }
                            } else {
                                break;
                            }
                        } else {
                            u64 t25 = (u64)((u8*)v14) + l2;
                            u64 v31 = At<u64>((void*)t25, 0x0);
                            Floats3f r7 = Fn_710044B9A8(v31, a1, (u64)v1);
                            u64 t26 = (u64)((u8*)v14) + l2;
                            u64 v32 = At<u64>((void*)t26, 0x0);
                            Fn_710044B23C(v32, a1, (loc14 + 0x0), r7.f0, r7.f1, r7.f2);
                            break;
                        }
                    } else {
                        u64 t27 = (u64)(l4 - 0x1ull);
                        if (l4 != 0x1ull) {
                            u64 nl2 = (u64)((u64)l2 + 0x10);
                            u64 nl3 = (u64)((u64)l3 + 0x4);
                            u64 nl4 = t27;
                            l2 = nl2;
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            if ((u32)v11 <= 0x3u) {
                                u32 t28 = (u32)(v0 & 0x1u);
                                u32 t29 = (u32)((v3 == 0x1u) ? 1 : 0);
                                new ((loc0 + 0x0)) Result(Fn_710044B380(a1, (loc14 + 0x8), (u64)v1, (u64)t29, (u64)t28));
                                u64 v33 = At<u64>(loc0, 0x0);
                                if (!(v33 == 0)) {
                                    u32 v34 = self->mUnk08;
                                    u32 v35 = self->mUnk0C;
                                    u32 m28;
                                    if ((s32)v34 >= (s32)v35) {
                                        u32 t30 = (u32)(v35 << 1);
                                        u32 t31 = (u32)((v35 == 0x0u) ? 0x4u : t30);
                                        u64 t32 = (u64)(s32)t31;
                                        Fn_ConfigArray_Reserve((u8*)self + 0x8, t32);
                                        u32 v36 = self->mUnk08;
                                        m28 = v36;
                                    } else {
                                        m28 = v34;
                                    }
                                    u64 v37 = self->mUnk10;
                                    u32 t33 = (u32)(m28 + 0x1u);
                                    self->mUnk08 = t33;
                                    u64 t34 = (u64)((u8*)v37) + ((u64)(s32)m28 << 2);
                                    At<u32>((void*)t34, 0x0) = t2;
                                    u32 v38 = self->mUnk18;
                                    u32 v39 = self->mUnk1C;
                                    u32 m29;
                                    if ((s32)v38 >= (s32)v39) {
                                        u32 t35 = (u32)(v39 << 1);
                                        u32 t36 = (u32)((v39 == 0x0u) ? 0x4u : t35);
                                        u64 t37 = (u64)(s32)t36;
                                        Fn_710044BB78((u8*)self + 0x18, t37);
                                        u32 v40 = self->mUnk18;
                                        m29 = v40;
                                    } else {
                                        m29 = v38;
                                    }
                                    u64 v41 = self->mUnk20;
                                    u32 t38 = (u32)(m29 + 0x1u);
                                    self->mUnk18 = t38;
                                    u64 t39 = (u64)(v41 + ((u64)(s32)m29 << 4));
                                    u64 v42 = At<u64>(loc0, 0x0);
                                    At<u64>((void*)t39, 0x0) = v42;
                                    u64 v43 = At<u64>(loc0, 0x8);
                                    At<u64>((void*)t39, 0x8) = v43;
                                    for (;;) {
                                        u32 t40 = __atomic_load_n((u32*)((u8*)v43 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t41 = (u32)(t40 + 0x1u);
                                        u32 t42 = t40;
                                        u32 t43 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v43 + 0x8), &t42, t41, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t43 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u64 v44 = At<u64>(loc0, 0x0);
                                    Fn_710044B23C(v44, a1, (loc14 + 0x0), JUNK_S(0), JUNK_S(1), JUNK_S(2));
                                }
                                u64 v45 = At<u64>(loc0, 0x8);
                                u32 m34;
                                for (;;) {
                                    u32 t44 = __atomic_load_n((u32*)((u8*)v45 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t45 = (u32)(t44 - 0x1u);
                                    u32 t46 = t44;
                                    u32 t47 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v45 + 0x8), &t46, t45, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t47 != 0) {
                                        continue;
                                    } else {
                                        m34 = t45;
                                        break;
                                    }
                                }
                                if ((s32)m34 > (s32)0x0u) {
                                    break;
                                } else {
                                    u64 v46 = At<u64>(loc0, 0x8);
                                    u64 v47 = At<u64>((void*)v46, 0x0);
                                    u64 v48 = At<u64>((void*)v47, 0x8);
                                    ((void (*)(u64))v48)(v46);
                                    break;
                                }
                            } else {
                                break;
                            }
                        }
                    }
                }
            } else {
                u32 t48 = (u32)(v0 & 0x1u);
                u32 t49 = (u32)((v3 == 0x1u) ? 1 : 0);
                new ((loc0 + 0x0)) Result(Fn_710044B380(a1, (loc14 + 0x8), (u64)v1, (u64)t49, (u64)t48));
                u64 v49 = At<u64>(loc0, 0x0);
                if (!(v49 == 0)) {
                    u32 v50 = self->mUnk08;
                    u32 v51 = self->mUnk0C;
                    u32 m37;
                    if ((s32)v50 >= (s32)v51) {
                        u32 t50 = (u32)(v51 << 1);
                        u32 t51 = (u32)((v51 == 0x0u) ? 0x4u : t50);
                        u64 t52 = (u64)(s32)t51;
                        Fn_ConfigArray_Reserve((u8*)self + 0x8, t52);
                        u32 v52 = self->mUnk08;
                        m37 = v52;
                    } else {
                        m37 = v50;
                    }
                    u64 v53 = self->mUnk10;
                    u32 t53 = (u32)(m37 + 0x1u);
                    self->mUnk08 = t53;
                    u64 t54 = (u64)((u8*)v53) + ((u64)(s32)m37 << 2);
                    At<u32>((void*)t54, 0x0) = t2;
                    u32 v54 = self->mUnk18;
                    u32 v55 = self->mUnk1C;
                    u32 m38;
                    if ((s32)v54 >= (s32)v55) {
                        u32 t55 = (u32)(v55 << 1);
                        u32 t56 = (u32)((v55 == 0x0u) ? 0x4u : t55);
                        u64 t57 = (u64)(s32)t56;
                        Fn_710044BB78((u8*)self + 0x18, t57);
                        u32 v56 = self->mUnk18;
                        m38 = v56;
                    } else {
                        m38 = v54;
                    }
                    u64 v57 = self->mUnk20;
                    u32 t58 = (u32)(m38 + 0x1u);
                    self->mUnk18 = t58;
                    u64 t59 = (u64)(v57 + ((u64)(s32)m38 << 4));
                    u64 v58 = At<u64>(loc0, 0x0);
                    At<u64>((void*)t59, 0x0) = v58;
                    u64 v59 = At<u64>(loc0, 0x8);
                    At<u64>((void*)t59, 0x8) = v59;
                    for (;;) {
                        u32 t60 = __atomic_load_n((u32*)((u8*)v59 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t61 = (u32)(t60 + 0x1u);
                        u32 t62 = t60;
                        u32 t63 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v59 + 0x8), &t62, t61, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t63 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v60 = At<u64>(loc0, 0x0);
                    Fn_710044B23C(v60, a1, (loc14 + 0x0), JUNK_S(0), JUNK_S(1), JUNK_S(2));
                }
                u64 v61 = At<u64>(loc0, 0x8);
                u32 m43;
                for (;;) {
                    u32 t64 = __atomic_load_n((u32*)((u8*)v61 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t65 = (u32)(t64 - 0x1u);
                    u32 t66 = t64;
                    u32 t67 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v61 + 0x8), &t66, t65, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t67 != 0) {
                        continue;
                    } else {
                        m43 = t65;
                        break;
                    }
                }
                if (!((s32)m43 > (s32)0x0u)) {
                    u64 v62 = At<u64>(loc0, 0x8);
                    u64 v63 = At<u64>((void*)v62, 0x0);
                    u64 v64 = At<u64>((void*)v63, 0x8);
                    ((void (*)(u64))v64)(v62);
                }
            }
        }
    }
}

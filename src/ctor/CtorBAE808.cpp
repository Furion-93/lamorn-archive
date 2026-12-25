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

u64 Fn_71002AD0E0(void*, u64, u64) __asm__("Fn_71002AD0E0");
Result Fn_SharedList43BB00_Find(u64, u64) __asm__("_ZNK16SharedList43BB004FindEPK11Id16_43BB00");

struct ObjBAE808 {
    u8 mPad0[0x78];
    u64 mUnk78;  // 0x78
    u8 mPad80[0x3E00];
    u32 mUnk3E80;  // 0x3E80
    u8 mPad3E84[0x4];
    u64 mUnk3E88;  // 0x3E88
};

u32 Fn_7100BAE808(ObjBAE808* self, u8* a1) __asm__("Fn_7100BAE808");

// 0x7100BAE808
u32 Fn_7100BAE808(ObjBAE808* self, u8* a1) {
    alignas(8) u8 loc8[0x8];
    alignas(16) u8 loc20[0x10];
    alignas(16) u8 loc10[0x10];
    u64 v0 = self->mUnk78;
    u32 m30;
    if (v0 != 0) {
        u32 v1 = At<u32>((void*)v0, 0x4);
        u32 m14;
        if ((s32)v1 <= (s32)0x4u) {
            m14 = 0x0;
        } else {
            u64 t0 = (u64)(a1) + 0x6F0260ull;
            u64 v2 = At<u64>((void*)t0, 0x0);
            new ((loc20 + 0x0)) Result(Fn_SharedList43BB00_Find(v2, (u64)(u64)(u8*)v0 + 0xC8));
            u64 v3 = (u64)(s32)self->mUnk3E80;
            u32 m9;
            if ((u32)v3 == 0) {
                m9 = 0x1;
            } else {
                u64 v4 = self->mUnk3E88;
                u64 t1 = (u64)(v4 + (v3 << 4));
                u32 m6;
                u64 l0 = v4;
                for (;;) {
                    u64 v5 = At<u64>(loc20, 0x0);
                    u64 r1 = Fn_71002AD0E0(a1, l0, v5);
                    if (r1 == 0) {
                        new ((loc10 + 0x0)) Result(Fn_SharedList43BB00_Find(v2, l0));
                        u64 v6 = At<u64>(loc10, 0x0);
                        u64 v7 = At<u64>(loc10, 0x8);
                        u32 m0;
                        for (;;) {
                            u32 t2 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t3 = (u32)(t2 - 0x1u);
                            u32 t4 = t2;
                            u32 t5 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t4, t3, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t5 != 0) {
                                continue;
                            } else {
                                m0 = t3;
                                break;
                            }
                        }
                        u64 m2;
                        if ((s32)m0 <= (s32)0x0u) {
                            u64 v8 = At<u64>(loc10, 0x8);
                            At<u64>(loc8, 0x0) = v6;
                            u64 v9 = At<u64>((void*)v8, 0x0);
                            u64 v10 = At<u64>((void*)v9, 0x8);
                            ((void (*)(u64))v10)(v8);
                            u64 v11 = At<u64>(loc8, 0x0);
                            m2 = v11;
                        } else {
                            m2 = v6;
                        }
                        if (m2 != 0) {
                            if ((u8*)((u8*)l0 + 0x10) != (u8*)t1) {
                                l0 = (u64)(u64)(u8*)l0 + 0x10;
                                continue;
                            } else {
                                m6 = 0x1;
                                break;
                            }
                        } else {
                            m6 = 0x0;
                            break;
                        }
                    } else {
                        u32 v12 = (u32)At<u8>((void*)r1, 0x1C);
                        u32 t6 = (u32)(v12 & 0xF8u);
                        if (t6 != 0xD8u) {
                            if ((u64)(u64)((u8*)l0 + 0x10) != t1) {
                                l0 = (u64)(u64)(u8*)l0 + 0x10;
                                continue;
                            } else {
                                m6 = 0x1;
                                break;
                            }
                        } else {
                            new ((loc10 + 0x0)) Result(Fn_SharedList43BB00_Find(v2, l0));
                            u64 v13 = At<u64>(loc10, 0x0);
                            u64 v14 = At<u64>(loc10, 0x8);
                            u32 m3;
                            for (;;) {
                                u32 t7 = __atomic_load_n((u32*)((u8*)v14 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t8 = (u32)(t7 - 0x1u);
                                u32 t9 = t7;
                                u32 t10 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v14 + 0x8), &t9, t8, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t10 != 0) {
                                    continue;
                                } else {
                                    m3 = t8;
                                    break;
                                }
                            }
                            u64 m5;
                            if ((s32)m3 <= (s32)0x0u) {
                                u64 v15 = At<u64>(loc10, 0x8);
                                At<u64>(loc8, 0x0) = v13;
                                u64 v16 = At<u64>((void*)v15, 0x0);
                                u64 v17 = At<u64>((void*)v16, 0x8);
                                ((void (*)(u64))v17)(v15);
                                u64 v18 = At<u64>(loc8, 0x0);
                                m5 = v18;
                            } else {
                                m5 = v13;
                            }
                            if (m5 != 0) {
                                if ((u64)(u64)((u8*)l0 + 0x10) != t1) {
                                    l0 = (u64)(u64)(u8*)l0 + 0x10;
                                    continue;
                                } else {
                                    m6 = 0x1;
                                    break;
                                }
                            } else {
                                m6 = 0x0;
                                break;
                            }
                        }
                    }
                }
                m9 = m6;
            }
            u64 v19 = At<u64>(loc20, 0x8);
            u32 m13;
            for (;;) {
                u32 t11 = __atomic_load_n((u32*)((u8*)v19 + 0x8), __ATOMIC_ACQUIRE);
                u32 t12 = (u32)(t11 - 0x1u);
                u32 t13 = t11;
                u32 t14 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v19 + 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t14 != 0) {
                    continue;
                } else {
                    m13 = t12;
                    break;
                }
            }
            if ((s32)m13 <= (s32)0x0u) {
                u64 v20 = At<u64>(loc20, 0x8);
                u64 v21 = At<u64>((void*)v20, 0x0);
                u64 v22 = At<u64>((void*)v21, 0x8);
                ((void (*)(u64))v22)(v20);
            }
            m14 = m9;
        }
        m30 = m14;
    } else {
        u64 t15 = (u64)(a1) + 0x6F0260ull;
        u64 v23 = At<u64>((void*)t15, 0x0);
        u64 t16 = (u64)((u64)(u64)self + 0x3CD0ull);
        new ((loc20 + 0x0)) Result(Fn_SharedList43BB00_Find(v23, t16));
        u64 v24 = (u64)(s32)self->mUnk3E80;
        u32 m25;
        if ((u32)v24 == 0) {
            m25 = 0x1;
        } else {
            u64 v25 = self->mUnk3E88;
            u64 t17 = (u64)(v25 + (v24 << 4));
            u32 m22;
            u64 l1 = v25;
            for (;;) {
                u64 v26 = At<u64>(loc20, 0x0);
                u64 r8 = Fn_71002AD0E0(a1, l1, v26);
                if (r8 == 0) {
                    new ((loc10 + 0x0)) Result(Fn_SharedList43BB00_Find(v23, l1));
                    u64 v27 = At<u64>(loc10, 0x0);
                    u64 v28 = At<u64>(loc10, 0x8);
                    u32 m16;
                    for (;;) {
                        u32 t18 = __atomic_load_n((u32*)((u8*)v28 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t19 = (u32)(t18 - 0x1u);
                        u32 t20 = t18;
                        u32 t21 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v28 + 0x8), &t20, t19, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t21 != 0) {
                            continue;
                        } else {
                            m16 = t19;
                            break;
                        }
                    }
                    u64 m18;
                    if ((s32)m16 <= (s32)0x0u) {
                        u64 v29 = At<u64>(loc10, 0x8);
                        At<u64>(loc8, 0x0) = v27;
                        u64 v30 = At<u64>((void*)v29, 0x0);
                        u64 v31 = At<u64>((void*)v30, 0x8);
                        ((void (*)(u64))v31)(v29);
                        u64 v32 = At<u64>(loc8, 0x0);
                        m18 = v32;
                    } else {
                        m18 = v27;
                    }
                    if (m18 != 0) {
                        if ((u64)(u64)((u8*)l1 + 0x10) != t17) {
                            l1 = (u64)(u64)(u8*)l1 + 0x10;
                            continue;
                        } else {
                            m22 = 0x1;
                            break;
                        }
                    } else {
                        m22 = 0x0;
                        break;
                    }
                } else {
                    u32 v33 = (u32)At<u8>((void*)r8, 0x1C);
                    u32 t22 = (u32)(v33 & 0xF8u);
                    if (t22 != 0xD8u) {
                        if ((u8*)((u8*)l1 + 0x10) != (u8*)t17) {
                            l1 = (u64)(u64)(u8*)l1 + 0x10;
                            continue;
                        } else {
                            m22 = 0x1;
                            break;
                        }
                    } else {
                        new ((loc10 + 0x0)) Result(Fn_SharedList43BB00_Find(v23, l1));
                        u64 v34 = At<u64>(loc10, 0x0);
                        u64 v35 = At<u64>(loc10, 0x8);
                        u32 m19;
                        for (;;) {
                            u32 t23 = __atomic_load_n((u32*)((u8*)v35 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t24 = (u32)(t23 - 0x1u);
                            u32 t25 = t23;
                            u32 t26 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v35 + 0x8), &t25, t24, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t26 != 0) {
                                continue;
                            } else {
                                m19 = t24;
                                break;
                            }
                        }
                        u64 m21;
                        if ((s32)m19 <= (s32)0x0u) {
                            u64 v36 = At<u64>(loc10, 0x8);
                            At<u64>(loc8, 0x0) = v34;
                            u64 v37 = At<u64>((void*)v36, 0x0);
                            u64 v38 = At<u64>((void*)v37, 0x8);
                            ((void (*)(u64))v38)(v36);
                            u64 v39 = At<u64>(loc8, 0x0);
                            m21 = v39;
                        } else {
                            m21 = v34;
                        }
                        if (m21 != 0) {
                            if ((u64)(u64)((u8*)l1 + 0x10) != t17) {
                                l1 = (u64)(u64)(u8*)l1 + 0x10;
                                continue;
                            } else {
                                m22 = 0x1;
                                break;
                            }
                        } else {
                            m22 = 0x0;
                            break;
                        }
                    }
                }
            }
            m25 = m22;
        }
        u64 v40 = At<u64>(loc20, 0x8);
        u32 m29;
        for (;;) {
            u32 t27 = __atomic_load_n((u32*)((u8*)v40 + 0x8), __ATOMIC_ACQUIRE);
            u32 t28 = (u32)(t27 - 0x1u);
            u32 t29 = t27;
            u32 t30 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v40 + 0x8), &t29, t28, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t30 != 0) {
                continue;
            } else {
                m29 = t28;
                break;
            }
        }
        if ((s32)m29 <= (s32)0x0u) {
            u64 v41 = At<u64>(loc20, 0x8);
            u64 v42 = At<u64>((void*)v41, 0x0);
            u64 v43 = At<u64>((void*)v42, 0x8);
            ((void (*)(u64))v43)(v41);
        }
        m30 = m25;
    }
    return m30;
}

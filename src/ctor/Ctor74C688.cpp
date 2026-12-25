// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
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

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
Pair2 Fn_710074C8DC(void*, void*) __asm__("Fn_710074C8DC");
Result Fn_Owner50B840_Find(u64, u64) __asm__("_ZNK11Owner50B8404FindERK9Key50B840") NOCAPTURE;

struct Obj74C688 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u64 Fn_710074C688(Obj74C688* self, u8* a1) __asm__("Fn_710074C688");

// 0x710074C688
u64 Fn_710074C688(Obj74C688* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    Pair2 p0 = Fn_710074C8DC(self, a1);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>(a1, 0x6F0260);
    u64 v2 = At<u64>((void*)v0, 0x90);
    u64 v3 = At<u64>((void*)v2, 0x78);
    u64 t0 = (u64)(v2 + 0x3CD0ull);
    u64 t1 = (u64)((v3 != 0x0ull) ? (u64)((u64)v3 + 0xC8) : t0);
    new ((frame + 0x10)) Result(Fn_Owner50B840_Find(v1, t1));
    u64 v4 = At<u64>(frame, 0x10);
    u64 m38;
    if (v4 == 0) {
        goto tail0;
    }
    {
        u64 m33;
        u64 l0 = v4;
        for (;;) {
            u64 v5 = At<u64>((void*)l0, 0x88);
            u64 v6 = At<u64>((void*)v5, 0x38);
            u64 v7 = At<u64>((void*)v6, 0x40);
            if (v7 == 0) {
                goto tail1;
            } else {
                u64 v8 = At<u64>((void*)v7, 0x10);
                if (v8 == 0) {
                    goto tail1;
                } else {
                    u64 l1 = v8;
                    for (;;) {
                        u64 v9 = At<u64>((void*)l1, 0x30);
                        u64 v10 = At<u64>((void*)v9, 0x8);
                        if (v10 == r0) {
                            u64 v11 = At<u64>((void*)v9, 0x10);
                            if (v11 != y0) {
                                goto tail3;
                            } else {
                                m33 = l1;
                                goto brk0;
                            }
                        } else {
                            goto tail3;
                        }
                        tail3:;
                        {
                            u64 v12 = At<u64>((void*)l1, 0xD0);
                            if (v12 != 0) {
                                l1 = v12;
                                continue;
                            } else {
                                goto tail1;
                            }
                        }
                    }
                }
            }
            tail1:;
            {
                u64 v13 = At<u64>((void*)l0, 0x78);
                u64 m2;
                if (v13 == 0) {
                    u64 t2 = (u64)(l0 + 0x3CD0ull);
                    m2 = t2;
                } else {
                    m2 = (u64)((u64)v13 + 0xC8);
                }
                u64 v14 = At<u64>(a1, 0x6F0260);
                u64 v15 = At<u64>((void*)v14, 0x30);
                u64 v16 = At<u64>((void*)v14, 0x38);
                u64 m19;
                u64 m14;
                u64 m26;
                if (v15 == v16) {
                    for (;;) {
                        u32 t3 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                        u32 t4 = (u32)(t3 + 0x1u);
                        u32 t5 = t3;
                        u32 t6 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t5, t4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t6 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    m19 = 0x0;
                    m14 = (u64)(u64)G_7101825338;
                    goto tail6;
                }
                {
                    u64 v17 = At<u64>((void*)m2, 0x0);
                    void* m8;
                    u64 m11;
                    u64 m7;
                    u64 l2 = v15;
                    for (;;) {
                        u64 v18 = At<u64>((void*)l2, 0x10);
                        u64 v19 = At<u64>((void*)v18, 0x10);
                        if (v19 == v17) {
                            u64 v20 = At<u64>((void*)v18, 0x18);
                            u64 v21 = At<u64>((void*)m2, 0x8);
                            if (v20 != v21) {
                                goto tail7;
                            } else {
                                u64 v22 = At<u64>((void*)l2, 0x18);
                                m8 = (u8*)v22 + 0x8;
                                m11 = v18;
                                m7 = v22;
                                break;
                            }
                        } else {
                            goto tail7;
                        }
                        tail7:;
                        {
                            u64 v23 = At<u64>((void*)l2, 0x8);
                            if (v23 != v16) {
                                l2 = v23;
                                continue;
                            } else {
                                m8 = G_7101825340;
                                m11 = 0x0;
                                m7 = (u64)(u64)G_7101825338;
                                break;
                            }
                        }
                    }
                    for (;;) {
                        u32 t7 = __atomic_load_n((u32*)((u8*)m8), __ATOMIC_ACQUIRE);
                        u32 t8 = (u32)(t7 + 0x1u);
                        u32 t9 = t7;
                        u32 t10 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m8), &t9, t8, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t10 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    if (l0 != m11) {
                        m19 = m11;
                        m14 = m7;
                        goto tail6;
                    }
                    m26 = m7;
                    goto tail9;
                }
                tail6:;
                {
                    u64 v24 = At<u64>(frame, 0x18);
                    u32 m20;
                    for (;;) {
                        u32 t11 = __atomic_load_n((u32*)((u8*)v24 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t12 = (u32)(t11 - 0x1u);
                        u32 t13 = t11;
                        u32 t14 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v24 + 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t14 != 0) {
                            continue;
                        } else {
                            m20 = t12;
                            break;
                        }
                    }
                    u64 m22;
                    u64 m23;
                    if ((s32)m20 <= (s32)0x0u) {
                        u64 v25 = At<u64>(frame, 0x18);
                        At<u64>(frame, 0x0) = m19;
                        At<u64>(frame, 0x8) = m14;
                        u64 v26 = At<u64>((void*)v25, 0x0);
                        u64 v27 = At<u64>((void*)v26, 0x8);
                        ((void (*)(u64))v27)(v25);
                        u64 v28 = At<u64>(frame, 0x0);
                        u64 v29 = At<u64>(frame, 0x8);
                        m22 = v29;
                        m23 = v28;
                    } else {
                        m22 = m14;
                        m23 = m19;
                    }
                    At<u64>(frame, 0x10) = m23;
                    At<u64>(frame, 0x18) = m22;
                    for (;;) {
                        u32 t15 = __atomic_load_n((u32*)((u8*)m22 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t16 = (u32)(t15 + 0x1u);
                        u32 t17 = t15;
                        u32 t18 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m22 + 0x8), &t17, t16, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t18 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    m26 = m22;
                }
                tail9:;
                u32 m31;
                for (;;) {
                    u32 t19 = __atomic_load_n((u32*)((u8*)m26 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t20 = (u32)(t19 - 0x1u);
                    u32 t21 = t19;
                    u32 t22 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m26 + 0x8), &t21, t20, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t22 != 0) {
                        continue;
                    } else {
                        m31 = t20;
                        break;
                    }
                }
                if ((s32)m31 <= (s32)0x0u) {
                    u64 v30 = At<u64>((void*)m26, 0x0);
                    u64 v31 = At<u64>((void*)v30, 0x8);
                    ((void (*)(u64))v31)(m26);
                }
                u64 v32 = At<u64>(frame, 0x10);
                if (v32 != 0) {
                    l0 = v32;
                    continue;
                } else {
                    goto tail0;
                }
            }
        }
        brk0:;
        m38 = m33;
        goto tail10;
    }
    tail0:;
    {
        m38 = 0x0;
    }
    tail10:;
    u64 v33 = At<u64>(frame, 0x18);
    u32 m42;
    for (;;) {
        u32 t23 = __atomic_load_n((u32*)((u8*)v33 + 0x8), __ATOMIC_ACQUIRE);
        u32 t24 = (u32)(t23 - 0x1u);
        u32 t25 = t23;
        u32 t26 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v33 + 0x8), &t25, t24, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t26 != 0) {
            continue;
        } else {
            m42 = t24;
            break;
        }
    }
    u64 m43;
    if ((s32)m42 <= (s32)0x0u) {
        u64 v34 = At<u64>(frame, 0x18);
        u64 v35 = At<u64>((void*)v34, 0x0);
        u64 v36 = At<u64>((void*)v35, 0x8);
        ((void (*)(u64))v36)(v34);
        m43 = m38;
    } else {
        m43 = m38;
    }
    return m43;
}

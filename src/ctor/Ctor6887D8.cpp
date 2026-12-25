// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj6887D8 {
    u8 mData[1];
};

u32 Init6887D8(Obj6887D8* self, u64 a1, u64 a2, u8* a3);

// 0x71006887D8
u32 Init6887D8(Obj6887D8* self, u64 a1, u64 a2, u8* a3) {
    alignas(16) u8 frame[0x20];
    u64 t0 = (u64)(self) + 0x6F0260ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x30);
    u64 v2 = At<u64>((void*)v0, 0x38);
    u64 m7;
    u64 m8;
    u64 l0 = v1;
    for (;;) {
        if (l0 == v2) {
            u64 v3 = At<u64>((void*)v0, 0x570);
            u64 v4 = At<u64>((void*)v0, 0x568);
            u64 m3;
            u64 m4;
            u64 l1 = v4;
            for (;;) {
                if (l1 == v3) {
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
                    m3 = l2;
                    m4 = m1;
                    break;
                } else {
                    u64 v9 = At<u64>((void*)l1, 0x10);
                    u32 v10 = At<u32>((void*)v9, 0xC);
                    if (v10 == (u32)a2) {
                        m3 = l1;
                        m4 = v9;
                        break;
                    } else {
                        u64 v11 = At<u64>((void*)l1, 0x8);
                        l1 = v11;
                        continue;
                    }
                }
            }
            m7 = m3;
            m8 = m4;
            break;
        } else {
            u64 v12 = At<u64>((void*)l0, 0x10);
            u32 v13 = At<u32>((void*)v12, 0xC);
            if (v13 == (u32)a2) {
                m7 = l0;
                m8 = v12;
                break;
            } else {
                u64 v14 = At<u64>((void*)l0, 0x8);
                l0 = v14;
                continue;
            }
        }
    }
    u64 v15 = At<u64>((void*)m7, 0x18);
    for (;;) {
        u32 t1 = __atomic_load_n((u32*)((u8*)v15 + 0x8), __ATOMIC_ACQUIRE);
        u32 t2 = (u32)(t1 + 0x1u);
        u32 t3 = t1;
        u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v15 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t4 != 0) {
            continue;
        } else {
            break;
        }
    }
    u64 v16 = At<u64>((void*)m8, 0x4038);
    u64 v17 = At<u64>((void*)m8, 0x4030);
    for (;;) {
        u32 t5 = __atomic_load_n((u32*)((u8*)v16 + 0x8), __ATOMIC_ACQUIRE);
        u32 t6 = (u32)(t5 + 0x1u);
        u32 t7 = t5;
        u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v16 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t8 != 0) {
            continue;
        } else {
            break;
        }
    }
    u64 v18 = At<u64>((void*)v17, 0x8);
    u64 v19 = At<u64>((void*)v18, 0x88);
    u64 v20 = At<u64>((void*)v19, 0x38);
    u64 v21 = At<u64>((void*)v20, 0x2E0);
    u32 m22;
    if (v21 == 0) {
        m22 = 0xFFFFFFFF;
    } else {
        u64 v22 = At<u64>((void*)v21, 0x10);
        u32 m18;
        if (v22 != 0) {
            u32 v23 = At<u32>(a3, 0x0);
            u32 m14;
            u64 l3 = v22;
            for (;;) {
                u64 v24 = At<u64>((void*)l3, 0x30);
                u32 v25 = At<u32>((void*)v24, 0x8);
                if (v25 == v23) {
                    u32 v26 = At<u32>((void*)l3, 0x18);
                    if ((u32)(v26 + 0x1u) != 0) {
                        m14 = v26;
                        break;
                    } else {
                        u64 v27 = At<u64>((void*)l3, 0xA10);
                        if (v27 == 0) {
                            m14 = 0xFFFFFFFF;
                            break;
                        } else {
                            l3 = v27;
                            continue;
                        }
                    }
                } else {
                    u64 v28 = At<u64>((void*)l3, 0xA10);
                    if (v28 == 0) {
                        m14 = 0xFFFFFFFF;
                        break;
                    } else {
                        l3 = v28;
                        continue;
                    }
                }
            }
            m18 = m14;
        } else {
            m18 = 0xFFFFFFFF;
        }
        m22 = m18;
    }
    u32 m23;
    for (;;) {
        u32 t9 = __atomic_load_n((u32*)((u8*)v16 + 0x8), __ATOMIC_ACQUIRE);
        u32 t10 = (u32)(t9 - 0x1u);
        u32 t11 = t9;
        u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v16 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t12 != 0) {
            continue;
        } else {
            m23 = t10;
            break;
        }
    }
    u64 m25;
    u32 m27;
    if ((s32)m23 <= (s32)0x0u) {
        u64 v29 = At<u64>((void*)v16, 0x0);
        At<u64>(frame, 0x0) = v15;
        At<u32>(frame, 0xC) = m22;
        u64 v30 = At<u64>((void*)v29, 0x8);
        ((void (*)(u64))v30)(v16);
        u32 v31 = At<u32>(frame, 0xC);
        u64 v32 = At<u64>(frame, 0x0);
        m25 = v32;
        m27 = v31;
    } else {
        m25 = v15;
        m27 = m22;
    }
    u32 m28;
    for (;;) {
        u32 t13 = __atomic_load_n((u32*)((u8*)m25 + 0x8), __ATOMIC_ACQUIRE);
        u32 t14 = (u32)(t13 - 0x1u);
        u32 t15 = t13;
        u32 t16 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m25 + 0x8), &t15, t14, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t16 != 0) {
            continue;
        } else {
            m28 = t14;
            break;
        }
    }
    u32 m32;
    if ((s32)m28 <= (s32)0x0u) {
        u64 v33 = At<u64>((void*)m25, 0x0);
        At<u32>(frame, 0xC) = m27;
        u64 v34 = At<u64>((void*)v33, 0x8);
        ((void (*)(u64))v34)(m25);
        u32 v35 = At<u32>(frame, 0xC);
        m32 = v35;
    } else {
        m32 = m27;
    }
    return m32;
}

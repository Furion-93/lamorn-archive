// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08

struct Obj161240 {
    u8 mData[1];
};

u64 Init161240(Obj161240* self, u8* a1, u8* a2, f32 f0);

// 0x7100161240
u64 Init161240(Obj161240* self, u8* a1, u8* a2, f32 f0) {
    alignas(16) u8 frame[0x70];
    u64 v0 = At<u64>(a2, 0x8);
    u64 m46;
    if (v0 == 0) {
        m46 = (u64)(u64)self;
    } else {
        u64 v1 = At<u64>(a2, 0x0);
        u64 t0 = (u64)(v1 + v0 * 0x18ull);
        At<u64>(frame, 0x8) = t0;
        u64 v2 = (u64)Got_7101822E08;
        u64 m42;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v1;
        for (;;) {
            u32 v3 = At<u32>((void*)l2, 0x0);
            u64 t1 = (u64)((u64)v3 & 0xFFFFull);
            u32 v4 = At<u32>(a1, 0x68);
            u64 m15;
            if (v4 <= (u32)t1) {
                m15 = l1;
            } else {
                u64 v5 = At<u64>(a1, 0x70);
                u64 t2 = (u64)(t1 << 4);
                u64 t3 = (u64)((u8*)v5) + t2;
                u64 v6 = At<u64>((void*)t3, 0x0);
                u64 m13;
                if (v6 == 0) {
                    m13 = l1;
                } else {
                    u32 v7 = At<u32>((void*)v6, 0x28);
                    u64 m11;
                    if (v7 != v3) {
                        m11 = l1;
                    } else {
                        u32 v8 = (u32)At<u16>((void*)v6, 0x32);
                        u64 m9;
                        if (((v8 >> 0) & 1) != 0) {
                            m9 = l1;
                        } else {
                            u64 v9 = (u64)(s32)At<u32>((void*)l2, 0x8);
                            u64 m7;
                            if ((u32)v9 == 0) {
                                m7 = l1;
                            } else {
                                u64 v10 = At<u64>((void*)l2, 0x10);
                                u64 t4 = (u64)&((Stride<16>*)(v10))[v9];
                                u64 m5;
                                f32 l3 = l0;
                                u64 l4 = l1;
                                u64 l5 = v10;
                                for (;;) {
                                    u64 v11 = At<u64>((void*)l5, 0x8);
                                    u32 m1;
                                    for (;;) {
                                        u32 t5 = __atomic_load_n((u32*)((u8*)v11 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t6 = (u32)(t5 - 0x1u);
                                        u32 t7 = t5;
                                        u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v11 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t8 != 0) {
                                            continue;
                                        } else {
                                            m1 = t6;
                                            break;
                                        }
                                    }
                                    u64 m3;
                                    if ((s32)m1 <= (s32)0x0u) {
                                        u64 v12 = At<u64>((void*)l5, 0x8);
                                        u64 v13 = At<u64>((void*)v12, 0x0);
                                        u64 v14 = At<u64>((void*)v13, 0x8);
                                        u64 r0 = ((u64 (*)(u64))v14)(v12);
                                        m3 = r0;
                                    } else {
                                        m3 = l4;
                                    }
                                    if ((u64)((u64)l5 + 0x10) != t4) {
                                        u64 nl4 = m3;
                                        u64 nl5 = (u64)((u64)l5 + 0x10);
                                        l4 = nl4;
                                        l5 = nl5;
                                        continue;
                                    } else {
                                        m5 = m3;
                                        break;
                                    }
                                }
                                m7 = m5;
                            }
                            At<u32>((void*)l2, 0x8) = 0x0;
                            m9 = m7;
                        }
                        m11 = m9;
                    }
                    m13 = m11;
                }
                m15 = m13;
            }
            u32 v15 = At<u32>((void*)l2, 0x8);
            u64 m40;
            u64 m39;
            if (v15 != 0) {
                u64 m37;
                u64 m36;
                u64 l6 = m15;
                u64 l7 = 0x1;
                u64 l8 = (u64)v15;
                for (;;) {
                    if ((s32)(u32)l8 < (s32)0x1u) {
                        m37 = l7;
                        m36 = l6;
                        break;
                    } else {
                        u64 v16 = At<u64>((void*)l2, 0x10);
                        u64 t9 = (u64)((u64)((u64)l8 - 0x1) << 4);
                        u64 t10 = (u64)((u8*)v16) + t9;
                        u64 v17 = At<u64>((void*)t10, 0x0);
                        u64 v18 = At<u64>((void*)v17, 0x0);
                        u64 v19 = At<u64>((void*)v18, 0x20);
                        u64 r1 = ((u64 (*)(u64, void*))v19)(v17, self);
                        u64 m32;
                        u64 m34;
                        if ((((u32)r1 >> 0) & 1) == 0) {
                            m32 = r1;
                            m34 = l7;
                        } else {
                            u64 v20 = At<u64>((void*)v17, 0x0);
                            u64 v21 = At<u64>((void*)v20, 0x28);
                            u64 r2 = ((u64 (*)(u64))v21)(v17);
                            u64 v22 = At<u64>((void*)l2, 0x10);
                            u64 t11 = (u64)&((Stride<16>*)(v22))[(u64)((u64)l8 - 0x1)];
                            u64 m19;
                            u64 l9 = r2;
                            u64 l10 = v22;
                            for (;;) {
                                u64 v23 = At<u64>((void*)l10, 0x8);
                                u32 m17;
                                for (;;) {
                                    u32 t12 = __atomic_load_n((u32*)((u8*)v23 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t13 = (u32)(t12 - 0x1u);
                                    u32 t14 = t12;
                                    u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v23 + 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t15 != 0) {
                                        continue;
                                    } else {
                                        m17 = t13;
                                        break;
                                    }
                                }
                                u64 m18;
                                if ((s32)m17 <= (s32)0x0u) {
                                    u64 v24 = At<u64>((void*)l10, 0x8);
                                    At<u64>(frame, 0x0) = l9;
                                    u64 v25 = At<u64>((void*)v24, 0x0);
                                    u64 v26 = At<u64>((void*)v25, 0x8);
                                    ((void (*)(u64))v26)(v24);
                                    u64 v27 = At<u64>(frame, 0x0);
                                    m18 = v27;
                                } else {
                                    m18 = l9;
                                }
                                if (l10 != t11) {
                                    u64 nl9 = m18;
                                    u64 nl10 = (u64)((u64)l10 + 0x10);
                                    l9 = nl9;
                                    l10 = nl10;
                                    continue;
                                } else {
                                    m19 = m18;
                                    break;
                                }
                            }
                            u64 v28 = At<u64>((void*)l2, 0x10);
                            u64 t16 = (u64)&((Stride<16>*)(v22))[l8];
                            u32 t17 = (u32)((m19 != 0x0ull) ? 1 : 0);
                            u64 t18 = (u64)(v22 - v28);
                            u64 t19 = (u64)((s64)t18 >> 4);
                            u64 v29 = (u64)(s32)At<u32>((void*)l2, 0x8);
                            u64 t20 = (u64)&((Stride<16>*)(v28))[v29];
                            u64 m29;
                            u64 m28;
                            if (t20 == t16) {
                                m29 = t19;
                                m28 = m19;
                            } else {
                                u64 m25;
                                u64 l11 = m19;
                                u64 l12 = t19;
                                u64 l13 = t16;
                                for (;;) {
                                    u64 v30 = At<u64>((void*)l13, 0x0);
                                    u64 t21 = (u64)&((Stride<16>*)(v28))[l12];
                                    At<u64>((void*)t21, 0x0) = v30;
                                    u64 v31 = At<u64>((void*)l13, 0x8);
                                    At<u64>((void*)t21, 0x8) = v31;
                                    At<u64>((void*)l13, 0x0) = 0x0;
                                    At<u64>((void*)l13, 0x8) = v2;
                                    for (;;) {
                                        u32 t22 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t23 = (u32)(t22 + 0x1u);
                                        u32 t24 = t22;
                                        u32 t25 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x8), &t24, t23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t25 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u64 v32 = At<u64>((void*)l13, 0x8);
                                    u32 m23;
                                    for (;;) {
                                        u32 t26 = __atomic_load_n((u32*)((u8*)v32 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t27 = (u32)(t26 - 0x1u);
                                        u32 t28 = t26;
                                        u32 t29 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v32 + 0x8), &t28, t27, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t29 != 0) {
                                            continue;
                                        } else {
                                            m23 = t27;
                                            break;
                                        }
                                    }
                                    u64 m24;
                                    if ((s32)m23 <= (s32)0x0u) {
                                        u64 v33 = At<u64>((void*)l13, 0x8);
                                        u64 v34 = At<u64>((void*)v33, 0x0);
                                        u64 v35 = At<u64>((void*)v34, 0x8);
                                        u64 r4 = ((u64 (*)(u64))v35)(v33);
                                        m24 = r4;
                                    } else {
                                        m24 = l11;
                                    }
                                    u64 v36 = At<u64>((void*)l2, 0x10);
                                    u64 v37 = (u64)(s32)At<u32>((void*)l2, 0x8);
                                    u64 t30 = (u64)&((Stride<16>*)(v36))[v37];
                                    if ((u64)((u64)l13 + 0x10) != t30) {
                                        u64 nl11 = m24;
                                        u64 nl12 = (u64)((u64)l12 + 0x1);
                                        u64 nl13 = (u64)((u64)l13 + 0x10);
                                        l11 = nl11;
                                        l12 = nl12;
                                        l13 = nl13;
                                        continue;
                                    } else {
                                        m25 = m24;
                                        break;
                                    }
                                }
                                m29 = (u64)((u64)l12 + 0x1);
                                m28 = m25;
                            }
                            At<u32>((void*)l2, 0x8) = (u32)m29;
                            m32 = m28;
                            m34 = (u64)t17;
                        }
                        if ((((u32)r1 >> 0) & 1) == 0) {
                            u64 nl6 = m32;
                            u64 nl7 = m34;
                            u64 nl8 = (u64)((u64)l8 - 0x1);
                            l6 = nl6;
                            l7 = nl7;
                            l8 = nl8;
                            continue;
                        } else {
                            m37 = m34;
                            m36 = m32;
                            break;
                        }
                    }
                }
                m40 = m37;
                m39 = m36;
            } else {
                m40 = 0x1;
                m39 = m15;
            }
            u32 t31 = (u32)((u32)m40 & 0x1u);
            At<u8>((void*)l2, 0x4) = (u8)t31;
            u64 v38 = At<u64>(frame, 0x8);
            if ((u64)((u64)l2 + 0x18) != v38) {
                u64 nl1 = m39;
                u64 nl2 = (u64)((u64)l2 + 0x18);
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m42 = m39;
                break;
            }
        }
        m46 = m42;
    }
    return m46;
}

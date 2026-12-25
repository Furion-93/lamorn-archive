// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u64 G_7101822E08 __asm__("g_7101822E08");
extern u32 G_7101A9C768 __asm__("g_7101A9C768");
extern u32 G_7101A9E420 __asm__("g_7101A9E420");
u64 Fn_71001B1EF0(u64, u64, u64) __asm__("Fn_71001B1EF0");
u64 Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj87E180 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xB0];
    u64 mUnkD8;  // 0xD8
    u8 mUnkE0;  // 0xE0
};

u64 Fn_710087E180(Obj87E180* self, u64 a1) __asm__("Fn_710087E180");

// 0x710087E180
u64 Fn_710087E180(Obj87E180* self, u64 a1) {
    alignas(16) u8 frame[0xC0];
    u64 t0 = (u64)((u64)(u64)self + 0x6F9Cull);
    u32 v0 = At<u32>((void*)t0, 0x8);
    At<u64>(frame, 0x8) = t0;
    At<u64>(frame, 0x10) = a1;
    u32 m2;
    if (v0 != 0) {
        m2 = 0x0;
    } else {
        u32 v1 = At<u32>((void*)t0, 0x0);
        u32 m0;
        if (v1 != 0x3u) {
            m0 = 0x0;
        } else {
            u32 v2 = At<u32>((void*)t0, 0x35C);
            u32 t1 = (u32)((v2 != 0x0u) ? 1 : 0);
            m0 = t1;
        }
        m2 = m0;
    }
    u64 v3 = self->mUnk20;
    u32 v4 = self->mUnk18;
    At<u32>(frame, 0x28) = v4;
    u64 v5 = At<u64>((void*)v3, 0x38);
    At<u8>(frame, 0x5C) = 0x1;
    u64 r0 = Fn_memcpy((frame + 0x2C), v5, 0x30);
    u64 v6 = self->mUnk10;
    u32 v7 = G_7101A9E420;
    u32 v8 = At<u32>((void*)v6, 0x30);
    u64 v9 = At<u64>((void*)v6, 0x38);
    u64 t2 = (u64)(s32)v8;
    u64 t3 = (u64)(v9 + (t2 << 6));
    u32 m20;
    u64 m19;
    u64 m18;
    u64 m17;
    if (v7 == 0) {
        u32 m11;
        u64 m10;
        u64 m9;
        u64 m8;
        if (v8 == 0) {
            m11 = v8;
            m10 = v9;
            m9 = v9;
            m8 = r0;
        } else {
            u64 t4 = (u64)(t2 << 6);
            u64 m5;
            u64 m4;
            u64 l0 = t4;
            u64 l1 = v9;
            for (;;) {
                u64 v10 = At<u64>((void*)l1, 0x20);
                if (v10 == 0) {
                    u64 t5 = (u64)(l0 - 0x40ull);
                    if (l0 != 0x40ull) {
                        u64 nl0 = t5;
                        u64 nl1 = (u64)((u64)l1 + 0x40);
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m5 = t3;
                        m4 = v10;
                        break;
                    }
                } else {
                    u64 v11 = At<u64>((void*)v10, 0x0);
                    u64 v12 = At<u64>((void*)v11, 0x10);
                    u64 r1 = ((u64 (*)(u64))v12)(v10);
                    if ((u32)r1 == 0xA78C2DDu) {
                        m5 = l1;
                        m4 = r1;
                        break;
                    } else {
                        u64 t6 = (u64)(l0 - 0x40ull);
                        if (l0 != 0x40ull) {
                            u64 nl0 = t6;
                            u64 nl1 = (u64)((u64)l1 + 0x40);
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m5 = t3;
                            m4 = r1;
                            break;
                        }
                    }
                }
            }
            u64 v13 = At<u64>((void*)v6, 0x38);
            u32 v14 = At<u32>((void*)v6, 0x30);
            m11 = v14;
            m10 = v13;
            m9 = m5;
            m8 = m4;
        }
        m20 = m11;
        m19 = m10;
        m18 = m9;
        m17 = m8;
    } else {
        u64 m16;
        if (v8 == 0) {
            m16 = v9;
        } else {
            u64 t7 = (u64)(t2 << 6);
            u64 m13;
            u64 l2 = 0x0;
            for (;;) {
                u64 t8 = (u64)((u8*)v9) + l2;
                u32 v15 = At<u32>((void*)t8, 0x0);
                if (v7 == v15) {
                    u64 t9 = (u64)(v9 + l2);
                    m13 = t9;
                    break;
                } else {
                    if (t7 != (u64)((u64)l2 + 0x40)) {
                        l2 = (u64)((u64)l2 + 0x40);
                        continue;
                    } else {
                        m13 = t3;
                        break;
                    }
                }
            }
            m16 = m13;
        }
        m20 = v8;
        m19 = v9;
        m18 = m16;
        m17 = r0;
    }
    u64 t10 = (u64)(s32)m20;
    u64 t11 = (u64)(m19 + (t10 << 6));
    u64 m55;
    if ((u8*)m18 == (u8*)t11) {
        m55 = m17;
    } else {
        u64 v16 = G_7101822E08;
        u64 m52;
        u64 l3 = m17;
        u64 l4 = m18;
        for (;;) {
            u64 v17 = At<u64>((void*)l4, 0x20);
            u32 v18 = (u32)At<u8>((void*)v17, 0x8);
            u64 m41;
            if (v18 != m2) {
                m41 = l3;
            } else {
                for (;;) {
                    u32 t12 = __atomic_load_n((u32*)((u8*)v16 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t13 = (u32)(t12 + 0x1u);
                    u32 t14 = t12;
                    u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v16 + 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t15 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                At<u64>(frame, 0x18) = 0x0;
                At<u64>(frame, 0x20) = v16;
                for (;;) {
                    u32 t16 = __atomic_load_n((u32*)((u8*)v16 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t17 = (u32)(t16 + 0x1u);
                    u32 t18 = t16;
                    u32 t19 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v16 + 0x8), &t18, t17, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t19 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v19 = At<u64>(frame, 0x10);
                u64 r2 = Fn_FireConnection(self, v19, l4, (frame + 0x18), (frame + 0x28));
                u64 v20 = At<u64>(frame, 0x20);
                u32 m26;
                for (;;) {
                    u32 t20 = __atomic_load_n((u32*)((u8*)v20 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t21 = (u32)(t20 - 0x1u);
                    u32 t22 = t20;
                    u32 t23 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v20 + 0x8), &t22, t21, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t23 != 0) {
                        continue;
                    } else {
                        m26 = t21;
                        break;
                    }
                }
                u64 m31;
                if ((s32)m26 <= (s32)0x0u) {
                    u64 v21 = At<u64>(frame, 0x20);
                    u64 v22 = At<u64>((void*)v21, 0x0);
                    u64 v23 = At<u64>((void*)v22, 0x8);
                    u64 r3 = ((u64 (*)(u64))v23)(v21);
                    m31 = r3;
                } else {
                    m31 = r2;
                }
                u32 m34;
                for (;;) {
                    u32 t24 = __atomic_load_n((u32*)((u8*)v16 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t25 = (u32)(t24 - 0x1u);
                    u32 t26 = t24;
                    u32 t27 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v16 + 0x8), &t26, t25, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t27 != 0) {
                        continue;
                    } else {
                        m34 = t25;
                        break;
                    }
                }
                u64 m39;
                if ((s32)m34 <= (s32)0x0u) {
                    u64 v24 = At<u64>((void*)v16, 0x0);
                    u64 v25 = At<u64>((void*)v24, 0x8);
                    u64 r4 = ((u64 (*)(u64))v25)(v16);
                    m39 = r4;
                } else {
                    m39 = m31;
                }
                m41 = m39;
            }
            u64 v26 = At<u64>((void*)v6, 0x38);
            u64 v27 = (u64)(s32)At<u32>((void*)v6, 0x30);
            u64 t28 = (u64)(v26 + (v27 << 6));
            u32 v28 = G_7101A9C768;
            u64 m51;
            u64 m50;
            if (v7 == v28) {
                u64 m45;
                u64 m44;
                if ((u64)((u64)l4 + 0x40) == t28) {
                    m45 = (u64)((u64)l4 + 0x40);
                    m44 = m41;
                } else {
                    u64 m43;
                    u64 m42;
                    u64 l5 = m41;
                    u64 l6 = (u64)((u64)l4 + 0x40);
                    for (;;) {
                        u64 v29 = At<u64>((void*)l6, 0x20);
                        if (v29 == 0) {
                            if ((u8*)t28 != (u8*)((u64)l6 + 0x40)) {
                                u64 nl5 = v29;
                                u64 nl6 = (u64)((u64)l6 + 0x40);
                                l5 = nl5;
                                l6 = nl6;
                                continue;
                            } else {
                                m43 = t28;
                                m42 = v29;
                                break;
                            }
                        } else {
                            u64 v30 = At<u64>((void*)v29, 0x0);
                            u64 v31 = At<u64>((void*)v30, 0x10);
                            u64 r5 = ((u64 (*)(u64))v31)(v29);
                            if ((u32)r5 == 0xA78C2DDu) {
                                m43 = l6;
                                m42 = r5;
                                break;
                            } else {
                                if ((u64)((u64)l6 + 0x40) != t28) {
                                    u64 nl5 = r5;
                                    u64 nl6 = (u64)((u64)l6 + 0x40);
                                    l5 = nl5;
                                    l6 = nl6;
                                    continue;
                                } else {
                                    m43 = t28;
                                    m42 = r5;
                                    break;
                                }
                            }
                        }
                    }
                    m45 = m43;
                    m44 = m42;
                }
                m51 = m45;
                m50 = m44;
            } else {
                u64 m48;
                if ((u8*)t28 == (u8*)((u64)l4 + 0x40)) {
                    m48 = (u64)((u64)l4 + 0x40);
                } else {
                    u64 m46;
                    u64 l7 = (u64)((u64)l4 + 0x40);
                    for (;;) {
                        u32 v32 = At<u32>((void*)l7, 0x0);
                        if (v7 == v32) {
                            m46 = l7;
                            break;
                        } else {
                            if ((u64)((u64)l7 + 0x40) != t28) {
                                l7 = (u64)((u64)l7 + 0x40);
                                continue;
                            } else {
                                m46 = t28;
                                break;
                            }
                        }
                    }
                    m48 = m46;
                }
                m51 = m48;
                m50 = m41;
            }
            if (m51 != t11) {
                u64 nl3 = m50;
                u64 nl4 = m51;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                m52 = m50;
                break;
            }
        }
        m55 = m52;
    }
    u64 v33 = At<u64>(frame, 0x8);
    At<u32>((void*)v33, 0x36C) = 0xFFFFFFFF;
    u64 m72;
    if (((m2 >> 0) & 1) == 0) {
        m72 = m55;
    } else {
        At<u32>((void*)v33, 0x36C) = 0x20;
        u32 v34 = (u32)self->mUnkE0;
        u64 m69;
        if (v34 == 0) {
            m69 = m55;
        } else {
            u64 v35 = self->mUnkD8;
            u64 m67;
            if (v35 == 0) {
                m67 = m55;
            } else {
                u64 v36 = At<u64>((void*)v35, 0x20);
                u64 t29 = (u64)((u64)(u64)self + 0x6F38ull);
                u64 v37 = (u64)(s32)At<u32>((void*)v35, 0x18);
                u64 t30 = (u64)(v36 + (v37 << 4));
                u64 r6 = Fn_71001B1EF0(v36, t30, t29);
                u64 v38 = At<u64>((void*)v35, 0x20);
                u64 v39 = (u64)(s32)At<u32>((void*)v35, 0x18);
                u64 t31 = (u64)(v38 + (v39 << 4));
                if (!(t31 == r6)) {
                    u64 v40 = At<u64>((void*)v35, 0x30);
                    if (!(v40 == 0)) {
                        u32 v41 = At<u32>((void*)v33, 0x360);
                        if (!((s32)v41 < (s32)0x1u)) {
                            u64 t32 = (u64)(r6 - v38);
                            u64 t33 = (u64)((s64)t32 >> 4);
                            u64 t34 = (u64)(v40 + t33 * 0x68ull);
                            u32 v42 = At<u32>((void*)t34, 0x34);
                            u64 l8 = 0x0;
                            for (;;) {
                                u32 t35 = (u32)(v42 >> ((u32)l8 & 31));
                                if (((t35 >> 0) & 1) != 0) {
                                    At<u32>((void*)v33, 0x36C) = (u32)l8;
                                    break;
                                } else {
                                    u32 t36 = (u32)((u32)l8 + 0x1u);
                                    if (v41 != t36) {
                                        l8 = (u64)t36;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                    }
                }
                m67 = r6;
            }
            m69 = m67;
        }
        m72 = m69;
    }
    At<u8>((void*)v33, 0x383) = 0x1;
    return m72;
}

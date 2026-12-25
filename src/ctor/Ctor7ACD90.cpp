// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017C28C8[] __asm__("g_71017C28C8");
void Fn_71003B7A94(void*, void*) __asm__("Fn_71003B7A94");
void Fn_710054537C(void*, u64) __asm__("Fn_710054537C");
u64 Fn_71005E4AFC(void*, u64) __asm__("Fn_71005E4AFC");
u64 Fn_71007ACFC8(u64, u64) __asm__("Fn_71007ACFC8");
u64 Fn_ParamUserUnk18(u64) __asm__("_Z14ParamUserUnk18PK9ParamUser");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj7ACD90 {
    u8 mData[1];
};

u32 Init7ACD90(Obj7ACD90* self, u8* a1, u64 a2, u64 a3, u64 a4, u8* a5);

// 0x71007ACD90
u32 Init7ACD90(Obj7ACD90* self, u8* a1, u64 a2, u64 a3, u64 a4, u8* a5) {
    alignas(16) u8 frame[0x80];
    alignas(8) u8 loc0[0x8];
    At<u64>(frame, 0x8) = a2;
    u64 r0 = Fn_71005E4AFC((u8*)a1 + 0x38, 0x22);
    u64 v0 = (u64)(s32)At<u32>((void*)r0, 0x0);
    void* m61;
    if ((u32)v0 == 0) {
        m61 = a5;
    } else {
        u64 v1 = At<u64>((void*)r0, 0x8);
        u64 t0 = (u64)(v1 + (v0 << 4));
        u64 t1 = (u64)(v0 << 4);
        At<u64>(loc0, 0x0) = t0;
        void* m57;
        u64 l0 = v1;
        u64 l1 = t1;
        for (;;) {
            u64 v2 = At<u64>((void*)l0, 0x0);
            if (v2 == 0) {
                u64 t2 = (u64)(l1 - 0x10ull);
                if (l1 != 0x10ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                    u64 nl1 = t2;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m57 = a5;
                    break;
                }
            } else {
                u64 v3 = At<u64>((void*)v2, 0x10);
                if (v3 != 0) {
                    void* m49;
                    u64 l2 = v3;
                    u64 l3 = l0;
                    u64 l4 = (u64)(u64)(u8*)v2 + 0x10;
                    for (;;) {
                        u64 t3 = (u64)((l2 != 0x0ull) ? (u64)(u64)((u8*)l2 + 0x48) : l4);
                        u64 v4 = At<u64>((void*)t3, 0x0);
                        u64 m10;
                        u32 m11;
                        u64 m12;
                        u64 m13;
                        if (v4 == 0) {
                            u64 v5 = At<u64>(loc0, 0x0);
                            u64 m5;
                            u32 m6;
                            u64 m7;
                            u64 m8;
                            if ((u64)(u64)((u8*)l3 + 0x10) == v5) {
                                m5 = 0x0;
                                m6 = 0x1;
                                m7 = v5;
                                m8 = l4;
                            } else {
                                u64 m0;
                                u32 m1;
                                u64 m2;
                                u64 m3;
                                u64 l5 = (u64)(u64)(u8*)l3 + 0x10;
                                for (;;) {
                                    u64 v6 = At<u64>((void*)l5, 0x0);
                                    if (v6 == 0) {
                                        if ((u8*)((u8*)l5 + 0x10) != (u8*)v5) {
                                            l5 = (u64)(u64)(u8*)l5 + 0x10;
                                            continue;
                                        } else {
                                            m0 = 0x0;
                                            m1 = 0x1;
                                            m2 = v5;
                                            m3 = l4;
                                            break;
                                        }
                                    } else {
                                        u64 v7 = At<u64>((void*)v6, 0x10);
                                        if (v7 != 0) {
                                            m0 = v7;
                                            m1 = 0x0;
                                            m2 = l5;
                                            m3 = (u64)(u64)(u8*)v6 + 0x10;
                                            break;
                                        } else {
                                            if ((u64)(u64)((u8*)l5 + 0x10) != v5) {
                                                l5 = (u64)(u64)(u8*)l5 + 0x10;
                                                continue;
                                            } else {
                                                m0 = 0x0;
                                                m1 = 0x1;
                                                m2 = v5;
                                                m3 = l4;
                                                break;
                                            }
                                        }
                                    }
                                }
                                m5 = m0;
                                m6 = m1;
                                m7 = m2;
                                m8 = m3;
                            }
                            m10 = m5;
                            m11 = m6;
                            m12 = m7;
                            m13 = m8;
                        } else {
                            m10 = v4;
                            m11 = 0x0;
                            m12 = l3;
                            m13 = l4;
                        }
                        u32 v8 = At<u32>((void*)l2, 0x38);
                        void* m45;
                        if ((u32)(v8 + 0x1u) != 0) {
                            u64 v9 = At<u64>(frame, 0x8);
                            u64 r1 = Fn_ParamUserUnk18(v9);
                            u32 v10 = At<u32>((void*)r1, 0x0);
                            u64 r2 = Fn_71007ACFC8(l2, (u64)v10);
                            void* m29;
                            if ((((u32)r2 >> 0) & 1) != 0) {
                                u64 v11 = At<u64>((void*)l2, 0x20);
                                u64 r3 = Fn__ZnwmPKcPv(0x88, G_71013B3A56, 0x0);
                                At<u32>((void*)r3, 0x8) = 0x1;
                                At<u8>((void*)r3, 0x78) = 0x0;
                                At<u8>((void*)r3, 0x80) = 0x0;
                                At<void*>((void*)r3, 0x0) = G_71017C28C8;
                                At<u64>((void*)r3, 0x10) = v11;
                                At<u64>((void*)r3, 0x28) = 0x0;
                                At<u32>((void*)r3, 0x30) = 0x0;
                                At<u64>((void*)r3, 0x18) = 0x0;
                                At<u64>((void*)r3, 0x20) = 0x0;
                                u64 v12 = At<u64>((void*)v11, 0x38);
                                Fn_memcpy((u8*)r3 + 0x48, v12, 0x30);
                                At<u8>((void*)r3, 0x78) = 0x1;
                                u32 v13 = At<u32>((void*)v11, 0x18);
                                At<u8>((void*)r3, 0x80) = 0x1;
                                At<u32>((void*)r3, 0x7C) = v13;
                                At<void*>(frame, 0x10) = (u8*)r3 + 0x10;
                                At<u64>(frame, 0x18) = r3;
                                u64 v14 = (u64)(s32)At<u32>(a5, 0x0);
                                u32 v15 = (u32)At<u8>(a5, 0x4);
                                if (v15 != 0) {
                                    u64 v16 = (u64)(s32)At<u32>(a5, 0x414);
                                    if (!((u64)(u64)((u8*)v14 + 0x1) <= v16)) {
                                        u64 t4 = (u64)(v16 << 1);
                                        u64 t5 = (u64)((t4 > 0x1ull) ? t4 : 0x0ull + 1);
                                        u64 l6 = t5;
                                        for (;;) {
                                            u64 t6 = (u64)(l6 << 1);
                                            if (l6 < (u64)(u64)((u8*)v14 + 0x1)) {
                                                l6 = t6;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        Fn_710054537C(a5, l6);
                                    }
                                } else {
                                    if ((u64)(u64)((u8*)v14 + 0x1) > 0x40ull) {
                                        u64 t7 = (u64)((0x80ull > 0x1ull) ? 0x80ull : 0x0ull + 1);
                                        u64 l7 = t7;
                                        for (;;) {
                                            u64 t8 = (u64)(l7 << 1);
                                            if (l7 < (u64)(u64)((u8*)v14 + 0x1)) {
                                                l7 = t8;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        Fn_710054537C(a5, l7);
                                    }
                                }
                                Fn_71003B7A94(a5, (frame + 0x10));
                                u64 v17 = At<u64>(frame, 0x18);
                                u32 m24;
                                for (;;) {
                                    u32 t9 = __atomic_load_n((u32*)((u8*)v17 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t10 = (u32)(t9 - 0x1u);
                                    u32 t11 = t9;
                                    u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v17 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t12 != 0) {
                                        continue;
                                    } else {
                                        m24 = t10;
                                        break;
                                    }
                                }
                                if ((s32)m24 <= (s32)0x0u) {
                                    u64 v18 = At<u64>(frame, 0x18);
                                    u64 v19 = At<u64>((void*)v18, 0x0);
                                    u64 v20 = At<u64>((void*)v19, 0x8);
                                    ((void (*)(u64))v20)(v18);
                                }
                                m29 = a5;
                            } else {
                                m29 = a5;
                            }
                            m45 = m29;
                        } else {
                            u64 v21 = At<u64>((void*)l2, 0x20);
                            u64 r9 = Fn__ZnwmPKcPv(0x88, G_71013B3A56, 0x0);
                            At<u32>((void*)r9, 0x8) = 0x1;
                            At<u8>((void*)r9, 0x78) = 0x0;
                            At<u8>((void*)r9, 0x80) = 0x0;
                            At<void*>((void*)r9, 0x0) = G_71017C28C8;
                            At<u64>((void*)r9, 0x10) = v21;
                            At<u64>((void*)r9, 0x28) = 0x0;
                            At<u32>((void*)r9, 0x30) = 0x0;
                            At<u64>((void*)r9, 0x18) = 0x0;
                            At<u64>((void*)r9, 0x20) = 0x0;
                            u64 v22 = At<u64>((void*)v21, 0x38);
                            Fn_memcpy((u8*)r9 + 0x48, v22, 0x30);
                            At<u8>((void*)r9, 0x78) = 0x1;
                            u32 v23 = At<u32>((void*)v21, 0x18);
                            At<u8>((void*)r9, 0x80) = 0x1;
                            At<u32>((void*)r9, 0x7C) = v23;
                            At<void*>(frame, 0x10) = (u8*)r9 + 0x10;
                            At<u64>(frame, 0x18) = r9;
                            u64 v24 = (u64)(s32)At<u32>(a5, 0x0);
                            u32 v25 = (u32)At<u8>(a5, 0x4);
                            if (v25 != 0) {
                                u64 v26 = (u64)(s32)At<u32>(a5, 0x414);
                                if (!((u64)(u64)((u8*)v24 + 0x1) <= v26)) {
                                    u64 t13 = (u64)(v26 << 1);
                                    u64 t14 = (u64)((t13 > 0x1ull) ? t13 : 0x0ull + 1);
                                    u64 l8 = t14;
                                    for (;;) {
                                        u64 t15 = (u64)(l8 << 1);
                                        if (l8 < (u64)(u64)((u8*)v24 + 0x1)) {
                                            l8 = t15;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    Fn_710054537C(a5, l8);
                                }
                            } else {
                                if ((u64)(u64)((u8*)v24 + 0x1) > 0x40ull) {
                                    u64 t16 = (u64)((0x80ull > 0x1ull) ? 0x80ull : 0x0ull + 1);
                                    u64 l9 = t16;
                                    for (;;) {
                                        u64 t17 = (u64)(l9 << 1);
                                        if (l9 < (u64)(u64)((u8*)v24 + 0x1)) {
                                            l9 = t17;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    Fn_710054537C(a5, l9);
                                }
                            }
                            Fn_71003B7A94(a5, (frame + 0x10));
                            u64 v27 = At<u64>(frame, 0x18);
                            u32 m40;
                            for (;;) {
                                u32 t18 = __atomic_load_n((u32*)((u8*)v27 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t19 = (u32)(t18 - 0x1u);
                                u32 t20 = t18;
                                u32 t21 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v27 + 0x8), &t20, t19, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t21 != 0) {
                                    continue;
                                } else {
                                    m40 = t19;
                                    break;
                                }
                            }
                            if ((s32)m40 <= (s32)0x0u) {
                                u64 v28 = At<u64>(frame, 0x18);
                                u64 v29 = At<u64>((void*)v28, 0x0);
                                u64 v30 = At<u64>((void*)v29, 0x8);
                                ((void (*)(u64))v30)(v28);
                            }
                            m45 = a5;
                        }
                        if (m11 == 0) {
                            u64 nl2 = m10;
                            u64 nl3 = m12;
                            u64 nl4 = m13;
                            l2 = nl2;
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            m49 = m45;
                            break;
                        }
                    }
                    m57 = m49;
                    break;
                } else {
                    u64 t22 = (u64)(l1 - 0x10ull);
                    if (l1 != 0x10ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                        u64 nl1 = t22;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m57 = a5;
                        break;
                    }
                }
            }
        }
        m61 = m57;
    }
    u32 v31 = At<u32>((void*)m61, 0x0);
    u32 t23 = (u32)((v31 != 0x0u) ? 1 : 0);
    return t23;
}

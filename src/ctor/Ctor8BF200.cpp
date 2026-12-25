// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013BEA10[] __asm__("g_71013BEA10");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern f32 G_710182A050 __asm__("g_710182A050");
extern u8 G_7101832FB8[] __asm__("g_7101832FB8");
void Fn_710082902C(u64) __asm__("Fn_710082902C");
Result Fn_71008BF5A0(u64) __asm__("Fn_71008BF5A0");
void Fn_71008BF620() __asm__("Fn_71008BF620");
void Fn_71008BF624(u64, u64) __asm__("Fn_71008BF624");
u64 Fn_71008BF628() __asm__("Fn_71008BF628");
Pair2 Fn_71008BF650() __asm__("Fn_71008BF650");
Pair2 Fn_71008BF670(void*) __asm__("Fn_71008BF670");
void Fn_7100B7D768(u64) __asm__("Fn_7100B7D768");
Result Fn_7100D53900(u64) __asm__("Fn_7100D53900");
u64 Fn_7100D5398C(u64) __asm__("Fn_7100D5398C");
Pair2 Fn_7100D540B0() __asm__("Fn_7100D540B0");
void Fn_7100DC5F54(u64) __asm__("Fn_7100DC5F54");
void Fn_AllocFlagsScope_C1Et(void*, u64) __asm__("_ZN15AllocFlagsScopeC1Et");
Pair2 Fn_AllocFlagsScope_D1Ev(void*) __asm__("_ZN15AllocFlagsScopeD1Ev");
u64 Fn_nn_os(u64) __asm__("_ZN2nn2os13GetSystemTickEv");
Pair2 Fn_nn_os_13(void*, u64) __asm__("_ZN2nn2os16SignalLightEventEPNS0_14LightEventTypeE");

struct Obj8BF200 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u8 mPad38[0x20];
    u8 mUnk58;  // 0x58
};

u32 Init8BF200(Obj8BF200* self, u64 a1, u64 a2, u64 a3, u8* a4);

// 0x71008BF200
u32 Init8BF200(Obj8BF200* self, u64 a1, u64 a2, u64 a3, u8* a4) {
    alignas(8) u8 loc0[0x8];
    alignas(8) u8 loc8[0x88];
    Fn_71008BF620();
    f32 v0 = At<f32>(G_71013BEA10, 0);
    self->mUnk28 = a2;
    self->mUnk30 = (u64)(u64)a4;
    At<u32>(a4, 0x0) = 0x0;
    u64 m106;
    u64 m107;
    for (;;) {
    cont0:;
        u64 r1 = Fn_nn_os(0x0);
        u64 l0 = 0x1;
        for (;;) {
            u64 r2 = Fn_nn_os(0x0);
            u64 t0 = (u64)(r2 - r1);
            f32 v1 = G_710182A050;
            f32 t1 = (f32)(s64)t0;
            f32 t2 = v1 * t1;
            if (!(t2 < v0)) {
                u64 v2 = self->mUnk28;
                u64 t3 = (u64)(v2 + 0x2004ull);
                u32 t4 = __atomic_load_n((u32*)((u8*)t3), __ATOMIC_ACQUIRE);
                u32 t5 = __atomic_load_n((u32*)((u8*)v2 + 0x2000), __ATOMIC_ACQUIRE);
                u64 m31;
                if (t4 != t5) {
                    u64 v3 = self->mUnk28;
                    u32 v4 = At<u32>(G_7101832FB8, 0);
                    u32 v5 = At<u32>(G_7101832FB8, 0x4);
                    Fn_AllocFlagsScope_C1Et((loc8 + 0x16), 0x100);
                    u32 v6 = (u32)self->mUnk58;
                    if (v6 != 0) {
                        Fn_7100DC5F54(v3);
                    } else {
                        u64 t6 = (u64)(v3 + 0x2004ull);
                        u32 t7 = __atomic_load_n((u32*)((u8*)t6), __ATOMIC_ACQUIRE);
                        u32 t8 = __atomic_load_n((u32*)((u8*)v3 + 0x2000), __ATOMIC_ACQUIRE);
                        if (!(t7 == t8)) {
                            u64 r5 = Fn_nn_os(0x0);
                            At<u64>(loc0, 0x0) = r5;
                            u64 t9 = (u64)(v3 + 0x2004ull);
                            At<u32>(loc8, 0x8) = v4;
                            At<u32>(loc8, 0xC) = v5;
                            u32 t10 = __atomic_load_n((u32*)((u8*)t9), __ATOMIC_ACQUIRE);
                            u32 t11 = __atomic_load_n((u32*)((u8*)v3 + 0x2000), __ATOMIC_ACQUIRE);
                            if (!(t10 == t11)) {
                                f32 t12 = __builtin_bit_cast(f32, v4);
                                for (;;) {
                                    u32 v7 = (u32)At<u8>(loc8, 0xC);
                                    if (v7 == 0) {
                                        u64 r6 = Fn_7100D5398C(v3);
                                        if (r6 == 0) {
                                            u32 v8 = (u32)At<u8>(loc8, 0xC);
                                            if (!(v8 == 0)) {
                                                u64 r7 = Fn_nn_os(0x0);
                                                u64 v9 = At<u64>(loc0, 0x0);
                                                u64 t13 = (u64)(r7 - v9);
                                                f32 v10 = G_710182A050;
                                                f32 t14 = (f32)(s64)t13;
                                                At<u8>(loc8, 0xC) = 0x1;
                                                f32 t15 = v10 * t14;
                                                f32 t16 = t12 - t15;
                                                f32 t17 = (t16 < 0.0f) ? 0.0f : t16;
                                                At<f32>(loc8, 0x8) = t17;
                                            }
                                            u64 t18 = (u64)(v3 + 0x2004ull);
                                            u32 t19 = __atomic_load_n((u32*)((u8*)t18), __ATOMIC_ACQUIRE);
                                            u32 t20 = __atomic_load_n((u32*)((u8*)v3 + 0x2000), __ATOMIC_ACQUIRE);
                                            if (t19 != t20) {
                                                continue;
                                            } else {
                                                break;
                                            }
                                        } else {
                                            u64 v11 = At<u64>((void*)r6, 0x0);
                                            u64 v12 = At<u64>((void*)v11, 0x18);
                                            u64 r8 = ((u64 (*)(u64, void*))v12)(r6, (loc8 + 0x8));
                                            if ((u32)r8 == 0) {
                                                break;
                                            } else {
                                                new ((loc8 + 0x0)) Result(Fn_7100D53900(v3));
                                                u64 v13 = At<u64>(loc8, 0x0);
                                                u64 m3;
                                                if (v13 == 0) {
                                                    m3 = v13;
                                                } else {
                                                    At<u64>(loc8, 0x0) = 0x0;
                                                    u64 v14 = At<u64>((void*)v13, 0x0);
                                                    u64 v15 = At<u64>((void*)v14, 0x8);
                                                    u64 r10 = ((u64 (*)(u64))v15)(v13);
                                                    m3 = r10;
                                                }
                                                u32 v16 = (u32)At<u8>(loc8, 0xC);
                                                if (!(v16 == 0)) {
                                                    u64 r11 = Fn_nn_os(m3);
                                                    u64 v17 = At<u64>(loc0, 0x0);
                                                    u64 t21 = (u64)(r11 - v17);
                                                    f32 v18 = G_710182A050;
                                                    f32 t22 = (f32)(s64)t21;
                                                    At<u8>(loc8, 0xC) = 0x1;
                                                    f32 t23 = v18 * t22;
                                                    f32 t24 = t12 - t23;
                                                    f32 t25 = (t24 < 0.0f) ? 0.0f : t24;
                                                    At<f32>(loc8, 0x8) = t25;
                                                }
                                                u64 t26 = (u64)(v3 + 0x2004ull);
                                                u32 t27 = __atomic_load_n((u32*)((u8*)t26), __ATOMIC_ACQUIRE);
                                                u32 t28 = __atomic_load_n((u32*)((u8*)v3 + 0x2000), __ATOMIC_ACQUIRE);
                                                if (t27 != t28) {
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                    } else {
                                        f32 v19 = At<f32>(loc8, 0x8);
                                        if (!(v19 > 0.0f)) {
                                            break;
                                        } else {
                                            u64 r12 = Fn_7100D5398C(v3);
                                            if (r12 == 0) {
                                                u32 v20 = (u32)At<u8>(loc8, 0xC);
                                                if (!(v20 == 0)) {
                                                    u64 r13 = Fn_nn_os(0x0);
                                                    u64 v21 = At<u64>(loc0, 0x0);
                                                    u64 t29 = (u64)(r13 - v21);
                                                    f32 v22 = G_710182A050;
                                                    f32 t30 = (f32)(s64)t29;
                                                    At<u8>(loc8, 0xC) = 0x1;
                                                    f32 t31 = v22 * t30;
                                                    f32 t32 = t12 - t31;
                                                    f32 t33 = (t32 < 0.0f) ? 0.0f : t32;
                                                    At<f32>(loc8, 0x8) = t33;
                                                }
                                                u64 t34 = (u64)(v3 + 0x2004ull);
                                                u32 t35 = __atomic_load_n((u32*)((u8*)t34), __ATOMIC_ACQUIRE);
                                                u32 t36 = __atomic_load_n((u32*)((u8*)v3 + 0x2000), __ATOMIC_ACQUIRE);
                                                if (t35 != t36) {
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 v23 = At<u64>((void*)r12, 0x0);
                                                u64 v24 = At<u64>((void*)v23, 0x18);
                                                u64 r14 = ((u64 (*)(u64, void*))v24)(r12, (loc8 + 0x8));
                                                if ((u32)r14 == 0) {
                                                    break;
                                                } else {
                                                    new ((loc8 + 0x0)) Result(Fn_7100D53900(v3));
                                                    u64 v25 = At<u64>(loc8, 0x0);
                                                    u64 m9;
                                                    if (v25 == 0) {
                                                        m9 = v25;
                                                    } else {
                                                        At<u64>(loc8, 0x0) = 0x0;
                                                        u64 v26 = At<u64>((void*)v25, 0x0);
                                                        u64 v27 = At<u64>((void*)v26, 0x8);
                                                        u64 r16 = ((u64 (*)(u64))v27)(v25);
                                                        m9 = r16;
                                                    }
                                                    u32 v28 = (u32)At<u8>(loc8, 0xC);
                                                    if (!(v28 == 0)) {
                                                        u64 r17 = Fn_nn_os(m9);
                                                        u64 v29 = At<u64>(loc0, 0x0);
                                                        u64 t37 = (u64)(r17 - v29);
                                                        f32 v30 = G_710182A050;
                                                        f32 t38 = (f32)(s64)t37;
                                                        At<u8>(loc8, 0xC) = 0x1;
                                                        f32 t39 = v30 * t38;
                                                        f32 t40 = t12 - t39;
                                                        f32 t41 = (t40 < 0.0f) ? 0.0f : t40;
                                                        At<f32>(loc8, 0x8) = t41;
                                                    }
                                                    u64 t42 = (u64)(v3 + 0x2004ull);
                                                    u32 t43 = __atomic_load_n((u32*)((u8*)t42), __ATOMIC_ACQUIRE);
                                                    u32 t44 = __atomic_load_n((u32*)((u8*)v3 + 0x2000), __ATOMIC_ACQUIRE);
                                                    if (t43 != t44) {
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            Fn_7100B7D768(JUNK_X(0));
                        }
                    }
                    Fn_AllocFlagsScope_D1Ev((loc8 + 0x16));
                    m31 = 0x0;
                } else {
                    m31 = l0;
                }
                u64 v31 = self->mUnk00;
                u64 v32 = At<u64>((void*)v31, 0x28);
                ((void (*)(void*, f32, f32))v32)(self, JUNK_S(0), JUNK_S(1));
                Pair2 p21 = Fn_71008BF650();
                u64 r21 = p21.x;
                u64 y21 = p21.y;
                u64 m32;
                u64 m33;
                if ((((u32)r21 >> 0) & 1) == 0) {
                    m32 = r21;
                    m33 = y21;
                } else {
                    u64 r22 = Fn_71008BF628();
                    Pair2 p23 = Fn_71008BF670((u8*)r22 + 0x608);
                    u64 r23 = p23.x;
                    u64 y23 = p23.y;
                    m32 = r23;
                    m33 = y23;
                }
                if ((u32)m31 == 0x1u) {
                    Fn_710082902C(a3);
                    goto cont0;
                } else {
                    if ((u32)m31 != 0x2u) {
                        goto cont0;
                    } else {
                        m106 = m32;
                        m107 = m33;
                        goto brk0;
                    }
                }
            } else {
                new ((loc8 + 0x8)) Result(Fn_71008BF5A0(a1));
                u64 v33 = At<u64>(loc8, 0x8);
                u64 m34;
                u64 m35;
                if (v33 == 0) {
                    m34 = v33;
                    m35 = l0;
                } else {
                    u64 v34 = self->mUnk00;
                    u64 v35 = At<u64>((void*)v34, 0x18);
                    Pair2 p26 = ((Pair2 (*)(void*, u64))v35)(self, v33);
                    u64 r26 = p26.x;
                    u64 y26 = p26.y;
                    m34 = y26;
                    m35 = 0x0;
                }
                u64 v36 = self->mUnk18;
                u64 m65;
                u64 m66;
                if (v36 != 0) {
                    u32 t45 = (__atomic_store_n((u32*)((u8*)v36), 0x1, __ATOMIC_RELEASE), 0u);
                    Pair2 p27 = Fn_nn_os_13((u8*)v36 + 0x4, m34);
                    u64 r27 = p27.x;
                    u64 y27 = p27.y;
                    __atomic_add_fetch((u32*)((G_7101825338 + 0x8)), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v37 = self->mUnk18;
                    u64 m53;
                    if (v37 == 0) {
                        m53 = y27;
                    } else {
                        u64 v38 = At<u64>(self, 0x20);
                        u32 m39;
                        u32 t51 = __atomic_sub_fetch((u32*)((u8*)v38 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m39 = t51;
                        u64 m45;
                        if ((s32)m39 <= (s32)0x0u) {
                            u64 v39 = At<u64>(self, 0x20);
                            u64 v40 = At<u64>((void*)v39, 0x0);
                            u64 v41 = At<u64>((void*)v40, 0x8);
                            Pair2 p28 = ((Pair2 (*)(u64))v41)(v39);
                            u64 r28 = p28.x;
                            u64 y28 = p28.y;
                            m45 = y28;
                        } else {
                            m45 = y27;
                        }
                        self->mUnk18 = 0x0;
                        At<void*>(self, 0x20) = G_7101825338;
                        __atomic_add_fetch((u32*)((G_7101825338 + 0x8)), 0x1u, __ATOMIC_ACQ_REL);
                        m53 = m45;
                    }
                    u32 m58;
                    u32 t59 = __atomic_sub_fetch((u32*)((G_7101825338 + 0x8)), 0x1u, __ATOMIC_ACQ_REL);
                    m58 = t59;
                    u64 m64;
                    if ((s32)m58 <= (s32)0x0u) {
                        u64 v42 = At<u64>(G_7101825338, 0);
                        u64 v43 = At<u64>((void*)v42, 0x8);
                        Pair2 p29 = ((Pair2 (*)(void*))v43)(G_7101825338);
                        u64 r29 = p29.x;
                        u64 y29 = p29.y;
                        m64 = y29;
                    } else {
                        m64 = m53;
                    }
                    m65 = m64;
                    m66 = 0x0;
                } else {
                    m65 = m34;
                    m66 = m35;
                }
                u64 v44 = self->mUnk30;
                u32 v45 = At<u32>((void*)v44, 0x0);
                u64 m68;
                u64 m69;
                u32 m71;
                u64 m70;
                if (v45 != 0) {
                    u64 v46 = self->mUnk00;
                    u64 v47 = At<u64>((void*)v46, 0x20);
                    ((void (*)(void*, u64))v47)(self, m65);
                    Pair2 p31 = Fn_7100D540B0();
                    u64 r31 = p31.x;
                    u64 y31 = p31.y;
                    u64 v48 = At<u64>(loc8, 0x8);
                    m68 = v48;
                    m69 = y31;
                    m71 = 0x1;
                    m70 = 0x2;
                } else {
                    u64 v49 = At<u64>(loc8, 0x8);
                    u32 m67;
                    if ((u32)m66 == 0x1u) {
                        m67 = 0x3;
                    } else {
                        u32 t62 = (u32)((v49 == 0x0ull) ? 0x3u : 0x0u);
                        m67 = t62;
                    }
                    m68 = v49;
                    m69 = m65;
                    m71 = m67;
                    m70 = m66;
                }
                u64 m73;
                u64 m72;
                if (m68 != 0) {
                    At<u64>(loc8, 0x8) = 0x0;
                    u64 v50 = At<u64>((void*)m68, 0x0);
                    u64 v51 = At<u64>((void*)v50, 0x8);
                    Pair2 p32 = ((Pair2 (*)(u64, u64))v51)(m68, m69);
                    u64 r32 = p32.x;
                    u64 y32 = p32.y;
                    m73 = y32;
                    m72 = r32;
                } else {
                    m73 = m69;
                    m72 = m68;
                }
                if (m71 == 0) {
                    l0 = m70;
                    continue;
                } else {
                    if (m71 != 0x3u) {
                        m106 = m72;
                        m107 = m73;
                        goto brk0;
                    } else {
                        u64 v52 = self->mUnk28;
                        u64 t63 = (u64)(v52 + 0x2004ull);
                        u32 t64 = __atomic_load_n((u32*)((u8*)t63), __ATOMIC_ACQUIRE);
                        u32 t65 = __atomic_load_n((u32*)((u8*)v52 + 0x2000), __ATOMIC_ACQUIRE);
                        u64 m100;
                        u64 m102;
                        if (t64 != t65) {
                            u64 v53 = self->mUnk28;
                            u32 v54 = At<u32>(G_7101832FB8, 0);
                            u32 v55 = At<u32>(G_7101832FB8, 0x4);
                            Fn_AllocFlagsScope_C1Et((loc8 + 0x16), 0x100);
                            u32 v56 = (u32)self->mUnk58;
                            if (v56 != 0) {
                                Fn_7100DC5F54(v53);
                            } else {
                                u64 t66 = (u64)(v53 + 0x2004ull);
                                u32 t67 = __atomic_load_n((u32*)((u8*)t66), __ATOMIC_ACQUIRE);
                                u32 t68 = __atomic_load_n((u32*)((u8*)v53 + 0x2000), __ATOMIC_ACQUIRE);
                                if (!(t67 == t68)) {
                                    u64 r35 = Fn_nn_os(0x0);
                                    At<u64>(loc0, 0x0) = r35;
                                    u64 t69 = (u64)(v53 + 0x2004ull);
                                    At<u32>(loc8, 0x8) = v54;
                                    At<u32>(loc8, 0xC) = v55;
                                    u32 t70 = __atomic_load_n((u32*)((u8*)t69), __ATOMIC_ACQUIRE);
                                    u32 t71 = __atomic_load_n((u32*)((u8*)v53 + 0x2000), __ATOMIC_ACQUIRE);
                                    if (!(t70 == t71)) {
                                        f32 t72 = __builtin_bit_cast(f32, v54);
                                        for (;;) {
                                            u32 v57 = (u32)At<u8>(loc8, 0xC);
                                            if (v57 == 0) {
                                                u64 r36 = Fn_7100D5398C(v53);
                                                if (r36 == 0) {
                                                    u32 v58 = (u32)At<u8>(loc8, 0xC);
                                                    if (!(v58 == 0)) {
                                                        u64 r37 = Fn_nn_os(0x0);
                                                        u64 v59 = At<u64>(loc0, 0x0);
                                                        u64 t73 = (u64)(r37 - v59);
                                                        f32 v60 = G_710182A050;
                                                        f32 t74 = (f32)(s64)t73;
                                                        At<u8>(loc8, 0xC) = 0x1;
                                                        f32 t75 = v60 * t74;
                                                        f32 t76 = t72 - t75;
                                                        f32 t77 = (t76 < 0.0f) ? 0.0f : t76;
                                                        At<f32>(loc8, 0x8) = t77;
                                                    }
                                                    u64 t78 = (u64)(v53 + 0x2004ull);
                                                    u32 t79 = __atomic_load_n((u32*)((u8*)t78), __ATOMIC_ACQUIRE);
                                                    u32 t80 = __atomic_load_n((u32*)((u8*)v53 + 0x2000), __ATOMIC_ACQUIRE);
                                                    if (t79 != t80) {
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                } else {
                                                    u64 v61 = At<u64>((void*)r36, 0x0);
                                                    u64 v62 = At<u64>((void*)v61, 0x18);
                                                    u64 r38 = ((u64 (*)(u64, void*))v62)(r36, (loc8 + 0x8));
                                                    if ((u32)r38 == 0) {
                                                        break;
                                                    } else {
                                                        new ((loc8 + 0x0)) Result(Fn_7100D53900(v53));
                                                        u64 v63 = At<u64>(loc8, 0x0);
                                                        u64 m77;
                                                        if (v63 == 0) {
                                                            m77 = v63;
                                                        } else {
                                                            At<u64>(loc8, 0x0) = 0x0;
                                                            u64 v64 = At<u64>((void*)v63, 0x0);
                                                            u64 v65 = At<u64>((void*)v64, 0x8);
                                                            u64 r40 = ((u64 (*)(u64))v65)(v63);
                                                            m77 = r40;
                                                        }
                                                        u32 v66 = (u32)At<u8>(loc8, 0xC);
                                                        if (!(v66 == 0)) {
                                                            u64 r41 = Fn_nn_os(m77);
                                                            u64 v67 = At<u64>(loc0, 0x0);
                                                            u64 t81 = (u64)(r41 - v67);
                                                            f32 v68 = G_710182A050;
                                                            f32 t82 = (f32)(s64)t81;
                                                            At<u8>(loc8, 0xC) = 0x1;
                                                            f32 t83 = v68 * t82;
                                                            f32 t84 = t72 - t83;
                                                            f32 t85 = (t84 < 0.0f) ? 0.0f : t84;
                                                            At<f32>(loc8, 0x8) = t85;
                                                        }
                                                        u64 t86 = (u64)(v53 + 0x2004ull);
                                                        u32 t87 = __atomic_load_n((u32*)((u8*)t86), __ATOMIC_ACQUIRE);
                                                        u32 t88 = __atomic_load_n((u32*)((u8*)v53 + 0x2000), __ATOMIC_ACQUIRE);
                                                        if (t87 != t88) {
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                }
                                            } else {
                                                f32 v69 = At<f32>(loc8, 0x8);
                                                if (!(v69 > 0.0f)) {
                                                    break;
                                                } else {
                                                    u64 r42 = Fn_7100D5398C(v53);
                                                    if (r42 == 0) {
                                                        u32 v70 = (u32)At<u8>(loc8, 0xC);
                                                        if (!(v70 == 0)) {
                                                            u64 r43 = Fn_nn_os(0x0);
                                                            u64 v71 = At<u64>(loc0, 0x0);
                                                            u64 t89 = (u64)(r43 - v71);
                                                            f32 v72 = G_710182A050;
                                                            f32 t90 = (f32)(s64)t89;
                                                            At<u8>(loc8, 0xC) = 0x1;
                                                            f32 t91 = v72 * t90;
                                                            f32 t92 = t72 - t91;
                                                            f32 t93 = (t92 < 0.0f) ? 0.0f : t92;
                                                            At<f32>(loc8, 0x8) = t93;
                                                        }
                                                        u64 t94 = (u64)(v53 + 0x2004ull);
                                                        u32 t95 = __atomic_load_n((u32*)((u8*)t94), __ATOMIC_ACQUIRE);
                                                        u32 t96 = __atomic_load_n((u32*)((u8*)v53 + 0x2000), __ATOMIC_ACQUIRE);
                                                        if (t95 != t96) {
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    } else {
                                                        u64 v73 = At<u64>((void*)r42, 0x0);
                                                        u64 v74 = At<u64>((void*)v73, 0x18);
                                                        u64 r44 = ((u64 (*)(u64, void*))v74)(r42, (loc8 + 0x8));
                                                        if ((u32)r44 == 0) {
                                                            break;
                                                        } else {
                                                            new ((loc8 + 0x0)) Result(Fn_7100D53900(v53));
                                                            u64 v75 = At<u64>(loc8, 0x0);
                                                            u64 m83;
                                                            if (v75 == 0) {
                                                                m83 = v75;
                                                            } else {
                                                                At<u64>(loc8, 0x0) = 0x0;
                                                                u64 v76 = At<u64>((void*)v75, 0x0);
                                                                u64 v77 = At<u64>((void*)v76, 0x8);
                                                                u64 r46 = ((u64 (*)(u64))v77)(v75);
                                                                m83 = r46;
                                                            }
                                                            u32 v78 = (u32)At<u8>(loc8, 0xC);
                                                            if (!(v78 == 0)) {
                                                                u64 r47 = Fn_nn_os(m83);
                                                                u64 v79 = At<u64>(loc0, 0x0);
                                                                u64 t97 = (u64)(r47 - v79);
                                                                f32 v80 = G_710182A050;
                                                                f32 t98 = (f32)(s64)t97;
                                                                At<u8>(loc8, 0xC) = 0x1;
                                                                f32 t99 = v80 * t98;
                                                                f32 t100 = t72 - t99;
                                                                f32 t101 = (t100 < 0.0f) ? 0.0f : t100;
                                                                At<f32>(loc8, 0x8) = t101;
                                                            }
                                                            u64 t102 = (u64)(v53 + 0x2004ull);
                                                            u32 t103 = __atomic_load_n((u32*)((u8*)t102), __ATOMIC_ACQUIRE);
                                                            u32 t104 = __atomic_load_n((u32*)((u8*)v53 + 0x2000), __ATOMIC_ACQUIRE);
                                                            if (t103 != t104) {
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    Fn_7100B7D768(JUNK_X(0));
                                }
                            }
                            Pair2 p49 = Fn_AllocFlagsScope_D1Ev((loc8 + 0x16));
                            u64 r49 = p49.x;
                            u64 y49 = p49.y;
                            m100 = y49;
                            m102 = 0x0;
                        } else {
                            m100 = m73;
                            m102 = m70;
                        }
                        u64 v81 = self->mUnk00;
                        u64 v82 = At<u64>((void*)v81, 0x28);
                        ((void (*)(void*, u64))v82)(self, m100);
                        Pair2 p51 = Fn_71008BF650();
                        u64 r51 = p51.x;
                        u64 y51 = p51.y;
                        u64 m104;
                        u64 m105;
                        if ((((u32)r51 >> 0) & 1) == 0) {
                            m104 = r51;
                            m105 = y51;
                        } else {
                            u64 r52 = Fn_71008BF628();
                            Pair2 p53 = Fn_71008BF670((u8*)r52 + 0x608);
                            u64 r53 = p53.x;
                            u64 y53 = p53.y;
                            m104 = r53;
                            m105 = y53;
                        }
                        if ((u32)m102 == 0x1u) {
                            Fn_710082902C(a3);
                            goto cont0;
                        } else {
                            if ((u32)m102 != 0x2u) {
                                goto cont0;
                            } else {
                                m106 = m104;
                                m107 = m105;
                                goto brk0;
                            }
                        }
                    }
                }
            }
        }
    }
    brk0:;
    self->mUnk28 = 0x0;
    Fn_71008BF624(m106, m107);
    return 0x1;
}

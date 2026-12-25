// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017BE9A0[] __asm__("g_71017BE9A0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
void Fn_710051CC28(void*, void*) __asm__("Fn_710051CC28");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj51C960 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x3C0];
    u32 mUnk3E8;  // 0x3E8
    u8 mPad3EC[0x4];
    u64 mUnk3F0;  // 0x3F0
};

u64 Init51C960(Obj51C960* self, u64 a1, u8* a2);

// 0x710051C960
u64 Init51C960(Obj51C960* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xD0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xC8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m0;
        if (v1 != t0) {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        } else {
            m0 = (u64)(u64)G_71013CE3C0;
        }
        m11 = m0;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0xFBBDACDu) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 != t4) {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
                    break;
                } else {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>((void*)m11, 0x0);
    u64 m107;
    if ((u32)(v6 + 0x1u) == 0) {
        m107 = (u64)(u64)self;
    } else {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v7 = At<u64>((void*)t10, 0x0);
        u64 m98;
        if (v7 == 0) {
            m98 = (u64)(u64)self;
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            u64 m89;
            if (v8 != v6) {
                m89 = (u64)(u64)self;
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t11 = (u32)(v9 & 0x6u);
                u64 m80;
                if (t11 != 0x2u) {
                    m80 = (u64)(u64)self;
                } else {
                    u64 v10 = At<u64>((void*)v7, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x18);
                    u64 r0 = ((u64 (*)(u64))v11)(v7);
                    u64 m71;
                    if ((u32)r0 != 0xFBBDACDu) {
                        m71 = r0;
                    } else {
                        u64 v12 = self->mUnk3F0;
                        u64 v13 = (u64)(s32)self->mUnk3E8;
                        u64 t12 = (u64)(v12 + (v13 << 2));
                        u64 m44;
                        u64 m45;
                        u64 m47;
                        if ((u32)v13 == 0) {
                            m44 = v12;
                            m45 = v13;
                            m47 = t12;
                        } else {
                            u64 v14 = (u64)(s32)At<u32>(a2, 0x0);
                            u64 m40;
                            u64 m41;
                            u64 m42;
                            if ((u32)v14 == 0) {
                                m40 = v12;
                                m41 = v13;
                                m42 = t12;
                            } else {
                                u64 v15 = At<u64>(a2, 0x8);
                                u64 t13 = (u64)(v14 << 2);
                                u64 m31;
                                u64 m32;
                                u64 m38;
                                u64 l2 = v12;
                                for (;;) {
                                cont1:;
                                    u32 v16 = At<u32>((void*)l2, 0x0);
                                    u64 l3 = t13;
                                    u64 l4 = v15;
                                    for (;;) {
                                        u32 v17 = At<u32>((void*)l4, 0x0);
                                        if (v17 == v16) {
                                            if (l3 == 0) {
                                                if ((u64)(u64)((u8*)l2 + 0x4) != t12) {
                                                    l2 = (u64)(u64)(u8*)l2 + 0x4;
                                                    goto cont1;
                                                } else {
                                                    m31 = v12;
                                                    m32 = v13;
                                                    m38 = t12;
                                                    goto brk1;
                                                }
                                            } else {
                                                if (l2 == t12) {
                                                    m31 = v12;
                                                    m32 = v13;
                                                    m38 = t12;
                                                    goto brk1;
                                                } else {
                                                    if ((u64)(u64)((u8*)l2 + 0x4) == t12) {
                                                        m31 = v12;
                                                        m32 = v13;
                                                        m38 = l2;
                                                        goto brk1;
                                                    } else {
                                                        u64 m30;
                                                        u64 l5 = (u64)(u64)(u8*)l2 + 0x4;
                                                        u64 l6 = (u64)v16;
                                                        u64 l7 = l2;
                                                        for (;;) {
                                                            u32 v18 = At<u32>((void*)l5, 0x0);
                                                            u64 v19 = (u64)(s32)At<u32>(a2, 0x0);
                                                            u64 v20 = At<u64>(a2, 0x8);
                                                            u64 m23;
                                                            u64 m24;
                                                            if ((u32)v19 == 0) {
                                                                u64 t14 = (u64)&((f32*)(v20))[v19];
                                                                u64 m15;
                                                                if (v20 != t14) {
                                                                    m15 = l7;
                                                                } else {
                                                                    At<u32>((void*)l7, 0x0) = v18;
                                                                    m15 = (u64)(u64)(u8*)l7 + 0x4;
                                                                }
                                                                m23 = l6;
                                                                m24 = m15;
                                                            } else {
                                                                u64 t15 = (u64)(v19 << 2);
                                                                u64 m18;
                                                                u64 m20;
                                                                u64 l8 = v20;
                                                                u64 l9 = t15;
                                                                for (;;) {
                                                                    u32 v21 = At<u32>((void*)l8, 0x0);
                                                                    if (v21 == v18) {
                                                                        u64 t16 = (u64)&((f32*)(v20))[v19];
                                                                        if (l8 != t16) {
                                                                            m18 = l9;
                                                                            m20 = l7;
                                                                            break;
                                                                        } else {
                                                                            At<u32>((void*)l7, 0x0) = v18;
                                                                            m18 = l9;
                                                                            m20 = (u64)(u64)(u8*)l7 + 0x4;
                                                                            break;
                                                                        }
                                                                    } else {
                                                                        u64 t17 = (u64)(l9 - 0x4ull);
                                                                        if (l9 != 0x4ull) {
                                                                            u64 nl8 = (u64)(u64)(u8*)l8 + 0x4;
                                                                            u64 nl9 = t17;
                                                                            l8 = nl8;
                                                                            l9 = nl9;
                                                                            continue;
                                                                        } else {
                                                                            At<u32>((void*)l7, 0x0) = v18;
                                                                            m18 = t17;
                                                                            m20 = (u64)(u64)(u8*)l7 + 0x4;
                                                                            break;
                                                                        }
                                                                    }
                                                                }
                                                                m23 = m18;
                                                                m24 = m20;
                                                            }
                                                            if ((u64)(u64)((u8*)l5 + 0x4) != t12) {
                                                                u64 nl5 = (u64)(u64)(u8*)l5 + 0x4;
                                                                u64 nl6 = m23;
                                                                u64 nl7 = m24;
                                                                l5 = nl5;
                                                                l6 = nl6;
                                                                l7 = nl7;
                                                                continue;
                                                            } else {
                                                                m30 = m24;
                                                                break;
                                                            }
                                                        }
                                                        u64 v22 = self->mUnk3F0;
                                                        u32 v23 = self->mUnk3E8;
                                                        m31 = v22;
                                                        m32 = (u64)v23;
                                                        m38 = m30;
                                                        goto brk1;
                                                    }
                                                }
                                            }
                                        } else {
                                            u64 t18 = (u64)(l3 - 0x4ull);
                                            if (l3 != 0x4ull) {
                                                u64 nl3 = t18;
                                                u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                                                l3 = nl3;
                                                l4 = nl4;
                                                continue;
                                            } else {
                                                if ((u64)(u64)((u8*)l2 + 0x4) != t12) {
                                                    l2 = (u64)(u64)(u8*)l2 + 0x4;
                                                    goto cont1;
                                                } else {
                                                    m31 = v12;
                                                    m32 = v13;
                                                    m38 = t12;
                                                    goto brk1;
                                                }
                                            }
                                        }
                                    }
                                }
                                brk1:;
                                m40 = m31;
                                m41 = m32;
                                m42 = m38;
                            }
                            m44 = m40;
                            m45 = m41;
                            m47 = m42;
                        }
                        u64 t19 = (u64)(m44 + ((u64)(s32)(u32)m45 << 2));
                        if (!(m47 == t19)) {
                            u64 t20 = (u64)(m47 - m44);
                            u64 t21 = (u64)(t20 >> 2);
                            self->mUnk3E8 = (u32)t21;
                        }
                        u64 r1 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                        At<u32>((void*)r1, 0x8) = 0x1;
                        At<void*>((void*)r1, 0x0) = G_71017BE9A0;
                        Fn_710051CC28((u8*)r1 + 0x10, (u8*)self + 0x3E8);
                        At<void*>(frame, 0x0) = (u8*)r1 + 0x10;
                        At<u64>(frame, 0x8) = r1;
                        for (;;) {
                            u32 t22 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                            u32 t23 = (u32)(t22 + 0x1u);
                            u32 t24 = t22;
                            u32 t25 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t24, t23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t25 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        u32 m52;
                        for (;;) {
                            u32 t26 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                            u32 t27 = (u32)(t26 - 0x1u);
                            u32 t28 = t26;
                            u32 t29 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t28, t27, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t29 != 0) {
                                continue;
                            } else {
                                m52 = t27;
                                break;
                            }
                        }
                        if ((s32)m52 <= (s32)0x0u) {
                            u64 v24 = At<u64>(G_7101825338, 0);
                            u64 v25 = At<u64>((void*)v24, 0x8);
                            ((void (*)(void*))v25)(G_7101825338);
                        }
                        u64 v26 = At<u64>((void*)v7, 0x0);
                        u64 v27 = At<u64>((void*)v26, 0x78);
                        u64 r4 = ((u64 (*)(u64, u64, void*))v27)(v7, a1, (frame + 0x0));
                        u64 v28 = At<u64>(frame, 0x8);
                        u32 m60;
                        for (;;) {
                            u32 t30 = __atomic_load_n((u32*)((u8*)v28 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t31 = (u32)(t30 - 0x1u);
                            u32 t32 = t30;
                            u32 t33 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v28 + 0x8), &t32, t31, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t33 != 0) {
                                continue;
                            } else {
                                m60 = t31;
                                break;
                            }
                        }
                        u64 m65;
                        if ((s32)m60 <= (s32)0x0u) {
                            u64 v29 = At<u64>(frame, 0x8);
                            u64 v30 = At<u64>((void*)v29, 0x0);
                            u64 v31 = At<u64>((void*)v30, 0x8);
                            u64 r5 = ((u64 (*)(u64))v31)(v29);
                            m65 = r5;
                        } else {
                            m65 = r4;
                        }
                        m71 = m65;
                    }
                    m80 = m71;
                }
                m89 = m80;
            }
            m98 = m89;
        }
        m107 = m98;
    }
    return m107;
}

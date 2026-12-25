// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71004A5A40(void*, void*) __asm__("Fn_71004A5A40");
Floats4f Fn_71004A6448(void*, u64) __asm__("Fn_71004A6448");
void Fn_Init4A60B0(void*, u64, void*) __asm__("_Z10Init4A60B0P9Obj4A60B0PhS1_");
void Fn_Init4A6280(void*, void*) __asm__("_Z10Init4A6280P9Obj4A6280Ph");

struct Obj4A5A40 {
    u8 mData[1];
};

u32 Init4A5A40(Obj4A5A40* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71004A5A40
u32 Init4A5A40(Obj4A5A40* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x60];
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    if ((s64)t0 < (s64)0x40ull) {
        return (u64)(u64)self;
    } else {
        if (t0 > 0x29Full) {
            u64 t1 = (u64)((s64)t0 >> 5);
            u64 t2 = (u64)(t1 >> 1);
            u64 t3 = (u64)((u64)(u64)self + (t2 << 5));
            Fn_Init4A60B0(self, t3, (u8*)a1 - 0x20);
            u32 v0 = At<u32>((void*)t3, 0x0);
            u64 v1 = At<u64>((void*)t3, 0x18);
            for (;;) {
                u32 t4 = __atomic_load_n((u32*)((u8*)v1 + 0x8), __ATOMIC_ACQUIRE);
                u32 t5 = (u32)(t4 + 0x1u);
                u32 t6 = t4;
                u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v1 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t7 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            void* m7;
            u64 l0 = (u64)(u64)self;
            u64 l1 = (u64)v0;
            u64 l2 = (u64)(u64)(u8*)a1 - 0x40;
            for (;;) {
                u64 l3 = l0;
                u64 l4 = l0;
                for (;;) {
                    u32 v2 = At<u32>((void*)l3, 0x20);
                    if (v2 < (u32)l1) {
                        u64 nl3 = (u64)(u64)(u8*)l3 + 0x20;
                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x20;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 l5 = l2;
                for (;;) {
                    u32 v3 = At<u32>((void*)l5, 0x0);
                    if ((u32)l1 < v3) {
                        l5 = (u64)(u64)(u8*)l5 - 0x20;
                        continue;
                    } else {
                        break;
                    }
                }
                if ((u64)(u64)((u8*)l3 + 0x20) < (u64)(u64)((u8*)l5)) {
                    At<u32>(frame, 0x38) = (u32)l1;
                    At<void*>(frame, 0x18) = (u8*)l5 - 0x20;
                    Fn_Init4A6280((u8*)l3 + 0x20, (u8*)l5);
                    u64 v4 = At<u64>(frame, 0x18);
                    u32 v5 = At<u32>(frame, 0x38);
                    u64 nl0 = (u64)(u64)(u8*)l3 + 0x20;
                    u64 nl1 = (u64)v5;
                    u64 nl2 = v4;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m7 = (u8*)l4 + 0x20;
                    break;
                }
            }
            Fn_71004A5A40(self, m7);
            u64 r3 = Fn_71004A5A40(m7, a1);
            u32 m9;
            for (;;) {
                u32 t8 = __atomic_load_n((u32*)((u8*)v1 + 0x8), __ATOMIC_ACQUIRE);
                u32 t9 = (u32)(t8 - 0x1u);
                u32 t10 = t8;
                u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v1 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t11 != 0) {
                    continue;
                } else {
                    m9 = t9;
                    break;
                }
            }
            if ((s32)m9 > (s32)0x0u) {
                return r3;
            } else {
                u64 v6 = At<u64>((void*)v1, 0x0);
                u64 v7 = At<u64>((void*)v6, 0x8);
                return ((u32 (*)(u64, u64))v7)(v1, v7);
            }
        } else {
            u64 m81;
            if ((u64)(u64)((u8*)self + 0x20) >= (u64)(u64)a1) {
                m81 = (u64)(u64)self;
            } else {
                u64 m73;
                f32 l6 = f0;
                f32 l7 = f1;
                f32 l8 = f2;
                f32 l9 = f3;
                f32 l10 = f4;
                f32 l11 = f5;
                f32 l12 = f6;
                f32 l13 = f7;
                u64 l14 = (u64)(u64)self;
                u64 l15 = (u64)(u64)a1;
                u64 l16 = a2;
                u64 l17 = (u64)(u64)self;
                u64 l18 = a3;
                u64 l19 = a4;
                u64 l20 = a5;
                u64 l21 = a6;
                u64 l22 = a7;
                u64 l23 = (u64)(u64)(u8*)self + 0x20;
                for (;;) {
                    u32 v8 = At<u32>((void*)l23, 0x0);
                    u64 v9 = At<u64>((void*)l17, 0x30);
                    u64 v10 = At<u64>((void*)l17, 0x38);
                    u64 v11 = At<u64>((void*)l17, 0x24);
                    for (;;) {
                        u32 t12 = __atomic_load_n((u32*)((u8*)v10 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t13 = (u32)(t12 + 0x1u);
                        u32 t14 = t12;
                        u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v10 + 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t15 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 m33;
                    u64 m31;
                    u64 m30;
                    u64 m28;
                    u64 m34;
                    u64 m29;
                    if (l23 <= (u64)(u64)self) {
                        m33 = l23;
                        m31 = v11;
                        m30 = v9;
                        m28 = v10;
                        m34 = (u64)(u64)(u8*)v10 + 0x8;
                        m29 = l15;
                    } else {
                        void* m22;
                        u64 m20;
                        u64 m19;
                        u64 m17;
                        u64 m23;
                        u64 m18;
                        f32 l24 = l6;
                        f32 l25 = l7;
                        f32 l26 = l8;
                        f32 l27 = l9;
                        f32 l28 = l10;
                        f32 l29 = l11;
                        f32 l30 = l12;
                        f32 l31 = l13;
                        u64 l32 = v10;
                        u64 l33 = l15;
                        u64 l34 = v9;
                        u64 l35 = v11;
                        u64 l36 = l16;
                        u64 l37 = l17;
                        u64 l38 = l18;
                        u64 l39 = l19;
                        u64 l40 = l20;
                        u64 l41 = l21;
                        u64 l42 = l22;
                        u64 l43 = (u64)(u64)(u8*)v10 + 0x8;
                        for (;;) {
                            u32 v12 = At<u32>((void*)l37, 0x0);
                            if (v8 < v12) {
                                At<u64>(frame, 0x38) = l32;
                                At<u64>(frame, 0x8) = l43;
                                At<u64>(frame, 0x18) = l34;
                                At<u64>(frame, 0x10) = l35;
                                Floats4f r5 = Fn_71004A6448((u8*)l37 + 0x20, l37);
                                u64 v13 = At<u64>(frame, 0x8);
                                u64 v14 = At<u64>(frame, 0x10);
                                u64 v15 = At<u64>(frame, 0x18);
                                u64 v16 = At<u64>(frame, 0x38);
                                if (l37 > (u64)(u64)self) {
                                    f32 nl24 = r5.f0;
                                    f32 nl25 = r5.f1;
                                    f32 nl26 = r5.f2;
                                    f32 nl27 = r5.f3;
                                    u64 nl32 = v16;
                                    u64 nl33 = 0x0;
                                    u64 nl34 = v15;
                                    u64 nl35 = v14;
                                    u64 nl37 = (u64)(u64)(u8*)l37 - 0x20;
                                    u64 nl43 = v13;
                                    l24 = nl24;
                                    l25 = nl25;
                                    l26 = nl26;
                                    l27 = nl27;
                                    l32 = nl32;
                                    l33 = nl33;
                                    l34 = nl34;
                                    l35 = nl35;
                                    l37 = nl37;
                                    l43 = nl43;
                                    continue;
                                } else {
                                    m22 = (u8*)l37;
                                    m20 = v14;
                                    m19 = v15;
                                    m17 = v16;
                                    m23 = v13;
                                    m18 = 0x0;
                                    break;
                                }
                            } else {
                                m22 = (u8*)l37 + 0x20;
                                m20 = l35;
                                m19 = l34;
                                m17 = l32;
                                m23 = l43;
                                m18 = l33;
                                break;
                            }
                        }
                        m33 = (u64)(u64)m22;
                        m31 = m20;
                        m30 = m19;
                        m28 = m17;
                        m34 = m23;
                        m29 = m18;
                    }
                    At<u64>((void*)m33, 0x4) = m31;
                    u64 v17 = At<u64>((void*)m33, 0x10);
                    At<u32>((void*)m33, 0x0) = v8;
                    u64 m60;
                    u64 m54;
                    u64 m55;
                    if (v17 != m30) {
                        u64 v18 = At<u64>((void*)m33, 0x18);
                        u32 m35;
                        for (;;) {
                            u32 t16 = __atomic_load_n((u32*)((u8*)v18 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t17 = (u32)(t16 - 0x1u);
                            u32 t18 = t16;
                            u32 t19 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v18 + 0x8), &t18, t17, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t19 != 0) {
                                continue;
                            } else {
                                m35 = t17;
                                break;
                            }
                        }
                        u64 m46;
                        u64 m43;
                        u64 m41;
                        u64 m47;
                        u64 m42;
                        if ((s32)m35 <= (s32)0x0u) {
                            u64 v19 = At<u64>((void*)m33, 0x18);
                            At<u64>(frame, 0x38) = m28;
                            At<u64>(frame, 0x18) = m30;
                            u64 v20 = At<u64>((void*)v19, 0x0);
                            u64 v21 = At<u64>((void*)v20, 0x8);
                            Pair2 p6 = ((Pair2 (*)(u64))v21)(v19);
                            u64 r6 = p6.x;
                            u64 y6 = p6.y;
                            u64 v22 = At<u64>(frame, 0x18);
                            u64 v23 = At<u64>(frame, 0x38);
                            m46 = m33;
                            m43 = v22;
                            m41 = v23;
                            m47 = m34;
                            m42 = y6;
                        } else {
                            m46 = m33;
                            m43 = m30;
                            m41 = m28;
                            m47 = m34;
                            m42 = m29;
                        }
                        At<u64>((void*)m46, 0x10) = m43;
                        At<u64>((void*)m46, 0x18) = m41;
                        for (;;) {
                            u32 t20 = __atomic_load_n((u32*)((u8*)m47), __ATOMIC_ACQUIRE);
                            u32 t21 = (u32)(t20 + 0x1u);
                            u32 t22 = t20;
                            u32 t23 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m47), &t22, t21, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t23 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        m60 = m47;
                        m54 = m41;
                        m55 = m42;
                    } else {
                        m60 = m34;
                        m54 = m28;
                        m55 = m29;
                    }
                    u32 m62;
                    for (;;) {
                        u32 t24 = __atomic_load_n((u32*)((u8*)m60), __ATOMIC_ACQUIRE);
                        u32 t25 = (u32)(t24 - 0x1u);
                        u32 t26 = t24;
                        u32 t27 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m60), &t26, t25, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t27 != 0) {
                            continue;
                        } else {
                            m62 = t25;
                            break;
                        }
                    }
                    u64 m67;
                    u64 m68;
                    if ((s32)m62 <= (s32)0x0u) {
                        u64 v24 = At<u64>((void*)m54, 0x0);
                        u64 v25 = At<u64>((void*)v24, 0x8);
                        Pair2 p7 = ((Pair2 (*)(u64))v25)(m54);
                        u64 r7 = p7.x;
                        u64 y7 = p7.y;
                        m67 = r7;
                        m68 = y7;
                    } else {
                        m67 = m54;
                        m68 = m55;
                    }
                    if ((u64)(u64)((u8*)l23 + 0x20) < (u64)(u64)a1) {
                        u64 nl14 = m67;
                        u64 nl15 = m68;
                        u64 nl17 = l23;
                        u64 nl23 = (u64)(u64)(u8*)l23 + 0x20;
                        l14 = nl14;
                        l15 = nl15;
                        l17 = nl17;
                        l23 = nl23;
                        continue;
                    } else {
                        m73 = m67;
                        break;
                    }
                }
                m81 = m73;
            }
            return m81;
        }
    }
}

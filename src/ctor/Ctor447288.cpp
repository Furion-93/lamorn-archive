// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_71003EEC0C(void*, u64) __asm__("Fn_71003EEC0C");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_ReserveU32HeapArray(void*, u64) __asm__("_Z19ReserveU32HeapArrayP9HeapArrayIjEm");

struct Obj447288 {
    u8 mPad0[0x2B8];
    u32 mUnk2B8;  // 0x2B8
    u32 mUnk2BC;  // 0x2BC
    u64 mUnk2C0;  // 0x2C0
};

void Init447288(Obj447288* self, u64 a1, u32 a2);

// 0x7100447288
void Init447288(Obj447288* self, u64 a1, u32 a2) {
    u64 v0 = self->mUnk2C0;
    u32 v1 = self->mUnk2B8;
    u64 t0 = (u64)(s32)v1;
    if (v1 == 0) {
        u64 t1 = (u64)(v0 + ((u64)(s32)v1 << 2));
        if (v0 != t1) {
            return;
        } else {
            u64 v2 = (u64)(s32)self->mUnk2BC;
            u64 t2 = (u64)(t0 + 0x1ull);
            u32 m35;
            u64 m33;
            u64 m34;
            if (t2 > v2) {
                u32 t3 = (u32)((u32)v2 << 1);
                u32 t4 = (u32)((t3 > 0x1u) ? t3 : 0x0u + 1);
                u64 t5 = (u64)(s32)t4;
                u64 l0 = t5;
                for (;;) {
                    u64 t6 = (u64)(l0 << 1);
                    if (l0 < t2) {
                        l0 = t6;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 t7 = (u64)(l0 << 2);
                u32 m8;
                u64 m9;
                u64 m7;
                u64 m6;
                if (t7 == 0) {
                    m8 = v1;
                    m9 = t0;
                    m7 = 0x0;
                    m6 = v0;
                } else {
                    u64 r0 = Fn_AllocTagged(t7, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                    u32 v3 = self->mUnk2B8;
                    u64 t8 = (u64)(s32)v3;
                    u64 v4 = self->mUnk2C0;
                    m8 = v3;
                    m9 = t8;
                    m7 = r0;
                    m6 = v4;
                }
                u64 m12;
                if (m8 != 0) {
                    u64 t9 = (u64)(m9 << 2);
                    u64 l1 = m6;
                    u64 l2 = t9;
                    u64 l3 = m7;
                    for (;;) {
                        u32 v5 = At<u32>((void*)l1, 0x0);
                        u64 t10 = (u64)(l2 - 0x4ull);
                        At<u32>((void*)l3, 0x0) = v5;
                        if (l2 != 0x4ull) {
                            u64 nl1 = (u64)(u64)(u8*)l1 + 0x4;
                            u64 nl2 = t10;
                            u64 nl3 = (u64)(u64)(u8*)l3 + 0x4;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v6 = self->mUnk2C0;
                    m12 = v6;
                } else {
                    m12 = m6;
                }
                if (m12 != 0) {
                    HeapFree((void*)m12);
                }
                u32 v13 = self->mUnk2B8;
                self->mUnk2C0 = m7;
                self->mUnk2BC = (u32)l0;
                m35 = v13;
                m33 = (u64)(u32)l0;
                m34 = m7;
            } else {
                m35 = v1;
                m33 = v2;
                m34 = v0;
            }
            u32 m43;
            u64 m42;
            if ((s32)m35 >= (s32)(u32)m33) {
                u32 t16 = (u32)((u32)m33 << 1);
                u32 t17 = (u32)(((u32)m33 == 0x0u) ? 0x4u : t16);
                u64 t18 = (u64)(s32)t17;
                Fn_ReserveU32HeapArray((u8*)self + 0x2B8, t18);
                u32 v14 = self->mUnk2B8;
                u64 v15 = self->mUnk2C0;
                m43 = v14;
                m42 = v15;
            } else {
                m43 = m35;
                m42 = m34;
            }
            u32 t19 = (u32)(m43 + 0x1u);
            self->mUnk2B8 = t19;
            u64 t20 = (u64)((u8*)m42) + ((u64)(s32)m43 << 2);
            At<u32>((void*)t20, 0x0) = (u32)a2;
            Fn_71003EEC0C(self, a1);
            return;
        }
    } else {
        u64 t21 = (u64)(t0 << 2);
        u64 l4 = v0;
        u64 l5 = t21;
        for (;;) {
            u32 v16 = At<u32>((void*)l4, 0x0);
            if (v16 == (u32)a2) {
                u64 t22 = (u64)(v0 + ((u64)(s32)v1 << 2));
                if ((u8*)l4 != (u8*)t22) {
                    return;
                } else {
                    u64 v17 = (u64)(s32)self->mUnk2BC;
                    u64 t23 = (u64)(t0 + 0x1ull);
                    u32 m79;
                    u64 m77;
                    u64 m78;
                    if (t23 > v17) {
                        u32 t24 = (u32)((u32)v17 << 1);
                        u32 t25 = (u32)((t24 > 0x1u) ? t24 : 0x0u + 1);
                        u64 t26 = (u64)(s32)t25;
                        u64 l6 = t26;
                        for (;;) {
                            u64 t27 = (u64)(l6 << 1);
                            if (l6 < t23) {
                                l6 = t27;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 t28 = (u64)(l6 << 2);
                        u32 m52;
                        u64 m53;
                        u64 m51;
                        u64 m50;
                        if (t28 == 0) {
                            m52 = v1;
                            m53 = t0;
                            m51 = 0x0;
                            m50 = v0;
                        } else {
                            u64 r4 = Fn_AllocTagged(t28, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                            u32 v18 = self->mUnk2B8;
                            u64 t29 = (u64)(s32)v18;
                            u64 v19 = self->mUnk2C0;
                            m52 = v18;
                            m53 = t29;
                            m51 = r4;
                            m50 = v19;
                        }
                        u64 m56;
                        if (m52 != 0) {
                            u64 t30 = (u64)(m53 << 2);
                            u64 l7 = m50;
                            u64 l8 = t30;
                            u64 l9 = m51;
                            for (;;) {
                                u32 v20 = At<u32>((void*)l7, 0x0);
                                u64 t31 = (u64)(l8 - 0x4ull);
                                At<u32>((void*)l9, 0x0) = v20;
                                if (l8 != 0x4ull) {
                                    u64 nl7 = (u64)(u64)(u8*)l7 + 0x4;
                                    u64 nl8 = t31;
                                    u64 nl9 = (u64)(u64)(u8*)l9 + 0x4;
                                    l7 = nl7;
                                    l8 = nl8;
                                    l9 = nl9;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v21 = self->mUnk2C0;
                            m56 = v21;
                        } else {
                            m56 = m50;
                        }
                        if (m56 != 0) {
                            HeapFree((void*)m56);
                        }
                        u32 v28 = self->mUnk2B8;
                        self->mUnk2C0 = m51;
                        self->mUnk2BC = (u32)l6;
                        m79 = v28;
                        m77 = (u64)(u32)l6;
                        m78 = m51;
                    } else {
                        m79 = v1;
                        m77 = v17;
                        m78 = v0;
                    }
                    u32 m87;
                    u64 m86;
                    if ((s32)m79 >= (s32)(u32)m77) {
                        u32 t37 = (u32)((u32)m77 << 1);
                        u32 t38 = (u32)(((u32)m77 == 0x0u) ? 0x4u : t37);
                        u64 t39 = (u64)(s32)t38;
                        Fn_ReserveU32HeapArray((u8*)self + 0x2B8, t39);
                        u32 v29 = self->mUnk2B8;
                        u64 v30 = self->mUnk2C0;
                        m87 = v29;
                        m86 = v30;
                    } else {
                        m87 = m79;
                        m86 = m78;
                    }
                    u32 t40 = (u32)(m87 + 0x1u);
                    self->mUnk2B8 = t40;
                    u64 t41 = (u64)((u8*)m86) + ((u64)(s32)m87 << 2);
                    At<u32>((void*)t41, 0x0) = (u32)a2;
                    Fn_71003EEC0C(self, a1);
                    return;
                }
            } else {
                u64 t42 = (u64)(l5 - 0x4ull);
                if (l5 != 0x4ull) {
                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                    u64 nl5 = t42;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    u64 v31 = (u64)(s32)self->mUnk2BC;
                    u64 t43 = (u64)(t0 + 0x1ull);
                    u32 m123;
                    u64 m121;
                    u64 m122;
                    if (t43 > v31) {
                        u32 t44 = (u32)((u32)v31 << 1);
                        u32 t45 = (u32)((t44 > 0x1u) ? t44 : 0x0u + 1);
                        u64 t46 = (u64)(s32)t45;
                        u64 l10 = t46;
                        for (;;) {
                            u64 t47 = (u64)(l10 << 1);
                            if (l10 < t43) {
                                l10 = t47;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 t48 = (u64)(l10 << 2);
                        u32 m96;
                        u64 m97;
                        u64 m95;
                        u64 m94;
                        if (t48 == 0) {
                            m96 = v1;
                            m97 = t0;
                            m95 = 0x0;
                            m94 = v0;
                        } else {
                            u64 r8 = Fn_AllocTagged(t48, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                            u32 v32 = self->mUnk2B8;
                            u64 t49 = (u64)(s32)v32;
                            u64 v33 = self->mUnk2C0;
                            m96 = v32;
                            m97 = t49;
                            m95 = r8;
                            m94 = v33;
                        }
                        u64 m100;
                        if (m96 != 0) {
                            u64 t50 = (u64)(m97 << 2);
                            u64 l11 = m94;
                            u64 l12 = t50;
                            u64 l13 = m95;
                            for (;;) {
                                u32 v34 = At<u32>((void*)l11, 0x0);
                                u64 t51 = (u64)(l12 - 0x4ull);
                                At<u32>((void*)l13, 0x0) = v34;
                                if (l12 != 0x4ull) {
                                    u64 nl11 = (u64)(u64)(u8*)l11 + 0x4;
                                    u64 nl12 = t51;
                                    u64 nl13 = (u64)(u64)(u8*)l13 + 0x4;
                                    l11 = nl11;
                                    l12 = nl12;
                                    l13 = nl13;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v35 = self->mUnk2C0;
                            m100 = v35;
                        } else {
                            m100 = m94;
                        }
                        if (m100 != 0) {
                            HeapFree((void*)m100);
                        }
                        u32 v42 = self->mUnk2B8;
                        self->mUnk2C0 = m95;
                        self->mUnk2BC = (u32)l10;
                        m123 = v42;
                        m121 = (u64)(u32)l10;
                        m122 = m95;
                    } else {
                        m123 = v1;
                        m121 = v31;
                        m122 = v0;
                    }
                    u32 m131;
                    u64 m130;
                    if ((s32)m123 >= (s32)(u32)m121) {
                        u32 t57 = (u32)((u32)m121 << 1);
                        u32 t58 = (u32)(((u32)m121 == 0x0u) ? 0x4u : t57);
                        u64 t59 = (u64)(s32)t58;
                        Fn_ReserveU32HeapArray((u8*)self + 0x2B8, t59);
                        u32 v43 = self->mUnk2B8;
                        u64 v44 = self->mUnk2C0;
                        m131 = v43;
                        m130 = v44;
                    } else {
                        m131 = m123;
                        m130 = m122;
                    }
                    u32 t60 = (u32)(m131 + 0x1u);
                    self->mUnk2B8 = t60;
                    u64 t61 = (u64)((u8*)m130) + ((u64)(s32)m131 << 2);
                    At<u32>((void*)t61, 0x0) = (u32)a2;
                    Fn_71003EEC0C(self, a1);
                    return;
                }
            }
        }
    }
}

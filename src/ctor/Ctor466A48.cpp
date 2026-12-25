// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_Free(u64) __asm__("_Z4FreePv");
Pair2 Fn_ReservePacked12HeapArray(void*, u64) __asm__("_Z24ReservePacked12HeapArrayP9HeapArrayI8Packed12Em");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj466A48 {
    u8 mPad0[0x4];
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x64];
    u32 mUnk70;  // 0x70
    u32 mUnk74;  // 0x74
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
};

u64 Init466A48(Obj466A48* self, u64 a1);

// 0x7100466A48
u64 Init466A48(Obj466A48* self, u64 a1) {
    alignas(16) u8 frame[0x40];
    u32 v0 = (u32)self->mUnk04;
    u64 m62;
    if (v0 != 0) {
        u64 v1 = (u64)(s32)self->mUnk74;
        u64 m14;
        u64 m12;
        if (v1 < (u64)a1) {
            u64 t0 = (u64)((u64)a1 + ((u64)a1 << 1));
            u64 t1 = (u64)(t0 << 2);
            u64 m2;
            if (t1 == 0) {
                m2 = 0x0;
            } else {
                u64 r0 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);
                m2 = r0;
            }
            u64 v2 = self->mUnk78;
            u64 v3 = (u64)(s32)self->mUnk70;
            u64 m6;
            if ((u32)v3 != 0) {
                u64 t2 = (u64)&((u16*)(v3))[v3];
                u64 t3 = (u64)(t2 << 2);
                u64 l0 = v2;
                u64 l1 = t3;
                u64 l2 = m2;
                for (;;) {
                    u64 v4 = At<u64>((void*)l0, 0x0);
                    u64 t4 = (u64)(l1 - 0xCull);
                    u32 v5 = At<u32>((void*)l0, 0x8);
                    At<u32>((void*)l2, 0x8) = v5;
                    At<u64>((void*)l2, 0x0) = v4;
                    if (l1 != 0xCull) {
                        u64 nl0 = (u64)((u64)l0 + 0xC);
                        u64 nl1 = t4;
                        u64 nl2 = (u64)((u64)l2 + 0xC);
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v6 = self->mUnk78;
                m6 = v6;
            } else {
                m6 = v2;
            }
            u64 r1 = Fn_Free(m6);
            self->mUnk78 = m2;
            self->mUnk74 = (u32)a1;
            m14 = m2;
            m12 = r1;
        } else {
            u64 v7 = self->mUnk78;
            m14 = v7;
            m12 = (u64)(u64)self;
        }
        self->mUnk80 = m14;
        m62 = m12;
    } else {
        u64 m60;
        if ((u64)a1 >= 0x9ull) {
            self->mUnk04 = 0x1;
            u64 v8 = (u64)(s32)self->mUnk74;
            u64 m27;
            u64 m28;
            if (v8 < (u64)a1) {
                u64 t5 = (u64)((u64)a1 + ((u64)a1 << 1));
                u64 t6 = (u64)(t5 << 2);
                u64 m17;
                if (t6 == 0) {
                    m17 = 0x0;
                } else {
                    u64 r2 = Fn__ZnamPKcPv(t6, G_71013B3A56, 0x0);
                    m17 = r2;
                }
                u64 v9 = self->mUnk78;
                u64 v10 = (u64)(s32)self->mUnk70;
                u64 m21;
                if ((u32)v10 != 0) {
                    u64 t7 = (u64)&((u16*)(v10))[v10];
                    u64 t8 = (u64)(t7 << 2);
                    u64 l3 = v9;
                    u64 l4 = t8;
                    u64 l5 = m17;
                    for (;;) {
                        u64 v11 = At<u64>((void*)l3, 0x0);
                        u64 t9 = (u64)(l4 - 0xCull);
                        u32 v12 = At<u32>((void*)l3, 0x8);
                        At<u32>((void*)l5, 0x8) = v12;
                        At<u64>((void*)l5, 0x0) = v11;
                        if (l4 != 0xCull) {
                            u64 nl3 = (u64)((u64)l3 + 0xC);
                            u64 nl4 = t9;
                            u64 nl5 = (u64)((u64)l5 + 0xC);
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v13 = self->mUnk78;
                    m21 = v13;
                } else {
                    m21 = v9;
                }
                Pair2 p3 = ((Pair2 (*)(u64))Fn_Free)(m21);
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                self->mUnk78 = m17;
                self->mUnk74 = (u32)a1;
                m27 = r3;
                m28 = y3;
            } else {
                m27 = (u64)(u64)self;
                m28 = a1;
            }
            u64 v14 = (u64)(s32)self->mUnk08;
            u64 m44;
            if ((u32)v14 == 0) {
                m44 = m27;
            } else {
                u64 t10 = (u64)&((u16*)(v14))[v14];
                u64 t11 = (u64)(t10 << 2);
                u64 m35;
                u64 l6 = m27;
                u64 l7 = m28;
                u64 l8 = 0xC;
                u64 l9 = (u64)((u64)self + 0xC);
                u64 l10 = t11;
                for (;;) {
                    u32 v15 = self->mUnk70;
                    u32 v16 = self->mUnk74;
                    u32 m32;
                    u64 m34;
                    u64 m33;
                    u64 m31;
                    u64 m29;
                    u64 m30;
                    if ((s32)v15 >= (s32)v16) {
                        u32 t12 = (u32)(v16 << 1);
                        At<u64>(frame, 0x28) = l9;
                        u32 t13 = (u32)((v16 == 0x0u) ? 0x4u : t12);
                        At<u64>(frame, 0x8) = l10;
                        u64 t14 = (u64)(s32)t13;
                        Pair2 p4 = Fn_ReservePacked12HeapArray((u8*)self + 0x70, t14);
                        u64 r4 = p4.x;
                        u64 y4 = p4.y;
                        u64 v17 = At<u64>(frame, 0x8);
                        u64 v18 = At<u64>(frame, 0x28);
                        u32 v19 = self->mUnk70;
                        m32 = v19;
                        m34 = v17;
                        m33 = v18;
                        m31 = 0xC;
                        m29 = r4;
                        m30 = y4;
                    } else {
                        m32 = v15;
                        m34 = l10;
                        m33 = l9;
                        m31 = l8;
                        m29 = l6;
                        m30 = l7;
                    }
                    u64 v20 = self->mUnk78;
                    u32 t15 = (u32)(m32 + 0x1u);
                    u64 t16 = (u64)(m34 - 0xCull);
                    self->mUnk70 = t15;
                    u64 v21 = At<u64>((void*)m33, 0x0);
                    u32 v22 = At<u32>((void*)m33, 0x8);
                    u64 t17 = (u64)(v20 + (u64)(s64)(s32)m32 * (u64)(s64)(s32)(u32)m31);
                    At<u32>((void*)t17, 0x8) = v22;
                    At<u64>((void*)t17, 0x0) = v21;
                    if (m34 != 0xCull) {
                        u64 nl6 = m29;
                        u64 nl7 = m30;
                        u64 nl8 = m31;
                        u64 nl9 = (u64)((u64)m33 + 0xC);
                        u64 nl10 = t16;
                        l6 = nl6;
                        l7 = nl7;
                        l8 = nl8;
                        l9 = nl9;
                        l10 = nl10;
                        continue;
                    } else {
                        m35 = m29;
                        break;
                    }
                }
                m44 = m35;
            }
            u64 v23 = self->mUnk78;
            self->mUnk80 = v23;
            u32 v24 = (u32)self->mUnk04;
            u64 m58;
            if (v24 == 0) {
                m58 = m44;
            } else {
                u64 v25 = (u64)(s32)self->mUnk74;
                u64 m57;
                u64 m55;
                if (v25 < (u64)a1) {
                    u64 t18 = (u64)((u64)a1 + ((u64)a1 << 1));
                    u64 t19 = (u64)(t18 << 2);
                    u64 m49;
                    if (t19 == 0) {
                        m49 = 0x0;
                    } else {
                        u64 r5 = Fn__ZnamPKcPv(t19, G_71013B3A56, 0x0);
                        m49 = r5;
                    }
                    u64 v26 = self->mUnk78;
                    u64 v27 = (u64)(s32)self->mUnk70;
                    u64 m53;
                    if ((u32)v27 != 0) {
                        u64 t20 = (u64)&((u16*)(v27))[v27];
                        u64 t21 = (u64)(t20 << 2);
                        u64 l11 = v26;
                        u64 l12 = t21;
                        u64 l13 = m49;
                        for (;;) {
                            u64 v28 = At<u64>((void*)l11, 0x0);
                            u64 t22 = (u64)(l12 - 0xCull);
                            u32 v29 = At<u32>((void*)l11, 0x8);
                            At<u32>((void*)l13, 0x8) = v29;
                            At<u64>((void*)l13, 0x0) = v28;
                            if (l12 != 0xCull) {
                                u64 nl11 = (u64)((u64)l11 + 0xC);
                                u64 nl12 = t22;
                                u64 nl13 = (u64)((u64)l13 + 0xC);
                                l11 = nl11;
                                l12 = nl12;
                                l13 = nl13;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v30 = self->mUnk78;
                        m53 = v30;
                    } else {
                        m53 = v26;
                    }
                    u64 r6 = Fn_Free(m53);
                    self->mUnk78 = m49;
                    self->mUnk74 = (u32)a1;
                    m57 = m49;
                    m55 = r6;
                } else {
                    u64 v31 = self->mUnk78;
                    m57 = v31;
                    m55 = m44;
                }
                self->mUnk80 = m57;
                m58 = m55;
            }
            m60 = m58;
        } else {
            m60 = (u64)(u64)self;
        }
        m62 = m60;
    }
    return m62;
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_71004A5CC0(void*, u64, u64, u64) __asm__("Fn_71004A5CC0");
u64 Fn_710093F304(u64, u64) __asm__("Fn_710093F304");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj4A5878 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x44];
    u32 mUnk50;  // 0x50
    u32 mUnk54;  // 0x54
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
};

u64 Init4A5878(Obj4A5878* self, u64 a1, u64 a2, u64 a3);

// 0x71004A5878
u64 Init4A5878(Obj4A5878* self, u64 a1, u64 a2, u64 a3) {
    alignas(16) u8 frame[0x60];
    u64 v0 = self->mUnk60;
    u64 t0 = (u64)((u64)a3 - (u64)a2);
    u32 v1 = self->mUnk00;
    u64 t1 = (u64)((s64)t0 >> 2);
    u64 t2 = (u64)((u64)a1 - v0);
    u32 t3 = (u32)(v1 + (u32)t1);
    u32 v2 = (u32)self->mUnk04;
    u64 t4 = (u64)((s64)t2 >> 2);
    self->mUnk00 = t3;
    u64 m81;
    if (v2 != 0) {
        u64 v3 = self->mUnk58;
        u64 t5 = (u64)&((f32*)(v3))[t4];
        u64 r0 = Fn_71004A5CC0((u8*)self + 0x50, t5, t1, a2);
        u64 v4 = self->mUnk58;
        self->mUnk60 = v4;
        m81 = r0;
    } else {
        u64 m73;
        if (t3 >= 0x11u) {
            self->mUnk04 = 0x1;
            u32 v5 = self->mUnk54;
            u64 m8;
            if (v5 < t3) {
                At<u64>(frame, 0x28) = (u64)t3;
                u64 t6 = (u64)(s32)t3;
                u64 t7 = (u64)(t6 << 2);
                u64 r1 = Fn__ZnamPKcPv(t7, G_71013B3A56, 0x0);
                u64 v6 = self->mUnk58;
                u64 v7 = (u64)(s32)self->mUnk50;
                u64 m2;
                if ((u32)v7 == 0) {
                    m2 = v6;
                } else {
                    u64 t8 = (u64)(v7 << 2);
                    u64 l0 = v6;
                    u64 l1 = t8;
                    u64 l2 = r1;
                    for (;;) {
                        u32 v8 = At<u32>((void*)l0, 0x0);
                        u64 t9 = (u64)(l1 - 0x4ull);
                        At<u32>((void*)l2, 0x0) = v8;
                        if (l1 != 0x4ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x4);
                            u64 nl1 = t9;
                            u64 nl2 = (u64)((u64)l2 + 0x4);
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v9 = self->mUnk58;
                    m2 = v9;
                }
                u64 r2 = Fn_Free(m2);
                u64 v10 = At<u64>(frame, 0x28);
                self->mUnk58 = r1;
                self->mUnk54 = (u32)v10;
                m8 = r2;
            } else {
                m8 = (u64)(u64)self;
            }
            u64 v11 = (u64)(s32)self->mUnk08;
            u64 m22;
            if ((u32)v11 != 0) {
                At<void*>(frame, 0x8) = (u8*)self + 0x50;
                u64 t10 = (u64)(v11 << 2);
                u64 m15;
                u64 l3 = m8;
                u64 l4 = (u64)((u64)self + 0xC);
                u64 l5 = t10;
                for (;;) {
                    u64 v12 = At<u64>(frame, 0x8);
                    At<u64>(frame, 0x28) = l5;
                    u64 r3 = Fn_710093F304(v12, l4);
                    u64 v13 = At<u64>(frame, 0x28);
                    u64 t11 = (u64)(v13 - 0x4ull);
                    if (v13 == 0x4ull) {
                        m15 = r3;
                        break;
                    } else {
                        u64 nl3 = r3;
                        u64 nl4 = (u64)((u64)l4 + 0x4);
                        u64 nl5 = t11;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    }
                }
                m22 = m15;
            } else {
                m22 = m8;
            }
            u64 v14 = self->mUnk58;
            self->mUnk60 = v14;
            u32 v15 = (u32)self->mUnk04;
            u64 m45;
            if (v15 == 0) {
                if (!(((t2 >> 63) & 1) != 0)) {
                    if (!((u8*)a3 == (u8*)a2)) {
                        u64 v16 = (u64)(s32)self->mUnk08;
                        if (!((s64)t4 > (s64)v16)) {
                            if ((u8*)t4 != (u8*)v16) {
                                u64 t12 = (u64)(t4 << 2);
                                u64 t13 = (u64)(t12 - (v16 << 2));
                                u64 t14 = (u64)((u64)(u64)self + (v16 << 2));
                                u64 t15 = (u64)(t14 + 0x8ull);
                                u64 l6 = t13;
                                u64 l7 = t15;
                                for (;;) {
                                    u32 v17 = At<u32>((void*)l7, 0x0);
                                    u64 t16 = (u64)&((f32*)(l7))[t1];
                                    At<u32>((void*)t16, 0x0) = v17;
                                    if ((u64)((u64)l6 + 0x4) == 0) {
                                        break;
                                    } else {
                                        u64 nl6 = (u64)((u64)l6 + 0x4);
                                        u64 nl7 = (u64)((u64)l7 - 0x4);
                                        l6 = nl6;
                                        l7 = nl7;
                                        continue;
                                    }
                                }
                            }
                            if (!((u8*)a2 == (u8*)a3)) {
                                u64 t17 = (u64)((u64)(u64)self + (t4 << 2));
                                u64 t18 = (u64)(t17 + 0xCull);
                                u64 l8 = a2;
                                u64 l9 = t18;
                                for (;;) {
                                    u32 v18 = At<u32>((void*)l8, 0x0);
                                    At<u32>((void*)l9, 0x0) = v18;
                                    if ((u8*)((u64)l8 + 0x4) != (u8*)a3) {
                                        u64 nl8 = (u64)((u64)l8 + 0x4);
                                        u64 nl9 = (u64)((u64)l9 + 0x4);
                                        l8 = nl8;
                                        l9 = nl9;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            u32 v19 = self->mUnk08;
                            u32 t19 = (u32)(v19 + (u32)t1);
                            self->mUnk08 = t19;
                        }
                    }
                }
                m45 = m22;
            } else {
                u64 t20 = (u64)(v14 + (t4 << 2));
                u64 r4 = Fn_71004A5CC0((u8*)self + 0x50, t20, t1, a2);
                u64 v20 = self->mUnk58;
                self->mUnk60 = v20;
                m45 = r4;
            }
            m73 = m45;
        } else {
            if (!(((t2 >> 63) & 1) != 0)) {
                if (!((u8*)a3 == (u8*)a2)) {
                    u64 v21 = (u64)(s32)self->mUnk08;
                    if (!((s64)t4 > (s64)v21)) {
                        if ((u8*)t4 != (u8*)v21) {
                            u64 t21 = (u64)(t4 << 2);
                            u64 t22 = (u64)(t21 - (v21 << 2));
                            u64 t23 = (u64)((u64)(u64)self + (v21 << 2));
                            u64 t24 = (u64)(t23 + 0x8ull);
                            u64 l10 = t22;
                            u64 l11 = t24;
                            for (;;) {
                                u32 v22 = At<u32>((void*)l11, 0x0);
                                u64 t25 = (u64)&((f32*)(l11))[t1];
                                At<u32>((void*)t25, 0x0) = v22;
                                if ((u64)((u64)l10 + 0x4) == 0) {
                                    break;
                                } else {
                                    u64 nl10 = (u64)((u64)l10 + 0x4);
                                    u64 nl11 = (u64)((u64)l11 - 0x4);
                                    l10 = nl10;
                                    l11 = nl11;
                                    continue;
                                }
                            }
                        }
                        if (!((u8*)a2 == (u8*)a3)) {
                            u64 t26 = (u64)((u64)(u64)self + (t4 << 2));
                            u64 t27 = (u64)(t26 + 0xCull);
                            u64 l12 = a2;
                            u64 l13 = t27;
                            for (;;) {
                                u32 v23 = At<u32>((void*)l12, 0x0);
                                At<u32>((void*)l13, 0x0) = v23;
                                if ((u8*)((u64)l12 + 0x4) != (u8*)a3) {
                                    u64 nl12 = (u64)((u64)l12 + 0x4);
                                    u64 nl13 = (u64)((u64)l13 + 0x4);
                                    l12 = nl12;
                                    l13 = nl13;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u32 v24 = self->mUnk08;
                        u32 t28 = (u32)(v24 + (u32)t1);
                        self->mUnk08 = t28;
                    }
                }
            }
            m73 = (u64)(u64)self;
        }
        m81 = m73;
    }
    return m81;
}

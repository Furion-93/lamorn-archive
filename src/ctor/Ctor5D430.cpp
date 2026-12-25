// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101833118[] __asm__("g_7101833118");

struct Obj5D430 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x1C];
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

f32 Fn_710005D430(Obj5D430* self, f32 f0) __asm__("Fn_710005D430");

// 0x710005D430
f32 Fn_710005D430(Obj5D430* self, f32 f0) {
    u32 v0 = self->mUnk00;
    if (v0 != 0) {
        u64 v1 = self->mUnk38;
        u64 l0 = v1;
        u64 l1 = v1;
        u64 l2 = (u64)v0;
        for (;;) {
            u32 v2 = At<u32>((void*)l1, 0x0);
            u64 m65;
            u64 m67;
            if ((u32)(v2 + 0x1u) == 0) {
                u64 t0 = (u64)(l1 - l0);
                u64 t1 = (u64)((s64)t0 >> 2);
                u64 t2 = (u64)(t0 + 0x4ull);
                u64 t3 = (u64)((s64)t2 >> 2);
                u32 t4 = (u32)((u32)t1 - (u32)t3);
                u32 t5 = (u32)((u32)l2 + t4);
                self->mUnk00 = t5;
                u32 v3 = (u32)self->mUnk04;
                u64 m22;
                u64 m24;
                if (v3 != 0) {
                    u64 v4 = self->mUnk30;
                    u64 m8;
                    if (t1 == t3) {
                        m8 = v4;
                    } else {
                        u64 v5 = (u64)(s32)self->mUnk28;
                        u64 m4;
                        u64 m3;
                        if ((u8*)t3 != (u8*)v5) {
                            u64 t6 = (u64)(t3 << 2);
                            u64 m0;
                            u64 l3 = t1;
                            u64 l4 = t6;
                            for (;;) {
                                u64 t7 = (u64)((u8*)v4) + l4;
                                u32 v6 = At<u32>((void*)t7, 0x0);
                                u64 t8 = (u64)((u8*)v4) + l4;
                                At<u32>((void*)t8, 0x0) = 0xFFFFFFFF;
                                u64 t9 = (u64)(v4 + (u64)(u64)((u8*)l4 + 0x4));
                                u64 t10 = (u64)&((f32*)(v4))[l3];
                                At<u32>((void*)t10, 0x0) = v6;
                                u64 v7 = self->mUnk30;
                                u64 v8 = (u64)(s32)self->mUnk28;
                                u64 t11 = (u64)&((f32*)(v7))[v8];
                                if (t9 == t11) {
                                    m0 = v7;
                                    break;
                                } else {
                                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x1;
                                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                                    l3 = nl3;
                                    l4 = nl4;
                                    continue;
                                }
                            }
                            m4 = (u64)(u64)(u8*)l3 + 0x1;
                            m3 = m0;
                        } else {
                            m4 = t1;
                            m3 = v4;
                        }
                        self->mUnk28 = (u32)m4;
                        m8 = m3;
                    }
                    u64 t12 = (u64)&((f32*)(v4))[t1];
                    self->mUnk38 = m8;
                    m22 = m8;
                    m24 = t12;
                } else {
                    u64 t13 = (u64)((u64)(u64)((u8*)self + 0xC) + (t1 << 2));
                    u64 m18;
                    if (t1 == t3) {
                        m18 = l0;
                    } else {
                        u64 v9 = (u64)(s32)self->mUnk08;
                        u64 m15;
                        u64 m14;
                        if (t3 != v9) {
                            u64 t14 = (u64)((u64)(u64)((u8*)self + 0xC) + (t3 << 2));
                            u64 l5 = t14;
                            u64 l6 = t1;
                            for (;;) {
                                u32 v10 = At<u32>((void*)l5, 0x0);
                                At<u32>((void*)l5, 0x0) = 0xFFFFFFFF;
                                u64 t15 = (u64)&((f32*)((u8*)self + 0xC))[l6];
                                At<u32>((void*)t15, 0x0) = v10;
                                u64 v11 = (u64)(s32)self->mUnk08;
                                u64 t16 = (u64)((u64)(u64)((u8*)self + 0xC) + (v11 << 2));
                                if ((u64)(u64)((u8*)l5 + 0x4) != t16) {
                                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x4;
                                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x1;
                                    l5 = nl5;
                                    l6 = nl6;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v12 = self->mUnk38;
                            m15 = (u64)(u64)(u8*)l6 + 0x1;
                            m14 = v12;
                        } else {
                            m15 = t1;
                            m14 = l0;
                        }
                        self->mUnk08 = (u32)m15;
                        m18 = m14;
                    }
                    m22 = m18;
                    m24 = t13;
                }
                m65 = m22;
                m67 = m24;
            } else {
                u64 t17 = (u64)((u64)v2 & 0x7Full);
                u64 t18 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t17 * (u64)(u64)(u32)0x3B8u);
                u32 v13 = At<u32>((void*)t18, 0x8);
                u64 m58;
                u64 m60;
                if (v13 != v2) {
                    u64 t19 = (u64)(l1 - l0);
                    u64 t20 = (u64)((s64)t19 >> 2);
                    u64 t21 = (u64)(t19 + 0x4ull);
                    u64 t22 = (u64)((s64)t21 >> 2);
                    u32 t23 = (u32)((u32)t20 - (u32)t22);
                    u32 t24 = (u32)((u32)l2 + t23);
                    self->mUnk00 = t24;
                    u32 v14 = (u32)self->mUnk04;
                    u64 m51;
                    u64 m53;
                    if (v14 != 0) {
                        u64 v15 = self->mUnk30;
                        u64 m37;
                        if (t20 == t22) {
                            m37 = v15;
                        } else {
                            u64 v16 = (u64)(s32)self->mUnk28;
                            u64 m33;
                            u64 m32;
                            if (t22 != v16) {
                                u64 t25 = (u64)(t22 << 2);
                                u64 m29;
                                u64 l7 = t20;
                                u64 l8 = t25;
                                for (;;) {
                                    u64 t26 = (u64)((u8*)v15) + l8;
                                    u32 v17 = At<u32>((void*)t26, 0x0);
                                    u64 t27 = (u64)((u8*)v15) + l8;
                                    At<u32>((void*)t27, 0x0) = 0xFFFFFFFF;
                                    u64 t28 = (u64)(v15 + (u64)(u64)((u8*)l8 + 0x4));
                                    u64 t29 = (u64)&((f32*)(v15))[l7];
                                    At<u32>((void*)t29, 0x0) = v17;
                                    u64 v18 = self->mUnk30;
                                    u64 v19 = (u64)(s32)self->mUnk28;
                                    u64 t30 = (u64)&((f32*)(v18))[v19];
                                    if (t28 == t30) {
                                        m29 = v18;
                                        break;
                                    } else {
                                        u64 nl7 = (u64)(u64)(u8*)l7 + 0x1;
                                        u64 nl8 = (u64)(u64)(u8*)l8 + 0x4;
                                        l7 = nl7;
                                        l8 = nl8;
                                        continue;
                                    }
                                }
                                m33 = (u64)(u64)(u8*)l7 + 0x1;
                                m32 = m29;
                            } else {
                                m33 = t20;
                                m32 = v15;
                            }
                            self->mUnk28 = (u32)m33;
                            m37 = m32;
                        }
                        u64 t31 = (u64)&((f32*)(v15))[t20];
                        self->mUnk38 = m37;
                        m51 = m37;
                        m53 = t31;
                    } else {
                        u64 t32 = (u64)((u64)(u64)((u8*)self + 0xC) + (t20 << 2));
                        u64 m47;
                        if (t20 == t22) {
                            m47 = l0;
                        } else {
                            u64 v20 = (u64)(s32)self->mUnk08;
                            u64 m44;
                            u64 m43;
                            if (t22 != v20) {
                                u64 t33 = (u64)((u64)(u64)((u8*)self + 0xC) + (t22 << 2));
                                u64 l9 = t33;
                                u64 l10 = t20;
                                for (;;) {
                                    u32 v21 = At<u32>((void*)l9, 0x0);
                                    At<u32>((void*)l9, 0x0) = 0xFFFFFFFF;
                                    u64 t34 = (u64)&((f32*)((u8*)self + 0xC))[l10];
                                    At<u32>((void*)t34, 0x0) = v21;
                                    u64 v22 = (u64)(s32)self->mUnk08;
                                    u64 t35 = (u64)((u64)(u64)((u8*)self + 0xC) + (v22 << 2));
                                    if ((u64)(u64)((u8*)l9 + 0x4) != t35) {
                                        u64 nl9 = (u64)(u64)(u8*)l9 + 0x4;
                                        u64 nl10 = (u64)(u64)(u8*)l10 + 0x1;
                                        l9 = nl9;
                                        l10 = nl10;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 v23 = self->mUnk38;
                                m44 = (u64)(u64)(u8*)l10 + 0x1;
                                m43 = v23;
                            } else {
                                m44 = t20;
                                m43 = l0;
                            }
                            self->mUnk08 = (u32)m44;
                            m47 = m43;
                        }
                        m51 = m47;
                        m53 = t32;
                    }
                    m58 = m51;
                    m60 = m53;
                } else {
                    m58 = l0;
                    m60 = (u64)(u64)(u8*)l1 + 0x4;
                }
                m65 = m58;
                m67 = m60;
            }
            u64 v24 = (u64)(s32)self->mUnk00;
            u64 t36 = (u64)&((f32*)(m65))[v24];
            if (m67 == t36) {
                break;
            } else {
                u64 nl0 = m65;
                u64 nl1 = m67;
                u64 nl2 = v24;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            }
        }
    }
    return f0;
}

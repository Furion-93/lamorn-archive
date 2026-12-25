// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710043E500(u64, u64, u64, u64) __asm__("Fn_710043E500");
u64 Fn_71005CBDC8(void*, u64, u64) __asm__("Fn_71005CBDC8");
Pair2 Fn_Init5CC060(u64, u64, u64, u64) __asm__("_Z10Init5CC060P9Obj5CC060Phmm");
Pair2 Fn_Init5CC1F0(void*, void*, void*) __asm__("_Z10Init5CC1F0P9Obj5CC1F0Phmf");
void Fn_MergeNoBuf5CC5B0(u64, u64, u64, u64, u64, u64, u64, u64, u64) __asm__("_Z16MergeNoBuf5CC5B0PjP9SboEE9D10S_S1_S_S1_ll13KeyLess5CC5B0");

struct Obj5CB11C {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
};

u64 Fn_71005CB11C(Obj5CB11C* self) __asm__("Fn_71005CB11C");

// 0x71005CB11C
u64 Fn_71005CB11C(Obj5CB11C* self) {
    alignas(8) u8 loc8[0x10];
    alignas(8) u8 loc18[0x8];
    alignas(16) u8 loc20[0x90];
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 m48;
    if ((u32)v0 == 0) {
        m48 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnk28;
        u64 m45;
        if (v1 == v0) {
            m45 = (u64)(u64)self;
        } else {
            u64 v2 = self->mUnk08;
            u64 m38;
            if (v1 != 0) {
                u64 t0 = (u64)&((f32*)(v2))[v1];
                u64 v3 = (u64)(s32)self->mUnk10;
                u64 t1 = (u64)&((f32*)(v2))[v0];
                u64 v4 = self->mUnk18;
                u64 t2 = (u64)(v4 + (v1 << 5));
                u64 t3 = (u64)(v4 + (v3 << 5));
                At<u64>(loc20, 0x20) = v2;
                At<u64>(loc20, 0x28) = v4;
                At<u64>(loc20, 0x10) = t0;
                At<u64>(loc20, 0x18) = t2;
                At<u64>(loc20, 0x0) = t1;
                At<u64>(loc20, 0x8) = t3;
                At<void*>(loc8, 0x0) = (loc20 + 0x20);
                At<void*>(loc8, 0x8) = (loc20 + 0x10);
                At<void*>(loc18, 0x0) = (loc20 + 0x4C);
                Pair2 p0 = Fn_Init5CC1F0((loc20 + 0x10), (loc20 + 0x0), (loc8 + 0x0));
                u64 r0 = p0.x;
                u64 y0 = p0.y;
                u64 v5 = At<u64>(loc20, 0x10);
                u64 v6 = At<u64>(loc20, 0x18);
                Fn_710043E500(v5, v6, r0, y0);
                u64 v7 = At<u64>(loc20, 0x10);
                u64 v8 = At<u64>(loc20, 0x18);
                Pair2 p2 = Fn_Init5CC060(v7, v8, r0, y0);
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                u32 v9 = (u32)At<u8>(loc20, 0x4C);
                u64 v10 = At<u64>(loc20, 0x20);
                u64 v11 = At<u64>(loc20, 0x28);
                u64 v12 = At<u64>(loc20, 0x10);
                u64 v13 = At<u64>(loc20, 0x18);
                u64 t4 = (u64)(v12 - v10);
                u64 t5 = (u64)((s64)t4 >> 2);
                u64 t6 = (u64)(r2 - v12);
                u64 t7 = (u64)((s64)t6 >> 2);
                Fn_MergeNoBuf5CC5B0(v10, v11, v12, v13, r2, y2, t5, t7, (u64)v9);
                u64 v14 = At<u64>(loc20, 0x20);
                u64 t8 = (u64)(r2 - v14);
                u64 t9 = (u64)((s64)t8 >> 2);
                if (t9 != v0) {
                    u64 v15 = self->mUnk08;
                    u64 t10 = (u64)&((f32*)(v2))[t9];
                    u64 t11 = (u64)(t10 - v15);
                    u64 v16 = (u64)(s32)self->mUnk00;
                    u64 t12 = (u64)&((f32*)(v15))[v16];
                    u64 t13 = (u64)((s64)t11 >> 2);
                    u64 m4;
                    if (t12 == t1) {
                        m4 = t13;
                    } else {
                        u64 l0 = t1;
                        u64 l1 = t13;
                        for (;;) {
                            u32 v17 = At<u32>((void*)l0, 0x0);
                            u64 t14 = (u64)&((f32*)(v15))[l1];
                            At<u32>((void*)t14, 0x0) = v17;
                            u64 v18 = self->mUnk08;
                            u64 v19 = (u64)(s32)self->mUnk00;
                            u64 t15 = (u64)&((f32*)(v18))[v19];
                            if ((u64)((u64)l0 + 0x4) != t15) {
                                u64 nl0 = (u64)((u64)l0 + 0x4);
                                u64 nl1 = (u64)((u64)l1 + 0x1);
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                break;
                            }
                        }
                        m4 = (u64)((u64)l1 + 0x1);
                    }
                    self->mUnk00 = (u32)m4;
                }
                u64 t16 = (u64)(v4 + (t9 << 5));
                u64 r4 = Fn_71005CBDC8((u8*)self + 0x10, t16, t3);
                self->mUnk28 = t9;
                m38 = r4;
            } else {
                u64 v20 = self->mUnk18;
                u64 t17 = (u64)&((f32*)(v2))[v0];
                u64 v21 = (u64)(s32)self->mUnk10;
                u64 t18 = (u64)(v20 + (v21 << 5));
                u64 r5 = Fn_710043E500(v2, v20, t17, t18);
                u64 m24;
                if ((u32)v21 == 0) {
                    m24 = t17;
                } else {
                    u64 m23;
                    if ((u32)v0 == 0x1u) {
                        m23 = v2;
                    } else {
                        u64 m22;
                        if ((u32)v21 == 0x1u) {
                            m22 = v2;
                        } else {
                            u64 t19 = (u64)(v21 << 5);
                            u64 t20 = (u64)(v0 << 2);
                            u64 t21 = (u64)(t19 - 0x40ull);
                            u64 t22 = (u64)(t20 - 0x8ull);
                            u64 m18;
                            u64 l2 = t22;
                            u64 l3 = v2;
                            u64 l4 = v20;
                            u64 l5 = v2;
                            u64 l6 = 0x0;
                            for (;;) {
                                u32 v22 = At<u32>((void*)l5, 0x0);
                                u32 v23 = At<u32>((void*)l3, 0x4);
                                u64 m11;
                                u64 m12;
                                if (v23 == v22) {
                                    m11 = l4;
                                    m12 = l5;
                                } else {
                                    if (!(l3 == l5)) {
                                        u64 t23 = (u64)(v20 + l6);
                                        if (!(t23 == l4)) {
                                            At<u32>((void*)l5, 0x4) = v23;
                                            u64 v24 = At<u64>((void*)t23, 0x20);
                                            At<u64>((void*)l4, 0x20) = v24;
                                            u64 v25 = At<u64>((void*)t23, 0x28);
                                            u64 v26 = At<u64>((void*)t23, 0x30);
                                            At<u64>((void*)l4, 0x28) = v25;
                                            At<u64>((void*)l4, 0x30) = v26;
                                            u64 v27 = At<u64>((void*)t23, 0x38);
                                            At<u64>((void*)l4, 0x38) = v27;
                                            if (v27 != 0) {
                                                At<void*>((void*)l4, 0x20) = (u8*)l4 + 0x20;
                                            }
                                        }
                                    }
                                    m11 = (u64)((u64)l4 + 0x20);
                                    m12 = (u64)((u64)l5 + 0x4);
                                }
                                if (l2 == 0) {
                                    m18 = m12;
                                    break;
                                } else {
                                    if (t21 != l6) {
                                        u64 nl2 = (u64)((u64)l2 - 0x4);
                                        u64 nl3 = (u64)((u64)l3 + 0x4);
                                        u64 nl4 = m11;
                                        u64 nl5 = m12;
                                        u64 nl6 = (u64)((u64)l6 + 0x20);
                                        l2 = nl2;
                                        l3 = nl3;
                                        l4 = nl4;
                                        l5 = nl5;
                                        l6 = nl6;
                                        continue;
                                    } else {
                                        m18 = m12;
                                        break;
                                    }
                                }
                            }
                            m22 = m18;
                        }
                        m23 = m22;
                    }
                    m24 = (u64)((u64)m23 + 0x4);
                }
                u64 t24 = (u64)(m24 - v2);
                u64 t25 = (u64)((s64)t24 >> 2);
                if (t25 != v0) {
                    u64 v28 = self->mUnk08;
                    u64 t26 = (u64)&((f32*)(v2))[t25];
                    u64 t27 = (u64)(t26 - v28);
                    u64 v29 = (u64)(s32)self->mUnk00;
                    u64 t28 = (u64)&((f32*)(v28))[v29];
                    u64 t29 = (u64)((s64)t27 >> 2);
                    u64 m29;
                    if (t28 == t17) {
                        m29 = t29;
                    } else {
                        u64 l7 = t17;
                        u64 l8 = t29;
                        for (;;) {
                            u32 v30 = At<u32>((void*)l7, 0x0);
                            u64 t30 = (u64)&((f32*)(v28))[l8];
                            At<u32>((void*)t30, 0x0) = v30;
                            u64 v31 = self->mUnk08;
                            u64 v32 = (u64)(s32)self->mUnk00;
                            u64 t31 = (u64)&((f32*)(v31))[v32];
                            if ((u64)((u64)l7 + 0x4) != t31) {
                                u64 nl7 = (u64)((u64)l7 + 0x4);
                                u64 nl8 = (u64)((u64)l8 + 0x1);
                                l7 = nl7;
                                l8 = nl8;
                                continue;
                            } else {
                                break;
                            }
                        }
                        m29 = (u64)((u64)l8 + 0x1);
                    }
                    self->mUnk00 = (u32)m29;
                }
                if (t25 != v21) {
                    u64 v33 = self->mUnk18;
                    u64 t32 = (u64)(v20 + (t25 << 5));
                    u64 t33 = (u64)(t32 - v33);
                    u64 v34 = (u64)(s32)self->mUnk10;
                    u64 t34 = (u64)(v33 + (v34 << 5));
                    u64 t35 = (u64)((s64)t33 >> 5);
                    u64 m36;
                    if (t34 != t18) {
                        u64 t36 = (u64)(v33 + (t35 << 5));
                        u64 l9 = t36;
                        u64 l10 = t18;
                        u64 l11 = t35;
                        for (;;) {
                            At<u64>((void*)l9, 0x10) = 0x0;
                            At<u64>((void*)l9, 0x18) = 0x0;
                            At<u64>((void*)l9, 0x0) = 0x0;
                            At<u64>((void*)l9, 0x8) = 0x0;
                            u64 v35 = At<u64>((void*)l10, 0x0);
                            At<u64>((void*)l9, 0x0) = v35;
                            u64 v36 = At<u64>((void*)l10, 0x8);
                            u64 v37 = At<u64>((void*)l10, 0x10);
                            At<u64>((void*)l9, 0x8) = v36;
                            At<u64>((void*)l9, 0x10) = v37;
                            u64 v38 = At<u64>((void*)l10, 0x18);
                            At<u64>((void*)l9, 0x18) = v38;
                            if (v38 != 0) {
                                At<u64>((void*)l9, 0x0) = l9;
                            }
                            u64 v39 = self->mUnk18;
                            u64 v40 = (u64)(s32)self->mUnk10;
                            u64 t37 = (u64)(v39 + (v40 << 5));
                            if ((u64)((u64)l10 + 0x20) == t37) {
                                break;
                            } else {
                                u64 nl9 = (u64)((u64)l9 + 0x20);
                                u64 nl10 = (u64)((u64)l10 + 0x20);
                                u64 nl11 = (u64)((u64)l11 + 0x1);
                                l9 = nl9;
                                l10 = nl10;
                                l11 = nl11;
                                continue;
                            }
                        }
                        m36 = (u64)((u64)l11 + 0x1);
                    } else {
                        m36 = t35;
                    }
                    self->mUnk10 = (u32)m36;
                }
                self->mUnk28 = t25;
                m38 = r5;
            }
            m45 = m38;
        }
        m48 = m45;
    }
    return m48;
}

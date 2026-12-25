// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_710008A824(u64) __asm__("Fn_710008A824");
void Fn_710008BEC0(void*) __asm__("Fn_710008BEC0");
u64 Fn_memset(u64, int, u64) __asm__("memset");

struct Obj8A5F8 {
    u8 mPad0[0x210];
    u32 mUnk210;  // 0x210
    u8 mPad214[0x171D8];
    u32 mUnk173EC;  // 0x173EC
    u8 mPad173F0[0x6940];
    u32 mUnk1DD30;  // 0x1DD30
    u8 mPad1DD34[0x4];
    u64 mUnk1DD38;  // 0x1DD38
};

u32 Fn_710008A5F8(Obj8A5F8* self, u32 a1, f32 f0) __asm__("Fn_710008A5F8");

// 0x710008A5F8
u32 Fn_710008A5F8(Obj8A5F8* self, u32 a1, f32 f0) {
    u32 t0 = (u32)((u32)a1 & 0xFFu);
    if (t0 == 0x2u) {
        Fn_710008BEC0(self);
    } else {
        u32 t1 = (u32)(s8)(u32)a1;
        if (t1 != 0x1u) {
            if (!(t1 != 0)) {
                u64 v0 = (u64)(s32)self->mUnk210;
                if (!((u32)v0 == 0)) {
                    u64 t2 = (u64)(v0 << 4);
                    f32 l0 = f0;
                    u64 l1 = (u64)(u64)self;
                    u64 l2 = (u64)(u64)(u8*)self + 0x218;
                    u64 l3 = t2;
                    for (;;) {
                        u64 v1 = At<u64>((void*)l2, 0x0);
                        f32 r1 = Fn_710008A824(v1);
                        u64 t3 = (u64)(l3 - 0x10ull);
                        if (l3 != 0x10ull) {
                            f32 nl0 = r1;
                            u64 nl1 = 0x0;
                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x10;
                            u64 nl3 = t3;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
        } else {
            u64 v2 = (u64)(s32)self->mUnk1DD30;
            self->mUnk173EC = 0x0;
            u64 m25;
            if ((u32)v2 == 0) {
                m25 = (u64)(u64)self;
            } else {
                u64 v3 = self->mUnk1DD38;
                u64 t4 = (u64)(v2 << 2);
                u64 r2 = Fn_memset(v3, 0x0, t4);
                m25 = r2;
            }
            u64 v4 = (u64)(s32)self->mUnk210;
            if (!((u32)v4 == 0)) {
                u64 t5 = (u64)((u64)(u64)((u8*)self + 0x218) + (v4 << 4));
                u64 l4 = m25;
                u64 l5 = (u64)(u64)(u8*)self + 0x218;
                for (;;) {
                    u64 v5 = At<u64>((void*)l5, 0x0);
                    u64 v6 = (u64)(s32)At<u32>((void*)v5, 0x10C);
                    u64 m59;
                    if ((u32)v6 == 0) {
                        m59 = l4;
                    } else {
                        u64 m27;
                        void* m28;
                        if ((((u32)v6 >> 0) & 1) == 0) {
                            m27 = l4;
                            m28 = (u8*)v5 + 0x110;
                        } else {
                            u32 v7 = At<u32>((void*)v5, 0x114);
                            u32 t6 = (u32)(0x1u << (v7 & 31));
                            u64 v8 = self->mUnk1DD38;
                            u64 t7 = (u64)((u64)v7 >> 3);
                            u64 t8 = (u64)(t7 & 0x1FFFFFFCull);
                            u64 t9 = (u64)((u8*)v8) + t8;
                            u32 v9 = At<u32>((void*)t9, 0x0);
                            u32 t10 = (u32)(v9 | t6);
                            u64 t11 = (u64)((u8*)v8) + t8;
                            At<u32>((void*)t11, 0x0) = t10;
                            m27 = (u64)v9;
                            m28 = (u8*)v5 + 0x118;
                        }
                        u64 t12 = (u64)((u64)(u64)((u8*)v6 - 0x1) & 0x1FFFFFFFFFFFFFFFull);
                        u64 m33;
                        if (t12 == 0) {
                            m33 = m27;
                        } else {
                            u64 t13 = (u64)((u64)(u64)((u8*)v5 + 0x110) + (v6 << 3));
                            u64 m29;
                            u64 l6 = m27;
                            u64 l7 = (u64)(u64)m28;
                            for (;;) {
                                u32 v10 = At<u32>((void*)l7, 0x4);
                                u64 t14 = (u64)((u64)v10 >> 3);
                                u64 v11 = self->mUnk1DD38;
                                u32 t15 = (u32)(0x1u << (v10 & 31));
                                u64 t16 = (u64)(t14 & 0x1FFFFFFCull);
                                u64 t17 = (u64)((u8*)v11) + t16;
                                u32 v12 = At<u32>((void*)t17, 0x0);
                                u32 t18 = (u32)(v12 | t15);
                                u64 t19 = (u64)((u8*)v11) + t16;
                                At<u32>((void*)t19, 0x0) = t18;
                                u32 v13 = At<u32>((void*)l7, 0xC);
                                u64 v14 = self->mUnk1DD38;
                                u64 t20 = (u64)((u64)v13 >> 3);
                                u32 t21 = (u32)(0x1u << (v13 & 31));
                                u64 t22 = (u64)(t20 & 0x1FFFFFFCull);
                                u64 t23 = (u64)((u8*)v14) + t22;
                                u32 v15 = At<u32>((void*)t23, 0x0);
                                u32 t24 = (u32)(v15 | t21);
                                u64 t25 = (u64)((u8*)v14) + t22;
                                At<u32>((void*)t25, 0x0) = t24;
                                if ((u8*)((u8*)l7 + 0x10) != (u8*)t13) {
                                    u64 nl6 = t22;
                                    u64 nl7 = (u64)(u64)(u8*)l7 + 0x10;
                                    l6 = nl6;
                                    l7 = nl7;
                                    continue;
                                } else {
                                    m29 = t22;
                                    break;
                                }
                            }
                            m33 = m29;
                        }
                        u64 v16 = (u64)(s32)self->mUnk173EC;
                        u64 m53;
                        if ((((u32)v16 >> 31) & 1) != 0) {
                            m53 = m33;
                        } else {
                            u32 v17 = At<u32>((void*)v5, 0x10C);
                            u64 m47;
                            if (v17 == 0) {
                                m47 = m33;
                            } else {
                                u64 t26 = (u64)(s32)v17;
                                u64 t27 = (u64)(t26 - 0x1ull);
                                u64 t28 = (u64)(t27 & 0x1FFFFFFFFFFFFFFFull);
                                u64 t29 = (u64)(t28 + 0x1ull);
                                u64 m40;
                                void* m39;
                                u64 m38;
                                if (t28 >= 0x7ull) {
                                    u64 t30 = (u64)(t29 & 0x3FFFFFFFFFFFFFF8ull);
                                    u64 t31 = (u64)((u64)(u64)((u8*)self + 0x17428) + (v16 << 3));
                                    u64 t32 = (u64)(-t30);
                                    u64 l8 = t31;
                                    u64 l9 = (u64)(u64)(u8*)v5 + 0x110;
                                    u64 l10 = 0x0;
                                    for (;;) {
                                        u64 v18 = At<u64>((void*)l9, 0x0);
                                        At<u64>((void*)l8, -0x38) = v18;
                                        u64 v19 = At<u64>((void*)l9, 0x8);
                                        At<u64>((void*)l8, -0x30) = v19;
                                        u64 v20 = At<u64>((void*)l9, 0x10);
                                        At<u64>((void*)l8, -0x28) = v20;
                                        u64 v21 = At<u64>((void*)l9, 0x18);
                                        At<u64>((void*)l8, -0x20) = v21;
                                        u64 v22 = At<u64>((void*)l9, 0x20);
                                        At<u64>((void*)l8, -0x18) = v22;
                                        u64 v23 = At<u64>((void*)l9, 0x28);
                                        At<u64>((void*)l8, -0x10) = v23;
                                        u64 v24 = At<u64>((void*)l9, 0x30);
                                        At<u64>((void*)l8, -0x8) = v24;
                                        u64 v25 = At<u64>((void*)l9, 0x38);
                                        At<u64>((void*)l8, 0x0) = v25;
                                        if (t32 != (u64)(u64)((u8*)l10 - 0x8)) {
                                            u64 nl8 = (u64)(u64)(u8*)l8 + 0x40;
                                            u64 nl9 = (u64)(u64)(u8*)l9 + 0x40;
                                            u64 nl10 = (u64)(u64)(u8*)l10 - 0x8;
                                            l8 = nl8;
                                            l9 = nl9;
                                            l10 = nl10;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u64 t33 = (u64)(-(u64)(u64)((u8*)l10 - 0x8));
                                    m40 = t33;
                                    m39 = (u8*)l9 + 0x40;
                                    m38 = (u64)(u64)(u8*)l8 + 0x40;
                                } else {
                                    m40 = 0x0;
                                    m39 = (u8*)v5 + 0x110;
                                    m38 = m33;
                                }
                                u64 t34 = (u64)(t29 & 0x7ull);
                                if (!(t34 == 0)) {
                                    u64 t35 = (u64)(m40 << 3);
                                    u64 t36 = (u64)(t35 + (v16 << 3));
                                    u64 t37 = (u64)((u64)(u64)((u8*)self + 0x173F0) + t36);
                                    u64 l11 = (u64)(u64)m39;
                                    u64 l12 = t37;
                                    u64 l13 = t34;
                                    for (;;) {
                                        u64 v26 = At<u64>((void*)l11, 0x0);
                                        u64 t38 = (u64)(l13 - 0x1ull);
                                        At<u64>((void*)l12, 0x0) = v26;
                                        if (l13 != 0x1ull) {
                                            u64 nl11 = (u64)(u64)(u8*)l11 + 0x8;
                                            u64 nl12 = (u64)(u64)(u8*)l12 + 0x8;
                                            u64 nl13 = t38;
                                            l11 = nl11;
                                            l12 = nl12;
                                            l13 = nl13;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                u32 v27 = self->mUnk173EC;
                                u32 t39 = (u32)(v27 + (u32)t26);
                                self->mUnk173EC = t39;
                                m47 = m38;
                            }
                            m53 = m47;
                        }
                        m59 = m53;
                    }
                    if ((u8*)((u8*)l5 + 0x10) != (u8*)t5) {
                        u64 nl4 = m59;
                        u64 nl5 = (u64)(u64)(u8*)l5 + 0x10;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    return 0x1;
}

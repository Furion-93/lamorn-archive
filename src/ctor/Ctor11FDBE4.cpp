// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101823DA0[] __asm__("g_7101823DA0") __attribute__((aligned(8)));
u64 Fn_710004DF20(void*, u64) __asm__("Fn_710004DF20");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj11FDBE4 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u8 mPad20[0xC];
    u8 mUnk2C;  // 0x2C
    u8 mPad2D[0x1B];
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    u64 mUnk50;  // 0x50
    u32 mUnk58;  // 0x58
    u8 mPad5C[0xAE0];
    u32 mUnkB3C;  // 0xB3C
    u32 mUnkB40;  // 0xB40
    u8 mPadB44[0x80];
    f32 mUnkBC4;  // 0xBC4
    f32 mUnkBC8;  // 0xBC8
    f32 mUnkBCC;  // 0xBCC
    f32 mUnkBD0;  // 0xBD0
    u32 mUnkBD4;  // 0xBD4
    u32 mUnkBD8;  // 0xBD8
    u8 mUnkBDC;  // 0xBDC
};

u64 Init11FDBE4(Obj11FDBE4* self, u64 a1);

// 0x71011FDBE4
u64 Init11FDBE4(Obj11FDBE4* self, u64 a1) {
    alignas(4) u8 loc4[0x4EC];
    u64 r0 = Fn_710004DF20(self, a1);
    u32 v0 = (u32)self->mUnk2C;
    u64 m72;
    if (v0 == 0) {
        m72 = r0;
    } else {
        u64 v1 = self->mUnk18;
        u32 v2 = (u32)self->mUnkBDC;
        u64 m65;
        if (v2 == 0) {
            m65 = r0;
        } else {
            u32 v3 = At<u32>((void*)v1, 0x10);
            u32 v4 = self->mUnk48;
            At<u32>((void*)v1, 0x10) = v4;
            self->mUnk48 = v3;
            u32 v5 = At<u32>((void*)v1, 0x14);
            u32 v6 = self->mUnk4C;
            At<u32>((void*)v1, 0x14) = v6;
            self->mUnk4C = v5;
            u64 v7 = At<u64>((void*)v1, 0x18);
            u64 v8 = self->mUnk50;
            At<u64>((void*)v1, 0x18) = v8;
            self->mUnk50 = v7;
            u32 v9 = At<u32>((void*)v1, 0x20);
            u64 t0 = (u64)(s32)v9;
            if (!((s32)v9 < (s32)0x1u)) {
                u64 t1 = (u64)(t0 + (t0 << 2));
                u64 t2 = (u64)(t1 << 2);
                Fn_memcpy((loc4 + 0x0), (u8*)v1 + 0x24, t2);
            }
            At<u32>((void*)v1, 0x20) = 0x0;
            if (!((u64)((u64)v1 + 0x20) == (u64)((u64)self + 0x58))) {
                u64 v10 = (u64)(s32)self->mUnk58;
                At<u32>((void*)v1, 0x20) = (u32)v10;
                if (!((u32)v10 == 0)) {
                    u64 t3 = (u64)(v10 + (v10 << 2));
                    u64 t4 = (u64)(t3 << 2);
                    u64 l0 = t4;
                    u64 l1 = (u64)((u64)self + 0x5C);
                    u64 l2 = (u64)((u64)v1 + 0x24);
                    for (;;) {
                        u64 v11 = At<u64>((void*)l1, 0x0);
                        u64 v12 = At<u64>((void*)l1, 0x8);
                        u64 t5 = (u64)(l0 - 0x14ull);
                        u32 v13 = At<u32>((void*)l1, 0x10);
                        At<u32>((void*)l2, 0x10) = v13;
                        At<u64>((void*)l2, 0x0) = v11;
                        At<u64>((void*)l2, 0x8) = v12;
                        if (l0 != 0x14ull) {
                            u64 nl0 = t5;
                            u64 nl1 = (u64)((u64)l1 + 0x14);
                            u64 nl2 = (u64)((u64)l2 + 0x14);
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
            self->mUnk58 = v9;
            if (!(v9 == 0)) {
                u64 t6 = (u64)((u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x14u);
                u64 t7 = (u64)(t6 - 0x14ull);
                u64 t8 = (u64)(((unsigned __int128)(u64)t7 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                u64 t9 = (u64)(t8 >> 4);
                u64 t10 = (u64)(0x14ull + t9 * 0x14ull);
                Fn_memcpy((u8*)self + 0x5C, (loc4 + 0x0), t10);
            }
            u32 v14 = self->mUnkBD4;
            u64 v15 = At<u64>(G_7101823DA0, 0);
            u32 v16 = At<u32>((void*)v15, 0x5EC);
            u32 v17 = (u32)At<u8>((void*)v15, 0x5F0);
            u64 m38;
            u32 m35;
            u64 m39;
            if ((v16 == v14) ? v17 == 0x0u : 0) {
                u64 t11 = (u64)(v15 + (u64)(u64)(u32)0x0u * (u64)(u64)(u32)0x5F4u);
                u64 v18 = (u64)(s32)At<u32>((void*)t11, 0x0);
                u64 t12 = (u64)(t11 + 0x4F0ull);
                u64 l3 = 0x0;
                for (;;) {
                    u64 t13 = (u64)((u8*)t12) + l3;
                    u32 v19 = At<u32>((void*)t13, 0x0);
                    u64 t14 = (u64)((u8*)v1 + 0x510) + l3;
                    At<u32>((void*)t14, 0x0) = v19;
                    if ((u64)((u64)l3 + 0x4) != 0xFCull) {
                        l3 = (u64)((u64)l3 + 0x4);
                        continue;
                    } else {
                        break;
                    }
                }
                u64 t15 = (u64)(t11 + 0x4ull);
                m38 = v18;
                m35 = 0x0;
                m39 = t15;
            } else {
                u32 v20 = At<u32>((void*)v15, 0xBE0);
                u32 v21 = (u32)At<u8>((void*)v15, 0xBE4);
                u64 m33;
                u32 m30;
                u64 m34;
                if ((v20 == v14) ? v21 == 0x0u : 0) {
                    u64 t16 = (u64)(v15 + (u64)(u64)(u32)0x1u * (u64)(u64)(u32)0x5F4u);
                    u64 v22 = (u64)(s32)At<u32>((void*)t16, 0x0);
                    u64 t17 = (u64)(t16 + 0x4F0ull);
                    u64 l4 = 0x0;
                    for (;;) {
                        u64 t18 = (u64)((u8*)t17) + l4;
                        u32 v23 = At<u32>((void*)t18, 0x0);
                        u64 t19 = (u64)((u8*)v1 + 0x510) + l4;
                        At<u32>((void*)t19, 0x0) = v23;
                        if ((u64)((u64)l4 + 0x4) != 0xFCull) {
                            l4 = (u64)((u64)l4 + 0x4);
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 t20 = (u64)(t16 + 0x4ull);
                    m33 = v22;
                    m30 = 0x0;
                    m34 = t20;
                } else {
                    u32 v24 = At<u32>((void*)v15, 0x11D4);
                    u64 m28;
                    u32 m25;
                    u64 m29;
                    if (v24 != v14) {
                        m28 = 0x0;  // cold
                        m25 = 0x1;  // cold
                        m29 = (u64)v14;  // cold
                    } else {
                        u64 t21 = (u64)((u8*)v15) + 0x11D8ull;
                        u32 v25 = (u32)At<u8>((void*)t21, 0x0);
                        u64 m23;
                        u32 m20;
                        u64 m24;
                        if (v25 != 0) {
                            m23 = 0x0;
                            m20 = 0x1;
                            m24 = 0x11D8;
                        } else {
                            u64 t22 = (u64)(v15 + (u64)(u64)(u32)0x2u * (u64)(u64)(u32)0x5F4u);
                            u64 v26 = (u64)(s32)At<u32>((void*)t22, 0x0);
                            u64 t23 = (u64)(t22 + 0x4F0ull);
                            u64 l5 = 0x0;
                            for (;;) {
                                u64 t24 = (u64)((u8*)t23) + l5;
                                u32 v27 = At<u32>((void*)t24, 0x0);
                                u64 t25 = (u64)((u8*)v1 + 0x510) + l5;
                                At<u32>((void*)t25, 0x0) = v27;
                                if ((u64)((u64)l5 + 0x4) != 0xFCull) {
                                    l5 = (u64)((u64)l5 + 0x4);
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 t26 = (u64)(t22 + 0x4ull);
                            m23 = v26;
                            m20 = 0x0;
                            m24 = t26;
                        }
                        m28 = m23;
                        m25 = m20;
                        m29 = m24;
                    }
                    m33 = m28;
                    m30 = m25;
                    m34 = m29;
                }
                m38 = m33;
                m35 = m30;
                m39 = m34;
            }
            u64 v28 = (u64)(s32)At<u32>((void*)v1, 0x60C);
            u64 t27 = (u64)(m38 - v28);
            if (!(m38 == v28)) {
                if (!(m38 < v28)) {
                    if (!((s64)t27 < (s64)0x1ull)) {
                        u64 t28 = (u64)(v1 + (u64)(s64)(s32)(u32)v28 * (u64)(s64)(s32)0x14u);
                        u64 t29 = (u64)(t28 + 0x610ull);
                        u64 l6 = t27;
                        u64 l7 = t29;
                        for (;;) {
                            At<u32>((void*)l7, 0x10) = 0x0;
                            u64 t30 = (u64)(l6 - 0x1ull);
                            At<u64>((void*)l7, 0x0) = 0x0;
                            At<u64>((void*)l7, 0x8) = 0x0;
                            if (l6 != 0x1ull) {
                                u64 nl6 = t30;
                                u64 nl7 = (u64)((u64)l7 + 0x14);
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
                At<u32>((void*)v1, 0x60C) = (u32)m38;
            }
            if (!(((m35 >> 0) & 1) != 0)) {
                if (!(m38 == 0)) {
                    u64 t31 = (u64)(m38 + (m38 << 2));
                    u64 t32 = (u64)(t31 << 2);
                    u64 l8 = (u64)((u64)v1 + 0x610);
                    u64 l9 = t32;
                    u64 l10 = m39;
                    for (;;) {
                        u64 v29 = At<u64>((void*)l10, 0x0);
                        u64 v30 = At<u64>((void*)l10, 0x8);
                        u64 t33 = (u64)(l9 - 0x14ull);
                        u32 v31 = At<u32>((void*)l10, 0x10);
                        At<u32>((void*)l8, 0x10) = v31;
                        At<u64>((void*)l8, 0x0) = v29;
                        At<u64>((void*)l8, 0x8) = v30;
                        if (l9 != 0x14ull) {
                            u64 nl8 = (u64)((u64)l8 + 0x14);
                            u64 nl9 = t33;
                            u64 nl10 = (u64)((u64)l10 + 0x14);
                            l8 = nl8;
                            l9 = nl9;
                            l10 = nl10;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
            u32 v32 = self->mUnkB3C;
            At<u32>((void*)v1, 0xB04) = v32;
            u32 v33 = self->mUnkB40;
            At<u32>((void*)v1, 0xB08) = v33;
            Fn_memcpy((u8*)v1 + 0xB0C, (u8*)self + 0xB44, 0x40);
            u64 r4 = Fn_memcpy((u8*)v1 + 0xB4C, (u8*)self + 0xB84, 0x40);
            f32 v34 = self->mUnkBC4;
            At<f32>((void*)v1, 0xB8C) = v34;
            f32 v35 = self->mUnkBC8;
            At<f32>((void*)v1, 0xB90) = v35;
            f32 v36 = self->mUnkBCC;
            At<f32>((void*)v1, 0xB94) = v36;
            f32 v37 = self->mUnkBD0;
            At<f32>((void*)v1, 0xB98) = v37;
            u32 v38 = self->mUnkBD4;
            At<u32>((void*)v1, 0xB9C) = v38;
            At<u8>((void*)v1, 0xBA4) = 0x1;
            self->mUnkBDC = 0x0;
            m65 = r4;
        }
        u64 v39 = At<u64>((void*)v1, 0xAFC);
        At<u64>(self, 0xB34) = v39;
        u32 v40 = At<u32>((void*)v1, 0xBA0);
        self->mUnkBD8 = v40;
        m72 = m65;
    }
    return m72;
}

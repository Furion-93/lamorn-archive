// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C348[] __asm__("g_710182C348");
u64 Fn_7100C291F0(void*, void*, u64, u64) __asm__("Fn_7100C291F0");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj52B570 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

u64 Fn_710052B570(Obj52B570* self, u8* a1, u64 a2) __asm__("Fn_710052B570");

// 0x710052B570
u64 Fn_710052B570(Obj52B570* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x20];
    u32 v0 = self->mUnk10;
    u64 r0 = Fn_7100C291F0(self, a1, a2, (u64)v0);
    u64 m41;
    if ((u32)r0 == 0) {
        m41 = r0;
    } else {
        u64 m35;
        u64 l0 = r0;
        u64 l1 = 0x0;
        for (;;) {
            u32 v1 = (u32)At<u8>(a1, 0x29);
            At<u8>(frame, 0x1C) = 0x0;
            u32 m1;
            u64 m0;
            if (v1 == 0) {
                u64 r1 = Fn_CInputStream_Read(a1, (frame + 0x1C), 0x1, 0x0);
                u32 v2 = (u32)At<u8>(frame, 0x1C);
                m1 = v2;
                m0 = r1;
            } else {
                u64 v3 = At<u64>(a1, 0x20);
                u64 v4 = At<u64>(a1, 0x8);
                u64 t0 = (u64)((u8*)v3) + v4;
                u32 v5 = (u32)At<u8>((void*)t0, 0x0);
                At<void*>(a1, 0x8) = (u8*)v4 + 0x1;
                u64 v6 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v6 + 0x1;
                m1 = v5;
                m0 = l0;
            }
            u32 v7 = self->mUnk10;
            u32 v8 = self->mUnk14;
            u32 m33;
            u32 m34;
            u64 m32;
            if ((s32)v7 >= (s32)v8) {
                u32 t1 = (u32)(v8 << 1);
                u32 t2 = (u32)((v8 == 0x0u) ? 0x4u : t1);
                u32 m30;
                u32 m31;
                u64 m28;
                if (v8 >= t2) {
                    m30 = v7;
                    m31 = m1;
                    m28 = m0;
                } else {
                    u64 v9 = At<u64>(self, 0x8);
                    u64 t3 = (u64)(s32)t2;
                    u64 m8;
                    u32 m10;
                    u64 m9;
                    if (v9 != 0) {
                        At<u32>(frame, 0x18) = m1;
                        At<u64>(frame, 0x10) = (u64)t2;
                        u64 r2 = Fn__ZnamPKcPv(t3, G_71013B3A56, 0x0);
                        u64 v10 = At<u64>(frame, 0x10);
                        u32 v11 = At<u32>(frame, 0x18);
                        m8 = r2;
                        m10 = v11;
                        m9 = v10;
                    } else {
                        u64 v12 = self->mUnk00;
                        u64 m5;
                        u32 m7;
                        u64 m6;
                        if (v12 == 0) {
                            At<u32>(frame, 0x18) = m1;
                            At<u64>(frame, 0x10) = (u64)t2;
                            u64 r3 = Fn__ZnamPKcPv(t3, G_71013B3A56, 0x0);
                            u64 v13 = At<u64>(frame, 0x10);
                            u32 v14 = At<u32>(frame, 0x18);
                            m5 = r3;
                            m7 = v14;
                            m6 = v13;
                        } else {
                            u64 v15 = At<u64>((void*)v12, 0x10);
                            u64 v16 = At<u64>((void*)v12, 0x18);
                            u64 t4 = (u64)(v15 - v16);
                            u64 m2;
                            u32 m4;
                            u64 m3;
                            if (t4 < t3) {
                                At<u32>(frame, 0x18) = m1;
                                At<u64>(frame, 0x10) = (u64)t2;
                                u64 r4 = Fn__ZnamPKcPv(t3, G_71013B3A56, 0x0);
                                u64 v17 = At<u64>(frame, 0x10);
                                u32 v18 = At<u32>(frame, 0x18);
                                m2 = r4;
                                m4 = v18;
                                m3 = v17;
                            } else {
                                u64 v19 = At<u64>((void*)v12, 0x8);
                                u64 t5 = (u64)(v16 + t3);
                                At<u64>((void*)v12, 0x18) = t5;
                                u64 t6 = (u64)(v19 + v16);
                                At<u64>(self, 0x8) = t6;
                                m2 = t6;
                                m4 = m1;
                                m3 = (u64)t2;
                            }
                            m5 = m2;
                            m7 = m4;
                            m6 = m3;
                        }
                        m8 = m5;
                        m10 = m7;
                        m9 = m6;
                    }
                    u64 v20 = self->mUnk18;
                    u64 v21 = (u64)(s32)self->mUnk10;
                    u64 m14;
                    u64 m13;
                    if ((u32)v21 != 0) {
                        u64 l2 = v20;
                        u64 l3 = v21;
                        u64 l4 = m8;
                        for (;;) {
                            u32 v22 = (u32)At<u8>((void*)l2, 0x0);
                            u64 t7 = (u64)(l3 - 0x1ull);
                            At<u8>((void*)l4, 0x0) = (u8)v22;
                            if (l3 != 0x1ull) {
                                u64 nl2 = (u64)((u64)l2 + 0x1);
                                u64 nl3 = t7;
                                u64 nl4 = (u64)((u64)l4 + 0x1);
                                l2 = nl2;
                                l3 = nl3;
                                l4 = nl4;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v23 = self->mUnk18;
                        m14 = v23;
                        m13 = m8;
                    } else {
                        m14 = v20;
                        m13 = m8;
                    }
                    u64 v24 = At<u64>(self, 0x8);
                    u64 m24;
                    u64 m26;
                    u32 m27;
                    if (v24 != m14) {
                        u64 m20;
                        u64 m22;
                        u32 m23;
                        if (m14 != 0) {
                            u64 v25 = At<u64>(G_710182C348, 0);
                            u64 t8 = (u64)(m14 - v25);
                            u64 v26 = At<u64>(G_710182C348, 0x10);
                            u64 t9 = (u64)(t8 >> 17);
                            u64 t10 = (u64)(t9 & 0x7FFFFFFFFFF8ull);
                            u64 t11 = (u64)((u8*)v26) + t10;
                            u64 v27 = At<u64>((void*)t11, 0x0);
                            u64 v28 = At<u64>(G_710182C348, 0x20);
                            u64 t12 = (u64)((v27 == 0x0ull) ? v28 : v27);
                            u64 m16;
                            u64 m18;
                            u32 m19;
                            if (t12 == 0) {
                                m16 = m13;
                                m18 = m9;
                                m19 = m10;
                            } else {
                                u64 v29 = At<u64>((void*)t12, 0x0);
                                At<u64>(frame, 0x8) = m13;
                                At<u32>(frame, 0x18) = m10;
                                u64 v30 = At<u64>((void*)v29, 0x30);
                                At<u64>(frame, 0x10) = m9;
                                ((void (*)(u64, u64))v30)(t12, m14);
                                u64 v31 = At<u64>(frame, 0x8);
                                u64 v32 = At<u64>(frame, 0x10);
                                u32 v33 = At<u32>(frame, 0x18);
                                m16 = v31;
                                m18 = v32;
                                m19 = v33;
                            }
                            m20 = m16;
                            m22 = m18;
                            m23 = m19;
                        } else {
                            m20 = m13;
                            m22 = m9;
                            m23 = m10;
                        }
                        m24 = m20;
                        m26 = m22;
                        m27 = m23;
                    } else {
                        At<void*>(self, 0x8) = self;
                        m24 = m13;
                        m26 = m9;
                        m27 = m10;
                    }
                    u32 v34 = self->mUnk10;
                    self->mUnk18 = m24;
                    self->mUnk14 = (u32)m26;
                    m30 = v34;
                    m31 = m27;
                    m28 = m24;
                }
                m33 = m30;
                m34 = m31;
                m32 = m28;
            } else {
                m33 = v7;
                m34 = m1;
                m32 = m0;
            }
            u64 v35 = self->mUnk18;
            u32 t13 = (u32)((u32)l1 + 0x1u);
            u32 t14 = (u32)(m33 + 0x1u);
            self->mUnk10 = t14;
            u64 t15 = (u64)((u8*)v35) + (u64)(s32)m33;
            At<u8>((void*)t15, 0x0) = (u8)m34;
            if (t13 != (u32)r0) {
                u64 nl0 = m32;
                u64 nl1 = (u64)t13;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m35 = m32;
                break;
            }
        }
        m41 = m35;
    }
    return m41;
}

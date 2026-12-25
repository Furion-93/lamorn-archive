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
Pair2 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj14626C {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

u64 Init14626C(Obj14626C* self, u64 a1);

// 0x710014626C
u64 Init14626C(Obj14626C* self, u64 a1) {
    alignas(16) u8 frame[0x40];
    u64 v0 = (u64)(s32)self->mUnk14;
    u64 m31;
    if (v0 >= (u64)a1) {
        m31 = (u64)(u64)self;
    } else {
        u64 v1 = At<u64>(self, 0x8);
        u64 t0 = (u64)((u64)a1 << 4);
        u64 m8;
        u64 m7;
        if (v1 != 0) {
            Pair2 p0 = Fn__ZnamPKcPv(t0, G_71013B3A56, 0x0);
            u64 r0 = p0.x;
            u64 y0 = p0.y;
            m8 = r0;
            m7 = y0;
        } else {
            u64 v2 = self->mUnk00;
            u64 m5;
            u64 m4;
            if (v2 != 0) {
                u64 v3 = At<u64>((void*)v2, 0x10);
                u64 v4 = At<u64>((void*)v2, 0x18);
                u64 t1 = (u64)(v3 - v4);
                u64 m2;
                u64 m1;
                if (t1 < t0) {
                    Pair2 p1 = Fn__ZnamPKcPv(t0, G_71013B3A56, 0x0);
                    u64 r1 = p1.x;
                    u64 y1 = p1.y;
                    m2 = r1;
                    m1 = y1;
                } else {
                    u64 v5 = At<u64>((void*)v2, 0x8);
                    u64 t2 = (u64)(v5 + v4);
                    u64 t3 = (u64)(t2 + 0x7ull);
                    u64 t4 = (u64)(v4 - t2);
                    u64 t5 = (u64)(t3 & 0xFFFFFFFFFFFFFFF8ull);
                    u64 t6 = (u64)(t4 + t0);
                    u64 t7 = (u64)(t6 + t5);
                    At<u64>((void*)v2, 0x18) = t7;
                    At<u64>(self, 0x8) = t5;
                    m2 = t5;
                    m1 = a1;
                }
                m5 = m2;
                m4 = m1;
            } else {
                Pair2 p2 = Fn__ZnamPKcPv(t0, G_71013B3A56, 0x0);
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                m5 = r2;
                m4 = y2;
            }
            m8 = m5;
            m7 = m4;
        }
        u64 v6 = self->mUnk18;
        u64 v7 = (u64)(s32)self->mUnk10;
        u64 m26;
        if ((u32)v7 != 0) {
            u64 t8 = (u64)(v6 + (v7 << 4));
            u64 l0 = v6;
            u64 l1 = m8;
            for (;;) {
                u32 v8 = (u32)At<u8>((void*)l0, 0x0);
                At<u8>((void*)l1, 0x0) = (u8)v8;
                u64 v9 = At<u64>((void*)l0, 0x8);
                At<u64>((void*)l1, 0x8) = v9;
                At<u8>((void*)l0, 0x0) = 0x0;
                if ((u8*)((u8*)l0 + 0x10) != (u8*)t8) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x10;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
            u64 v10 = self->mUnk18;
            u64 v11 = (u64)(s32)self->mUnk10;
            u64 m22;
            if ((u32)v11 == 0) {
                m22 = v10;
            } else {
                u64 t9 = (u64)(v11 << 4);
                u64 l2 = v10;
                u64 l3 = m7;
                u64 l4 = t9;
                u64 l5 = (u64)(u64)(u8*)v10 + 0x8;
                for (;;) {
                    u32 v12 = (u32)At<u8>((void*)l5, -0x8);
                    u64 m16;
                    u64 m17;
                    u64 m14;
                    u64 m15;
                    if (v12 != 0) {
                        u64 v13 = At<u64>((void*)l5, 0x0);
                        u64 m12;
                        u64 m13;
                        u64 m10;
                        u64 m11;
                        if (v13 == 0) {
                            m12 = l4;
                            m13 = l5;
                            m10 = v13;
                            m11 = l3;
                        } else {
                            u64 v14 = At<u64>((void*)v13, 0x0);
                            At<u64>(frame, 0x28) = l4;
                            At<u64>(frame, 0x8) = l5;
                            u64 v15 = At<u64>((void*)v14, 0x8);
                            Pair2 p3 = ((Pair2 (*)(u64))v15)(v13);
                            u64 r3 = p3.x;
                            u64 y3 = p3.y;
                            u64 v16 = At<u64>(frame, 0x8);
                            u64 v17 = At<u64>(frame, 0x28);
                            m12 = v17;
                            m13 = v16;
                            m10 = r3;
                            m11 = y3;
                        }
                        m16 = m12;
                        m17 = m13;
                        m14 = m10;
                        m15 = m11;
                    } else {
                        m16 = l4;
                        m17 = l5;
                        m14 = l2;
                        m15 = l3;
                    }
                    u64 t10 = (u64)(m16 - 0x10ull);
                    if (m16 != 0x10ull) {
                        u64 nl2 = m14;
                        u64 nl3 = m15;
                        u64 nl4 = t10;
                        u64 nl5 = (u64)(u64)(u8*)m17 + 0x10;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v18 = self->mUnk18;
                m22 = v18;
            }
            m26 = m22;
        } else {
            m26 = v6;
        }
        u64 v19 = At<u64>(self, 0x8);
        u64 m29;
        if ((u8*)v19 != (u8*)m26) {
            u64 r4 = Fn_Free(m26);
            m29 = r4;
        } else {
            At<void*>(self, 0x8) = self;
            m29 = m26;
        }
        self->mUnk18 = m8;
        self->mUnk14 = (u32)a1;
        m31 = m29;
    }
    return m31;
}

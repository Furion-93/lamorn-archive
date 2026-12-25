// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_71004ECA88(void*) __asm__("Fn_71004ECA88");
u64 Fn_CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct ObjC72480 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

Pair2 InitC72480(ObjC72480* self);

// 0x7100C72480
Pair2 InitC72480(ObjC72480* self) {
    alignas(16) u8 loc0[0x18];
    alignas(4) u8 loc18[0x4];
    alignas(4) u8 loc1C[0x4];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(loc0, 0x14) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (loc0 + 0x14), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(loc0, 0x14);  // cold
        m6 = v1;  // cold
        m4 = r0;  // cold
    } else {
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>(self, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(self, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v5 + 0x2;
        m6 = v4;
        m4 = (u64)(u64)self;
    }
    u32 v6 = self->mUnk38;
    u32 t2 = (u32)(m6);
    if (!((v6 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8))));  // cold
    u64 m33;
    u64 m34;
    if (t2 == 0) {
        m33 = 0x8;
        m34 = 0x68;
    } else {
        u64 m28;
        u64 m29;
        u64 l0 = m4;
        u64 l1 = 0x0;
        u64 l2 = 0x1;
        u64 l3 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(loc18, 0x0) = 0x0;
            u32 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(self, (loc18 + 0x0), 0x4, 0x0);  // cold
                u32 v8 = At<u32>(loc18, 0x0);  // cold
                m8 = v8;  // cold
                m7 = r1;  // cold
            } else {
                u64 v9 = self->mUnk20;
                u64 v10 = At<u64>(self, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(self, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v12 + 0x4;
                m8 = v11;
                m7 = l0;
            }
            u32 v13 = self->mUnk38;
            u32 m9;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m8);  // cold
                m9 = t4;  // cold
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)self->mUnk29;
            At<u16>(loc1C, 0x0) = 0x0;
            u32 m13;
            u32 m11;
            u32 m12;
            u64 m10;
            if (v14 == 0) {
                At<u32>(loc0, 0x8) = m9;  // cold
                u64 r2 = Fn_CInputStream_Read(self, (loc1C + 0x0), 0x2, 0x0);  // cold
                u32 v15 = At<u32>(loc0, 0x8);  // cold
                u32 v16 = (u32)At<u16>(loc1C, 0x0);  // cold
                u32 v17 = self->mUnk38;  // cold
                m13 = v17;  // cold
                m11 = v16;  // cold
                m12 = v15;  // cold
                m10 = r2;  // cold
            } else {
                u64 v18 = self->mUnk20;
                u64 v19 = At<u64>(self, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(self, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v21 + 0x2;
                m13 = v13;
                m11 = v20;
                m12 = m9;
                m10 = m7;
            }
            u32 m14;
            if (m13 == 0) {
                u32 t6 = (u32)(u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));  // cold
                m14 = t6;  // cold
            } else {
                m14 = m11;
            }
            u64 m24;
            u64 m25;
            u64 m26;
            if (m12 == 0x97055AFEu) {
                Pair2 p3 = Fn_71004ECA88(self);
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                u64 m15;
                u64 m16;
                if (y3 == 0) {
                    m15 = l1;
                    m16 = l2;
                } else {
                    u64 t7 = (u64)(l1 + r3);
                    u64 t8 = (u64)(-r3);
                    u64 t9 = (u64)(t7 - 0x1ull);
                    u64 t10 = (u64)((l2 > r3) ? l2 : r3);
                    u64 t11 = (u64)(t9 & t8);
                    u64 t12 = (u64)(t11 + y3);
                    m15 = t12;
                    m16 = t10;
                }
                m24 = r3;
                m25 = m15;
                m26 = m16;
            } else {
                u64 v22 = At<u64>(self, 0x8);
                u64 m21;
                if (m14 != 0) {
                    u64 v23 = self->mUnk10;
                    u64 m17;
                    u64 l4 = (u64)m14;
                    u64 l5 = v22;
                    for (;;) {
                        u64 t13 = (u64)(v23 - l5);
                        u64 t14 = (u64)((l4 < t13) ? l4 : t13);
                        if (t14 == 0) {
                            u64 v24 = self->mUnk00;  // cold
                            u64 v25 = At<u64>((void*)v24, 0x20);  // cold
                            At<u64>(loc0, 0x0) = l5;  // cold
                            At<u64>(loc0, 0x8) = (u64)m14;  // cold
                            u64 r4 = ((u64 (*)(void*, u64))v25)(self, l4);  // cold
                            u64 v26 = At<u64>(loc0, 0x0);  // cold
                            u64 v27 = At<u64>(loc0, 0x8);  // cold
                            if ((((u32)r4 >> 0) & 1) != 0) {  // cold
                                At<u64>(self, 0x8) = v26;  // cold
                                u64 v28 = At<u64>(self, 0x30);  // cold
                                u64 t15 = (u64)(v28 + v27);  // cold
                                At<u64>(self, 0x30) = t15;  // cold
                                m17 = r4;  // cold
                                break;
                            } else {
                                m17 = r4;  // cold
                                break;
                            }
                        } else {
                            u64 t16 = (u64)(t14 + l5);
                            u64 t17 = (u64)(l4 - t14);
                            if ((u8*)l4 == (u8*)t14) {
                                At<u64>(self, 0x8) = t16;
                                u64 v29 = At<u64>(self, 0x30);
                                u64 t18 = (u64)(v29 + (u64)m14);
                                At<u64>(self, 0x30) = t18;
                                m17 = m10;
                                break;
                            } else {
                                u64 nl4 = t17;
                                u64 nl5 = t16;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            }
                        }
                    }
                    m21 = m17;
                } else {
                    At<u64>(self, 0x8) = v22;
                    u64 v30 = At<u64>(self, 0x30);
                    u64 t19 = (u64)(v30 + (u64)m14);
                    At<u64>(self, 0x30) = t19;
                    m21 = m10;
                }
                m24 = m21;
                m25 = l1;
                m26 = l2;
            }
            u32 t20 = (u32)((u32)l3 + 0x1u);
            if (t20 != t2) {
                u64 nl0 = m24;
                u64 nl1 = m25;
                u64 nl2 = m26;
                u64 nl3 = (u64)t20;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m28 = m25;
                m29 = m26;
                break;
            }
        }
        u64 m31;
        u64 m32;
        if (m28 != 0) {
            u64 t21 = (u64)(-m29);  // cold
            u64 t22 = (u64)((m29 > 0x8ull) ? m29 : 0x8ull);  // cold
            u64 t23 = (u64)((u64)((u64)m29 + 0x67) & t21);  // cold
            u64 t24 = (u64)(t23 + m28);  // cold
            m31 = t22;  // cold
            m32 = t24;  // cold
        } else {
            m31 = 0x8;
            m32 = 0x68;
        }
        m33 = m31;
        m34 = m32;
    }
    return Pair2{m33, m34};
}

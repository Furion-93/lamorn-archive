// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;
Pair2 Fn_MeasureValueDescs(void*) __asm__("_Z17MeasureValueDescsR12CInputStream");

struct ObjC7F9F0 {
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

Pair2 InitC7F9F0(ObjC7F9F0* self);

// 0x7100C7F9F0
Pair2 InitC7F9F0(ObjC7F9F0* self) {
    alignas(16) u8 frame[0x20];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(frame, 0x14) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (frame + 0x14), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(frame, 0x14);  // cold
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
    u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    u64 m43;
    u64 m44;
    if (t2 == 0) {
        m43 = 0x8;
        m44 = 0xD0;
    } else {
        u64 m40;
        u64 m38;
        u64 l0 = m4;
        u64 l1 = 0x1;
        u64 l2 = 0x0;
        u64 l3 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(frame, 0x18) = 0x0;
            u32 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(self, (frame + 0x18), 0x4, 0x0);  // warm 1
                u32 v8 = At<u32>(frame, 0x18);  // warm 1
                m8 = v8;  // warm 1
                m7 = r1;  // warm 1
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
                u32 t4 = (u32)__builtin_bswap32(m8);  // warm 1
                m9 = t4;  // warm 1
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)self->mUnk29;
            At<u16>(frame, 0x1C) = 0x0;
            u32 m11;
            u32 m13;
            u32 m12;
            u64 m10;
            if (v14 == 0) {
                At<u32>(frame, 0x8) = m9;  // warm 1
                u64 r2 = Fn_CInputStream_Read(self, (frame + 0x1C), 0x2, 0x0);  // warm 1
                u32 v15 = At<u32>(frame, 0x8);  // warm 1
                u32 v16 = (u32)At<u16>(frame, 0x1C);  // warm 1
                u32 v17 = self->mUnk38;  // warm 1
                m11 = v17;  // warm 1
                m13 = v16;  // warm 1
                m12 = v15;  // warm 1
                m10 = r2;  // warm 1
            } else {
                u64 v18 = self->mUnk20;
                u64 v19 = At<u64>(self, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(self, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v21 + 0x2;
                m11 = v13;
                m13 = v20;
                m12 = m9;
                m10 = m7;
            }
            u32 m14;
            if (m11 == 0) {
                u32 t6 = (u32)(u32)(((m13 >> 8) & 0x00FF00FF) | ((m13 & 0x00FF00FF) << 8));  // warm 1
                m14 = t6;  // warm 1
            } else {
                m14 = m13;
            }
            u64 m34;
            u64 m35;
            u64 m36;
            if (m12 == 0xC85850CBu) {
                Pair2 p3 = Fn_MeasureValueDescs(self);
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                u64 m15;
                u64 m16;
                if (y3 != 0) {
                    u64 t7 = (u64)(l3 + r3);  // warm 1
                    u64 t8 = (u64)(-r3);  // warm 1
                    u64 t9 = (u64)(t7 - 0x1ull);  // warm 1
                    u64 t10 = (u64)((l1 > r3) ? l1 : r3);  // warm 1
                    u64 t11 = (u64)(t9 & t8);  // warm 1
                    u64 t12 = (u64)(t11 + y3);  // warm 1
                    m15 = t10;  // warm 1
                    m16 = t12;  // warm 1
                } else {
                    m15 = l1;
                    m16 = l3;
                }
                m34 = r3;
                m35 = m15;
                m36 = m16;
            } else {
                u64 m31;
                u64 m32;
                u64 m33;
                if (m12 == 0x75A2B772u) {
                    Pair2 p4 = Fn_MeasureValueDescs(self);
                    u64 r4 = p4.x;
                    u64 y4 = p4.y;
                    u64 m17;
                    u64 m18;
                    if (y4 != 0) {
                        u64 t13 = (u64)(l3 + r4);  // warm 1
                        u64 t14 = (u64)(-r4);  // warm 1
                        u64 t15 = (u64)(t13 - 0x1ull);  // warm 1
                        u64 t16 = (u64)((l1 > r4) ? l1 : r4);  // warm 1
                        u64 t17 = (u64)(t15 & t14);  // warm 1
                        u64 t18 = (u64)(t17 + y4);  // warm 1
                        m17 = t16;  // warm 1
                        m18 = t18;  // warm 1
                    } else {
                        m17 = l1;
                        m18 = l3;
                    }
                    m31 = r4;
                    m32 = m17;
                    m33 = m18;
                } else {
                    u64 m28;
                    u64 m29;
                    u64 m30;
                    if (m12 == 0x1677468Fu) {
                        Pair2 p5 = Fn_MeasureValueDescs(self);
                        u64 r5 = p5.x;
                        u64 y5 = p5.y;
                        u64 m19;
                        u64 m20;
                        if (y5 != 0) {
                            u64 t19 = (u64)(l3 + r5);  // warm 1
                            u64 t20 = (u64)(-r5);  // warm 1
                            u64 t21 = (u64)(t19 - 0x1ull);  // warm 1
                            u64 t22 = (u64)((l1 > r5) ? l1 : r5);  // warm 1
                            u64 t23 = (u64)(t21 & t20);  // warm 1
                            u64 t24 = (u64)(t23 + y5);  // warm 1
                            m19 = t22;  // warm 1
                            m20 = t24;  // warm 1
                        } else {
                            m19 = l1;
                            m20 = l3;
                        }
                        m28 = r5;
                        m29 = m19;
                        m30 = m20;
                    } else {
                        u64 v22 = At<u64>(self, 0x8);
                        u64 m25;
                        if (m14 != 0) {
                            u64 v23 = self->mUnk10;
                            u64 m21;
                            u64 l4 = (u64)m14;
                            u64 l5 = v22;
                            for (;;) {
                                u64 t25 = (u64)(v23 - l5);
                                u64 t26 = (u64)((l4 < t25) ? l4 : t25);
                                if (t26 == 0) {
                                    u64 v24 = self->mUnk00;  // warm 1
                                    u64 v25 = At<u64>((void*)v24, 0x20);  // warm 1
                                    At<u64>(frame, 0x0) = l5;  // warm 1
                                    At<u64>(frame, 0x8) = (u64)m14;  // warm 1
                                    u64 r6 = ((u64 (*)(void*, u64))v25)(self, l4);  // warm 1
                                    u64 v26 = At<u64>(frame, 0x0);  // warm 1
                                    u64 v27 = At<u64>(frame, 0x8);  // warm 1
                                    if ((((u32)r6 >> 0) & 1) != 0) {  // warm 1
                                        u64 v28 = At<u64>(self, 0x30);  // warm 1
                                        At<u64>(self, 0x8) = v26;  // warm 1
                                        u64 t27 = (u64)(v28 + v27);  // warm 1
                                        At<u64>(self, 0x30) = t27;  // warm 1
                                        m21 = r6;  // warm 1
                                        break;
                                    } else {
                                        m21 = r6;  // warm 1
                                        break;
                                    }
                                } else {
                                    u64 t28 = (u64)(t26 + l5);
                                    u64 t29 = (u64)(l4 - t26);
                                    if ((u8*)l4 == (u8*)t26) {
                                        u64 v29 = At<u64>(self, 0x30);
                                        At<u64>(self, 0x8) = t28;
                                        u64 t30 = (u64)(v29 + (u64)m14);
                                        At<u64>(self, 0x30) = t30;
                                        m21 = m10;
                                        break;
                                    } else {
                                        u64 nl4 = t29;
                                        u64 nl5 = t28;
                                        l4 = nl4;
                                        l5 = nl5;
                                        continue;
                                    }
                                }
                            }
                            m25 = m21;
                        } else {
                            u64 v30 = At<u64>(self, 0x30);
                            At<u64>(self, 0x8) = v22;
                            u64 t31 = (u64)(v30 + (u64)m14);
                            At<u64>(self, 0x30) = t31;
                            m25 = m10;
                        }
                        m28 = m25;
                        m29 = l1;
                        m30 = l3;
                    }
                    m31 = m28;
                    m32 = m29;
                    m33 = m30;
                }
                m34 = m31;
                m35 = m32;
                m36 = m33;
            }
            u32 t32 = (u32)((u32)l2 + 0x1u);
            if (t32 != t2) {
                u64 nl0 = m34;
                u64 nl1 = m35;
                u64 nl2 = (u64)t32;
                u64 nl3 = m36;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m40 = m36;
                m38 = m35;
                break;
            }
        }
        u64 m41;
        u64 m42;
        if (m40 != 0) {
            u64 t33 = (u64)(-m38);  // warm 1
            u64 t34 = (u64)((m38 > 0x8ull) ? m38 : 0x8ull);  // warm 1
            u64 t35 = (u64)((u64)((u64)m38 + 0xCF) & t33);  // warm 1
            u64 t36 = (u64)(t35 + m40);  // warm 1
            m41 = t34;  // warm 1
            m42 = t36;  // warm 1
        } else {
            m41 = 0x8;
            m42 = 0xD0;
        }
        m43 = m41;
        m44 = m42;
    }
    return Pair2{m43, m44};
}

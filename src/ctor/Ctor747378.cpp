// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_71007476A0(void*, void*) __asm__("Fn_71007476A0") NOCAPTURE;
Pair2 Fn_710074775C(void*) __asm__("Fn_710074775C");
Pair2 Fn_71011D05AC(void*) __asm__("Fn_71011D05AC");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;

struct Obj747378 {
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

Pair2 Fn_7100747378(Obj747378* self) __asm__("Fn_7100747378");

// 0x7100747378
Pair2 Fn_7100747378(Obj747378* self) {
    alignas(16) u8 frame[0x30];
    At<u16>(frame, 0x2C) = 0x0;
    At<u64>(frame, 0x18) = 0x1;
    At<u64>(frame, 0x20) = 0x0;
    u32 v0 = (u32)self->mUnk29;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (frame + 0x2C), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(frame, 0x2C);
        m6 = v1;
        m4 = r0;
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
    u64 m59;
    u64 m58;
    if (t2 == 0) {
        m59 = 0x1;
        m58 = 0x0;
    } else {
        u64 m55;
        u64 m54;
        u64 l0 = m4;
        u64 l1 = 0x0;
        u64 l2 = 0x1;
        u64 l3 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(frame, 0x2C) = 0x0;
            u32 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(self, (frame + 0x2C), 0x4, 0x0);
                u32 v8 = At<u32>(frame, 0x2C);
                m8 = v8;
                m7 = r1;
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
                u32 t4 = (u32)((u32)(m8) >> 24 | ((u32)(m8) >> 8 & 0xFF00) | ((u32)(m8) << 8 & 0xFF0000) | (u32)(m8) << 24);  // cold
                m9 = t4;  // cold
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)self->mUnk29;
            At<u16>(frame, 0x2C) = 0x0;
            u32 m13;
            u32 m11;
            u32 m12;
            u64 m10;
            if (v14 == 0) {
                At<u32>(frame, 0x10) = m9;
                u64 r2 = Fn_CInputStream_Read(self, (frame + 0x2C), 0x2, 0x0);
                u32 v15 = At<u32>(frame, 0x10);
                u32 v16 = (u32)At<u16>(frame, 0x2C);
                u32 v17 = self->mUnk38;
                m13 = v17;
                m11 = v16;
                m12 = v15;
                m10 = r2;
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
                u32 t6 = (u32)(u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));
                m14 = t6;
            } else {
                m14 = m11;
            }
            u64 m50;
            u64 m51;
            u64 m52;
            if (m12 == 0x33710195u) {
                Pair2 p3 = Fn_710074775C(self);
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                u64 m16;
                u64 m15;
                if (y3 == 0) {
                    m16 = l2;
                    m15 = l1;
                } else {
                    u64 t7 = (u64)(r3 + l1);
                    u64 t8 = (u64)(-r3);
                    u64 t9 = (u64)(t7 - 0x1ull);
                    u64 t10 = (u64)((l2 > r3) ? l2 : r3);
                    u64 t11 = (u64)(t9 & t8);
                    u64 t12 = (u64)(t11 + y3);
                    m16 = t10;
                    m15 = t12;
                }
                At<u64>(frame, 0x18) = m16;
                At<u64>(frame, 0x20) = m15;
                m50 = r3;
                m51 = m15;
                m52 = m16;
            } else {
                u64 m47;
                u64 m48;
                u64 m49;
                if (m12 == 0x35A228BBu) {
                    u32 v22 = (u32)self->mUnk29;
                    At<u32>(frame, 0x2C) = 0x0;
                    u32 m19;
                    u32 m18;
                    u64 m17;
                    if (v22 == 0) {
                        u64 r4 = Fn_CInputStream_Read(self, (frame + 0x2C), 0x4, 0x0);
                        u32 v23 = At<u32>(frame, 0x2C);
                        u32 v24 = self->mUnk38;
                        m19 = v24;
                        m18 = v23;
                        m17 = r4;
                    } else {
                        u64 v25 = self->mUnk20;
                        u64 v26 = At<u64>(self, 0x8);
                        u64 t13 = (u64)((u8*)v25) + v26;
                        u32 v27 = At<u32>((void*)t13, 0x0);
                        At<void*>(self, 0x8) = (u8*)v26 + 0x4;
                        u64 v28 = At<u64>(self, 0x30);
                        At<void*>(self, 0x30) = (u8*)v28 + 0x4;
                        m19 = m13;
                        m18 = v27;
                        m17 = m10;
                    }
                    u32 m20;
                    if (m19 == 0) {
                        u32 t14 = (u32)((u32)(m18) >> 24 | ((u32)(m18) >> 8 & 0xFF00) | ((u32)(m18) << 8 & 0xFF0000) | (u32)(m18) << 24);  // cold
                        m20 = t14;  // cold
                    } else {
                        m20 = m18;
                    }
                    u64 m34;
                    u64 m33;
                    u64 m32;
                    if (m20 != 0) {
                        At<u32>(frame, 0x10) = m20;
                        u64 t15 = (u64)((l2 > 0x4ull) ? l2 : 0x4ull);
                        u64 t16 = (u64)((u64)(u64)((u8*)l1 + 0x3) & 0xFFFFFFFFFFFFFFFCull);
                        u64 t17 = (u64)(t16 + ((u64)(u32)m20 << 3));
                        At<u64>(frame, 0x18) = t15;
                        At<u64>(frame, 0x20) = t17;
                        u64 m29;
                        u64 m28;
                        u64 m25;
                        u64 l4 = m17;
                        u64 l5 = t17;
                        u64 l6 = t15;
                        for (;;) {
                            Pair2 p5 = Fn_71011D05AC(self);
                            u64 r5 = p5.x;
                            u64 y5 = p5.y;
                            u64 t18 = (u64)(r5 + l5);
                            u64 t19 = (u64)(-r5);
                            u64 t20 = (u64)((l6 > r5) ? l6 : r5);
                            u64 t21 = (u64)(t18 - 0x1ull);
                            u64 t22 = (u64)((y5 == 0x0ull) ? l6 : t20);
                            u32 v29 = At<u32>(frame, 0x10);
                            u64 t23 = (u64)(t21 & t19);
                            u64 t24 = (u64)(t23 + y5);
                            u64 t25 = (u64)((y5 == 0x0ull) ? l5 : t24);
                            u32 t26 = (u32)(v29 - 0x1u);
                            At<u32>(frame, 0x10) = t26;
                            if (v29 != 0x1u) {
                                u64 nl4 = r5;
                                u64 nl5 = t25;
                                u64 nl6 = t22;
                                l4 = nl4;
                                l5 = nl5;
                                l6 = nl6;
                                continue;
                            } else {
                                m29 = t22;
                                m28 = t25;
                                m25 = r5;
                                break;
                            }
                        }
                        m34 = m29;
                        m33 = m28;
                        m32 = m25;
                    } else {
                        m34 = l2;
                        m33 = l1;
                        m32 = m17;
                    }
                    At<u64>(frame, 0x18) = m34;
                    At<u64>(frame, 0x20) = m33;
                    m47 = m32;
                    m48 = m33;
                    m49 = m34;
                } else {
                    u64 m44;
                    u64 m45;
                    u64 m46;
                    if (m12 == 0x23CF5B1Au) {
                        Pair2 p6 = Fn_71007476A0((frame + 0x18), self);
                        u64 r6 = p6.x;
                        u64 y6 = p6.y;
                        At<u64>(frame, 0x18) = r6;
                        At<u64>(frame, 0x20) = y6;
                        m44 = r6;
                        m45 = y6;
                        m46 = r6;
                    } else {
                        u64 v30 = At<u64>(self, 0x8);
                        u64 m41;
                        if (m14 != 0) {
                            u64 v31 = self->mUnk10;
                            u64 m37;
                            u64 l7 = (u64)m14;
                            u64 l8 = v30;
                            for (;;) {
                                u64 t27 = (u64)(v31 - l8);
                                u64 t28 = (u64)((l7 < t27) ? l7 : t27);
                                if (t28 == 0) {
                                    u64 v32 = self->mUnk00;
                                    u64 v33 = At<u64>((void*)v32, 0x20);
                                    At<u64>(frame, 0x8) = l8;
                                    At<u64>(frame, 0x10) = (u64)m14;
                                    u64 r7 = ((u64 (*)(void*, u64))v33)(self, l7);
                                    u64 v34 = At<u64>(frame, 0x8);
                                    u64 v35 = At<u64>(frame, 0x10);
                                    if ((((u32)r7 >> 0) & 1) != 0) {
                                        At<u64>(self, 0x8) = v34;
                                        u64 v36 = At<u64>(self, 0x30);
                                        u64 t29 = (u64)(v36 + v35);
                                        At<u64>(self, 0x30) = t29;
                                        m37 = r7;
                                        break;
                                    } else {
                                        m37 = r7;
                                        break;
                                    }
                                } else {
                                    u64 t30 = (u64)(t28 + l8);
                                    u64 t31 = (u64)(l7 - t28);
                                    if ((u8*)l7 == (u8*)t28) {
                                        At<u64>(self, 0x8) = t30;
                                        u64 v37 = At<u64>(self, 0x30);
                                        u64 t32 = (u64)(v37 + (u64)m14);
                                        At<u64>(self, 0x30) = t32;
                                        m37 = m10;
                                        break;
                                    } else {
                                        u64 nl7 = t31;
                                        u64 nl8 = t30;
                                        l7 = nl7;
                                        l8 = nl8;
                                        continue;
                                    }
                                }
                            }
                            m41 = m37;
                        } else {
                            At<u64>(self, 0x8) = v30;
                            u64 v38 = At<u64>(self, 0x30);
                            u64 t33 = (u64)(v38 + (u64)m14);
                            At<u64>(self, 0x30) = t33;
                            m41 = m10;
                        }
                        m44 = m41;
                        m45 = l1;
                        m46 = l2;
                    }
                    m47 = m44;
                    m48 = m45;
                    m49 = m46;
                }
                m50 = m47;
                m51 = m48;
                m52 = m49;
            }
            u32 t34 = (u32)((u32)l3 + 0x1u);
            if (t34 != t2) {
                u64 nl0 = m50;
                u64 nl1 = m51;
                u64 nl2 = m52;
                u64 nl3 = (u64)t34;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m55 = m52;
                m54 = m51;
                break;
            }
        }
        m59 = m55;
        m58 = m54;
    }
    return Pair2{m59, m58};
}

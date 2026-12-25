// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_7100477634(void*) __asm__("Fn_7100477634");
Pair2 Fn_710073827C(void*) __asm__("Fn_710073827C");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj738020 {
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

Pair2 Init738020(Obj738020* self);

// 0x7100738020
Pair2 Init738020(Obj738020* self) {
    alignas(4) u8 loc3C[0x4];
    alignas(4) u8 loc38[0x4];
    alignas(8) u8 loc8[0x18];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(loc8, 0x14) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (loc8 + 0x14), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(loc8, 0x14);  // cold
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
    u64 m38;
    u64 m39;
    if (t2 == 0) {
        m38 = 0x8;
        m39 = 0x60;
    } else {
        u64 m34;
        u64 m33;
        u64 l0 = m4;
        u64 l1 = 0x1;
        u64 l2 = 0x0;
        u64 l3 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(loc38, 0x0) = 0x0;
            u32 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(self, (loc38 + 0x0), 0x4, 0x0);  // cold
                u32 v8 = At<u32>(loc38, 0x0);  // cold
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
            At<u16>(loc3C, 0x0) = 0x0;
            u32 m11;
            u32 m13;
            u32 m12;
            u64 m10;
            if (v14 == 0) {
                At<u32>(loc8, 0x8) = m9;  // cold
                u64 r2 = Fn_CInputStream_Read(self, (loc3C + 0x0), 0x2, 0x0);  // cold
                u32 v15 = At<u32>(loc8, 0x8);  // cold
                u32 v16 = (u32)At<u16>(loc3C, 0x0);  // cold
                u32 v17 = self->mUnk38;  // cold
                m11 = v17;  // cold
                m13 = v16;  // cold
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
                m11 = v13;
                m13 = v20;
                m12 = m9;
                m10 = m7;
            }
            u32 m14;
            if (m11 == 0) {
                u32 t6 = (u32)(u32)(((m13 >> 8) & 0x00FF00FF) | ((m13 & 0x00FF00FF) << 8));  // cold
                m14 = t6;  // cold
            } else {
                m14 = m13;
            }
            u64 m29;
            u64 m30;
            u64 m31;
            if (m12 == 0xDECAB5EEu) {
                Pair2 p3 = Fn_7100477634(self);
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                u64 m15;
                u64 m16;
                if (y3 == 0) {
                    m15 = l1;
                    m16 = l2;
                } else {
                    u64 t7 = (u64)(l2 + r3);
                    u64 t8 = (u64)(-r3);
                    u64 t9 = (u64)(t7 - 0x1ull);
                    u64 t10 = (u64)((l1 > r3) ? l1 : r3);
                    u64 t11 = (u64)(t9 & t8);
                    u64 t12 = (u64)(t11 + y3);
                    m15 = t10;
                    m16 = t12;
                }
                m29 = r3;
                m30 = m15;
                m31 = m16;
            } else {
                u64 m26;
                u64 m27;
                u64 m28;
                if (m12 == 0xD71B1FA3u) {
                    Pair2 p4 = Fn_710073827C(self);
                    u64 r4 = p4.x;
                    u64 y4 = p4.y;
                    u64 m17;
                    u64 m18;
                    if (y4 == 0) {
                        m17 = l1;
                        m18 = l2;
                    } else {
                        u64 t13 = (u64)(l2 + r4);
                        u64 t14 = (u64)(-r4);
                        u64 t15 = (u64)(t13 - 0x1ull);
                        u64 t16 = (u64)((l1 > r4) ? l1 : r4);
                        u64 t17 = (u64)(t15 & t14);
                        u64 t18 = (u64)(t17 + y4);
                        m17 = t16;
                        m18 = t18;
                    }
                    m26 = r4;
                    m27 = m17;
                    m28 = m18;
                } else {
                    u64 v22 = At<u64>(self, 0x8);
                    u64 m23;
                    if (m14 != 0) {
                        u64 v23 = self->mUnk10;
                        u64 m19;
                        u64 l4 = (u64)m14;
                        u64 l5 = v22;
                        for (;;) {
                            u64 t19 = (u64)(v23 - l5);
                            u64 t20 = (u64)((l4 < t19) ? l4 : t19);
                            if (t20 == 0) {
                                u64 v24 = self->mUnk00;  // cold
                                u64 v25 = At<u64>((void*)v24, 0x20);  // cold
                                At<u64>(loc8, 0x0) = l5;  // cold
                                At<u64>(loc8, 0x8) = (u64)m14;  // cold
                                u64 r5 = ((u64 (*)(void*, u64))v25)(self, l4);  // cold
                                u64 v26 = At<u64>(loc8, 0x0);  // cold
                                u64 v27 = At<u64>(loc8, 0x8);  // cold
                                if ((((u32)r5 >> 0) & 1) != 0) {  // cold
                                    u64 v28 = At<u64>(self, 0x30);  // cold
                                    At<u64>(self, 0x8) = v26;  // cold
                                    u64 t21 = (u64)(v28 + v27);  // cold
                                    At<u64>(self, 0x30) = t21;  // cold
                                    m19 = r5;  // cold
                                    break;
                                } else {
                                    m19 = r5;  // cold
                                    break;
                                }
                            } else {
                                u64 t22 = (u64)(t20 + l5);
                                u64 t23 = (u64)(l4 - t20);
                                if ((u8*)l4 == (u8*)t20) {
                                    u64 v29 = At<u64>(self, 0x30);
                                    At<u64>(self, 0x8) = t22;
                                    u64 t24 = (u64)(v29 + (u64)m14);
                                    At<u64>(self, 0x30) = t24;
                                    m19 = m10;
                                    break;
                                } else {
                                    u64 nl4 = t23;
                                    u64 nl5 = t22;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                }
                            }
                        }
                        m23 = m19;
                    } else {
                        u64 v30 = At<u64>(self, 0x30);
                        At<u64>(self, 0x8) = v22;
                        u64 t25 = (u64)(v30 + (u64)m14);
                        At<u64>(self, 0x30) = t25;
                        m23 = m10;
                    }
                    m26 = m23;
                    m27 = l1;
                    m28 = l2;
                }
                m29 = m26;
                m30 = m27;
                m31 = m28;
            }
            u32 t26 = (u32)((u32)l3 + 0x1u);
            if (t26 != t2) {
                u64 nl0 = m29;
                u64 nl1 = m30;
                u64 nl2 = m31;
                u64 nl3 = (u64)t26;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m34 = m31;
                m33 = m30;
                break;
            }
        }
        u64 m36;
        u64 m37;
        if (m34 != 0) {
            u64 t27 = (u64)(-m33);  // cold
            u64 t28 = (u64)((m33 > 0x8ull) ? m33 : 0x8ull);  // cold
            u64 t29 = (u64)((u64)((u64)m33 + 0x5F) & t27);  // cold
            u64 t30 = (u64)(t29 + m34);  // cold
            m36 = t28;  // cold
            m37 = t30;  // cold
        } else {
            m36 = 0x8;
            m37 = 0x60;
        }
        m38 = m36;
        m39 = m37;
    }
    return Pair2{m38, m39};
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_7100154340(void*, u64) __asm__("Fn_7100154340");
Pair2 Fn_710065C9D8(void*, u64) __asm__("Fn_710065C9D8");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");

struct Obj65C720 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

Pair2 Init65C720(Obj65C720* self);

// 0x710065C720
Pair2 Init65C720(Obj65C720* self) {
    alignas(4) u8 loc4[0x8];
    alignas(4) u8 locC[0x4];
    alignas(4) u8 loc28[0x4];
    alignas(4) u8 loc2C[0x4];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(loc4, 0x4) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (loc4 + 0x4), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(loc4, 0x4);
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
    u32 t2 = (u32)(m6);
    if (!((v6 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8))));  // cold
    u64 m47;
    u64 m48;
    if (t2 == 0) {
        m47 = 0x8;
        m48 = 0x98;
    } else {
        u64 m45;
        u64 m44;
        u64 l0 = m4;
        u64 l1 = 0x0;
        u64 l2 = 0x1;
        u64 l3 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(locC, 0x0) = 0x0;
            u32 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(self, (locC + 0x0), 0x4, 0x0);
                u32 v8 = At<u32>(locC, 0x0);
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
                u32 t4 = (u32)__builtin_bswap32(m8);  // cold
                m9 = t4;  // cold
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)self->mUnk29;
            At<u16>(loc28, 0x0) = 0x0;
            u32 m11;
            u32 m13;
            u32 m12;
            u64 m10;
            if (v14 == 0) {
                At<u32>(loc4, 0x0) = m9;
                u64 r2 = Fn_CInputStream_Read(self, (loc28 + 0x0), 0x2, 0x0);
                u32 v15 = At<u32>(loc4, 0x0);
                u32 v16 = (u32)At<u16>(loc28, 0x0);
                u32 v17 = self->mUnk38;
                m11 = v16;
                m13 = v17;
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
                m11 = v20;
                m13 = v13;
                m12 = m9;
                m10 = m7;
            }
            u32 t7 = (u32)(m11);
            if (!((m13 != 0x0u)))  // cold
                t7 = (u32)((u32)((u32)(u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8))));  // cold
            u64 m38;
            u64 m40;
            u64 m41;
            if (m12 == 0xF0AC64F7u) {
                u32 v22 = (u32)self->mUnk29;
                At<u32>(loc2C, 0x0) = 0x0;
                u32 m17;
                u32 m16;
                u64 m14;
                if (v22 == 0) {
                    u64 r3 = Fn_CInputStream_Read(self, (loc2C + 0x0), 0x4, 0x0);
                    u32 v23 = At<u32>(loc2C, 0x0);
                    u32 v24 = self->mUnk38;
                    m17 = v24;
                    m16 = v23;
                    m14 = r3;
                } else {
                    u64 v25 = self->mUnk20;
                    u64 v26 = At<u64>(self, 0x8);
                    u64 t8 = (u64)((u8*)v25) + v26;
                    u32 v27 = At<u32>((void*)t8, 0x0);
                    At<void*>(self, 0x8) = (u8*)v26 + 0x4;
                    u64 v28 = At<u64>(self, 0x30);
                    At<void*>(self, 0x30) = (u8*)v28 + 0x4;
                    m17 = m13;
                    m16 = v27;
                    m14 = m10;
                }
                u32 m18;
                if (m17 == 0) {
                    u32 t9 = (u32)__builtin_bswap32(m16);  // cold
                    m18 = t9;  // cold
                } else {
                    m18 = m16;
                }
                u64 m26;
                u64 m28;
                u64 m29;
                if (m18 != 0) {
                    At<u32>(loc4, 0x0) = m18;  // cold
                    u64 t10 = (u64)((l2 > 0x8ull) ? l2 : 0x8ull);  // cold
                    u64 t11 = (u64)((u64)((u64)l1 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);  // cold
                    u64 t12 = (u64)(t11 + ((u64)(u32)m18 << 4));  // cold
                    u64 m19;  // cold
                    u64 m22;  // cold
                    u64 m23;  // cold
                    u64 l4 = m14;  // cold
                    u64 l5 = t12;  // cold
                    u64 l6 = t10;  // cold
                    for (;;) {  // cold
                        Pair2 p4 = Fn_7100154340(self, 0x0);  // cold
                        u64 r4 = p4.x;  // cold
                        u64 y4 = p4.y;  // cold
                        u64 t13 = (u64)(l5 + r4);  // cold
                        u64 t14 = (u64)(-r4);  // cold
                        u64 t15 = (u64)((l6 > r4) ? l6 : r4);  // cold
                        u64 t16 = (u64)(t13 - 0x1ull);  // cold
                        u64 t17 = (u64)((y4 == 0x0ull) ? l6 : t15);  // cold
                        u32 v29 = At<u32>(loc4, 0x0);  // cold
                        u64 t18 = (u64)(t16 & t14);  // cold
                        u64 t19 = (u64)(t18 + y4);  // cold
                        u64 t20 = (u64)((y4 == 0x0ull) ? l5 : t19);  // cold
                        u32 t21 = (u32)(v29 - 0x1u);  // cold
                        At<u32>(loc4, 0x0) = t21;  // cold
                        if (v29 != 0x1u) {  // cold
                            u64 nl4 = r4;  // cold
                            u64 nl5 = t20;  // cold
                            u64 nl6 = t17;  // cold
                            l4 = nl4;  // cold
                            l5 = nl5;  // cold
                            l6 = nl6;  // cold
                            continue;
                        } else {
                            m19 = r4;  // cold
                            m22 = t20;  // cold
                            m23 = t17;  // cold
                            break;
                        }
                    }
                    m26 = m19;  // cold
                    m28 = m22;  // cold
                    m29 = m23;  // cold
                } else {
                    m26 = m14;
                    m28 = l1;
                    m29 = l2;
                }
                m38 = m26;
                m40 = m28;
                m41 = m29;
            } else {
                u64 m34;
                u64 m36;
                u64 m37;
                if (m12 != 0x55A8F5F4u) {
                    u64 r5 = Fn_CInputStream_Skip(self, (u64)t7);
                    m34 = r5;
                    m36 = l1;
                    m37 = l2;
                } else {
                    Pair2 p6 = Fn_710065C9D8(self, (u64)t7);
                    u64 r6 = p6.x;
                    u64 y6 = p6.y;
                    u64 m32;
                    u64 m33;
                    if (y6 == 0) {
                        m32 = l1;
                        m33 = l2;
                    } else {
                        u64 t22 = (u64)(l1 + r6);
                        u64 t23 = (u64)(-r6);
                        u64 t24 = (u64)(t22 - 0x1ull);
                        u64 t25 = (u64)((l2 > r6) ? l2 : r6);
                        u64 t26 = (u64)(t24 & t23);
                        u64 t27 = (u64)(t26 + y6);
                        m32 = t27;
                        m33 = t25;
                    }
                    m34 = r6;
                    m36 = m32;
                    m37 = m33;
                }
                m38 = m34;
                m40 = m36;
                m41 = m37;
            }
            u32 t28 = (u32)((u32)l3 + 0x1u);
            if (t28 != t2) {
                u64 nl0 = m38;
                u64 nl1 = m40;
                u64 nl2 = m41;
                u64 nl3 = (u64)t28;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m45 = m41;
                m44 = m40;
                break;
            }
        }
        u64 t29 = (u64)(-m45);
        u64 t30 = (u64)((u64)((u64)m45 + 0x97) & t29);
        u64 t31 = (u64)((m45 > 0x8ull) ? m45 : 0x8ull);
        u64 t32 = (u64)(t30 + m44);
        u64 t33 = (u64)((m44 == 0x0ull) ? 0x98ull : t32);
        u64 t34 = (u64)((m44 == 0x0ull) ? 0x8ull : t31);
        m47 = t34;
        m48 = t33;
    }
    return Pair2{m47, m48};
}

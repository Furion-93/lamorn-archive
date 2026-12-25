// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_71001543E0(void*, u64) __asm__("Fn_71001543E0");
Pair2 Fn_710066E3B8(void*, u64) __asm__("Fn_710066E3B8");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");

struct ObjC93160 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

Pair2 InitC93160(ObjC93160* self);

// 0x7100C93160
Pair2 InitC93160(ObjC93160* self) {
    alignas(4) u8 loc1C[0x4];
    alignas(4) u8 loc18[0x4];
    alignas(4) u8 loc14[0x4];
    alignas(4) u8 locC[0x8];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(locC, 0x4) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (locC + 0x4), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(locC, 0x4);  // cold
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
    u64 m41;
    u64 m42;
    if (t2 == 0) {
        m41 = 0x8;
        m42 = 0x68;
    } else {
        u64 m38;
        u64 m36;
        u64 l0 = m4;
        u64 l1 = 0x1;
        u64 l2 = (u64)t2;
        u64 l3 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(loc14, 0x0) = 0x0;
            u32 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(self, (loc14 + 0x0), 0x4, 0x0);  // cold
                u32 v8 = At<u32>(loc14, 0x0);  // cold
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
            At<u16>(loc18, 0x0) = 0x0;
            u32 m11;
            u32 m13;
            u32 m12;
            u64 m10;
            if (v14 == 0) {
                At<u32>(locC, 0x0) = m9;  // cold
                u64 r2 = Fn_CInputStream_Read(self, (loc18 + 0x0), 0x2, 0x0);  // cold
                u32 v15 = At<u32>(locC, 0x0);  // cold
                u32 v16 = (u32)At<u16>(loc18, 0x0);  // cold
                u32 v17 = self->mUnk38;  // cold
                m11 = v16;  // cold
                m13 = v17;  // cold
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
                m11 = v20;
                m13 = v13;
                m12 = m9;
                m10 = m7;
            }
            u32 t7 = (u32)(m11);
            if (!((m13 != 0x0u)))  // cold
                t7 = (u32)((u32)((u32)(u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8))));  // cold
            u64 m30;
            u64 m32;
            u64 m33;
            if (m12 == 0x698AE93Du) {
                u32 v22 = (u32)self->mUnk29;
                At<u32>(loc1C, 0x0) = 0x0;
                u32 m16;
                u32 m15;
                u64 m14;
                if (v22 == 0) {
                    u64 r3 = Fn_CInputStream_Read(self, (loc1C + 0x0), 0x4, 0x0);  // cold
                    u32 v23 = At<u32>(loc1C, 0x0);  // cold
                    u32 v24 = self->mUnk38;  // cold
                    m16 = v24;  // cold
                    m15 = v23;  // cold
                    m14 = r3;  // cold
                } else {
                    u64 v25 = self->mUnk20;
                    u64 v26 = At<u64>(self, 0x8);
                    u64 t8 = (u64)((u8*)v25) + v26;
                    u32 v27 = At<u32>((void*)t8, 0x0);
                    At<void*>(self, 0x8) = (u8*)v26 + 0x4;
                    u64 v28 = At<u64>(self, 0x30);
                    At<void*>(self, 0x30) = (u8*)v28 + 0x4;
                    m16 = m13;
                    m15 = v27;
                    m14 = m10;
                }
                u32 m17;
                if (m16 == 0) {
                    u32 t9 = (u32)__builtin_bswap32(m15);  // cold
                    m17 = t9;  // cold
                } else {
                    m17 = m15;
                }
                u64 m20;
                u64 m22;
                u64 m23;
                if (m17 == 0) {
                    m20 = m14;
                    m22 = l1;
                    m23 = l3;
                } else {
                    Pair2 p4 = Fn_71001543E0(self, (u64)m17);
                    u64 r4 = p4.x;
                    u64 y4 = p4.y;
                    u64 m18;
                    u64 m19;
                    if (y4 == 0) {
                        m18 = l1;
                        m19 = l3;
                    } else {
                        u64 t10 = (u64)((r4 > 0x1ull) ? r4 : 0x0ull + 1);
                        u64 t11 = (u64)(l3 + t10);
                        u64 t12 = (u64)((l1 > t10) ? l1 : t10);
                        u64 t13 = (u64)(t11 - 0x1ull);
                        u64 t14 = (u64)(-t10);
                        u64 t15 = (u64)(t13 & t14);
                        u64 t16 = (u64)(t15 + y4);
                        m18 = t12;
                        m19 = t16;
                    }
                    m20 = r4;
                    m22 = m18;
                    m23 = m19;
                }
                m30 = m20;
                m32 = m22;
                m33 = m23;
            } else {
                u64 m26;
                u64 m28;
                u64 m29;
                if (m12 != 0x29975A5u) {
                    u64 r5 = Fn_CInputStream_Skip(self, (u64)t7);
                    m26 = r5;
                    m28 = l1;
                    m29 = l3;
                } else {
                    Pair2 p6 = Fn_710066E3B8(self, (u64)t7);
                    u64 r6 = p6.x;
                    u64 y6 = p6.y;
                    u64 m24;
                    u64 m25;
                    if (y6 != 0) {
                        u64 t17 = (u64)(l3 + r6);  // cold
                        u64 t18 = (u64)(-r6);  // cold
                        u64 t19 = (u64)(t17 - 0x1ull);  // cold
                        u64 t20 = (u64)((l1 > r6) ? l1 : r6);  // cold
                        u64 t21 = (u64)(t19 & t18);  // cold
                        u64 t22 = (u64)(t21 + y6);  // cold
                        m24 = t20;  // cold
                        m25 = t22;  // cold
                    } else {
                        m24 = l1;
                        m25 = l3;
                    }
                    m26 = r6;
                    m28 = m24;
                    m29 = m25;
                }
                m30 = m26;
                m32 = m28;
                m33 = m29;
            }
            u32 t23 = (u32)((u32)l2 - 0x1u);
            if ((u32)l2 != 0x1u) {
                u64 nl0 = m30;
                u64 nl1 = m32;
                u64 nl2 = (u64)t23;
                u64 nl3 = m33;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m38 = m33;
                m36 = m32;
                break;
            }
        }
        u64 m39;
        u64 m40;
        if (m38 != 0) {
            u64 t24 = (u64)(-m36);  // cold
            u64 t25 = (u64)((m36 > 0x8ull) ? m36 : 0x8ull);  // cold
            u64 t26 = (u64)((u64)((u64)m36 + 0x67) & t24);  // cold
            u64 t27 = (u64)(t26 + m38);  // cold
            m39 = t25;  // cold
            m40 = t27;  // cold
        } else {
            m39 = 0x8;
            m40 = 0x68;
        }
        m41 = m39;
        m42 = m40;
    }
    return Pair2{m41, m42};
}

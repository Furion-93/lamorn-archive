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
Pair2 Fn_710071775C(void*) __asm__("Fn_710071775C");
Pair2 Fn_710071780C(void*) __asm__("Fn_710071780C");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");

struct Obj7174E4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

Pair2 Fn_71007174E4(Obj7174E4* self) __asm__("Fn_71007174E4");

// 0x71007174E4
Pair2 Fn_71007174E4(Obj7174E4* self) {
    alignas(4) u8 loc2C[0x4];
    alignas(4) u8 loc28[0x4];
    alignas(4) u8 locC[0x4];
    alignas(4) u8 loc4[0x8];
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
    u64 m56;
    u64 m57;
    if (t2 == 0) {
        m56 = 0x1;
        m57 = 0x0;
    } else {
        u64 m51;
        u64 m52;
        u64 l0 = m4;
        u64 l1 = 0x1;
        u64 l2 = 0x0;
        u64 l3 = (u64)t2;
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
                u32 t4 = (u32)__builtin_bswap32(m8);
                m9 = t4;
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)self->mUnk29;
            At<u16>(loc28, 0x0) = 0x0;
            u32 m13;
            u32 m11;
            u32 m12;
            u64 m10;
            if (v14 == 0) {
                At<u32>(loc4, 0x0) = m9;
                u64 r2 = Fn_CInputStream_Read(self, (loc28 + 0x0), 0x2, 0x0);
                u32 v15 = At<u32>(loc4, 0x0);
                u32 v16 = (u32)At<u16>(loc28, 0x0);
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
            u64 m45;
            u64 m47;
            u64 m48;
            if (m12 == 0xB3BFE27u) {
                u32 v22 = (u32)self->mUnk29;
                At<u32>(loc2C, 0x0) = 0x0;
                u32 m17;
                u32 m16;
                u64 m15;
                if (v22 == 0) {
                    u64 r3 = Fn_CInputStream_Read(self, (loc2C + 0x0), 0x4, 0x0);
                    u32 v23 = At<u32>(loc2C, 0x0);
                    u32 v24 = self->mUnk38;
                    m17 = v24;
                    m16 = v23;
                    m15 = r3;
                } else {
                    u64 v25 = self->mUnk20;
                    u64 v26 = At<u64>(self, 0x8);
                    u64 t7 = (u64)((u8*)v25) + v26;
                    u32 v27 = At<u32>((void*)t7, 0x0);
                    At<void*>(self, 0x8) = (u8*)v26 + 0x4;
                    u64 v28 = At<u64>(self, 0x30);
                    At<void*>(self, 0x30) = (u8*)v28 + 0x4;
                    m17 = m13;
                    m16 = v27;
                    m15 = m10;
                }
                u32 m18;
                if (m17 == 0) {
                    u32 t8 = (u32)__builtin_bswap32(m16);
                    m18 = t8;
                } else {
                    m18 = m16;
                }
                u64 m21;
                u64 m23;
                u64 m24;
                if (m18 == 0) {
                    m21 = m15;
                    m23 = l1;
                    m24 = l2;
                } else {
                    Pair2 p4 = Fn_71001543E0(self, (u64)m18);
                    u64 r4 = p4.x;
                    u64 y4 = p4.y;
                    u64 m19;
                    u64 m20;
                    if (y4 == 0) {
                        m19 = l1;
                        m20 = l2;
                    } else {
                        u64 t9 = (u64)((r4 > 0x1ull) ? r4 : 0x0ull + 1);
                        u64 t10 = (u64)(l2 + t9);
                        u64 t11 = (u64)((l1 > t9) ? l1 : t9);
                        u64 t12 = (u64)(t10 - 0x1ull);
                        u64 t13 = (u64)(-t9);
                        u64 t14 = (u64)(t12 & t13);
                        u64 t15 = (u64)(t14 + y4);
                        m19 = t11;
                        m20 = t15;
                    }
                    m21 = r4;
                    m23 = m19;
                    m24 = m20;
                }
                m45 = m21;
                m47 = m23;
                m48 = m24;
            } else {
                u64 m41;
                u64 m43;
                u64 m44;
                if (m12 == 0xAC03676Fu) {
                    Pair2 p5 = Fn_710071775C(self);
                    u64 r5 = p5.x;
                    u64 y5 = p5.y;
                    u64 m25;
                    u64 m26;
                    if (y5 != 0) {
                        u64 t16 = (u64)(l2 + r5);
                        u64 t17 = (u64)(-r5);
                        u64 t18 = (u64)(t16 - 0x1ull);
                        u64 t19 = (u64)((l1 > r5) ? l1 : r5);
                        u64 t20 = (u64)(t18 & t17);
                        u64 t21 = (u64)(t20 + y5);
                        m25 = t19;
                        m26 = t21;
                    } else {
                        m25 = l1;
                        m26 = l2;
                    }
                    m41 = r5;
                    m43 = m25;
                    m44 = m26;
                } else {
                    u64 m33;
                    u64 m35;
                    u64 m36;
                    if (m12 != 0xA66BEA89u) {
                        u64 r6 = Fn_CInputStream_Skip(self, (u64)m14);
                        m33 = r6;
                        m35 = l1;
                        m36 = l2;
                    } else {
                        Pair2 p7 = Fn_710071780C(self);
                        u64 r7 = p7.x;
                        u64 y7 = p7.y;
                        u64 m27;
                        u64 m28;
                        if (y7 == 0) {
                            m27 = l1;
                            m28 = l2;
                        } else {
                            u64 t22 = (u64)(l2 + r7);
                            u64 t23 = (u64)(-r7);
                            u64 t24 = (u64)(t22 - 0x1ull);
                            u64 t25 = (u64)((l1 > r7) ? l1 : r7);
                            u64 t26 = (u64)(t24 & t23);
                            u64 t27 = (u64)(t26 + y7);
                            m27 = t25;
                            m28 = t27;
                        }
                        m33 = r7;
                        m35 = m27;
                        m36 = m28;
                    }
                    m41 = m33;
                    m43 = m35;
                    m44 = m36;
                }
                m45 = m41;
                m47 = m43;
                m48 = m44;
            }
            u32 t28 = (u32)((u32)l3 - 0x1u);
            if ((u32)l3 != 0x1u) {
                u64 nl0 = m45;
                u64 nl1 = m47;
                u64 nl2 = m48;
                u64 nl3 = (u64)t28;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m51 = m47;
                m52 = m48;
                break;
            }
        }
        m56 = m51;
        m57 = m52;
    }
    return {m56, m57};
}

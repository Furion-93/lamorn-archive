// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_71007916A0(void*, void*) __asm__("Fn_71007916A0");
Pair2 Fn_7101342C98(void*, u64) __asm__("Fn_7101342C98");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");

struct Obj791414 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

Pair2 Fn_7100791414(Obj791414* self) __asm__("Fn_7100791414");

// 0x7100791414
Pair2 Fn_7100791414(Obj791414* self) {
    alignas(16) u8 frame[0x60];
    At<u16>(frame, 0x2C) = 0x0;
    At<u64>(frame, 0x0) = 0x1;
    At<u64>(frame, 0x8) = 0x0;
    u32 v0 = (u32)self->mUnk29;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (frame + 0x2C), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(frame, 0x2C);
        m16 = v1;
        m8 = r0;
    } else {
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>(self, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(self, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v5 + 0x2;
        m16 = v4;
        m8 = (u64)(u64)self;
    }
    u32 v6 = self->mUnk38;
    u32 t1 = (u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m16 : t1);
    u64 m118;
    u64 m117;
    if (t2 != 0) {
        u64 m100;
        u64 m99;
        u64 l0 = m8;
        u64 l1 = 0x0;
        u64 l2 = 0x1;
        u64 l3 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(frame, 0x2C) = 0x0;
            u32 m24;
            u64 m22;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(self, (frame + 0x2C), 0x4, 0x0);
                u32 v8 = At<u32>(frame, 0x2C);
                m24 = v8;
                m22 = r1;
            } else {
                u64 v9 = self->mUnk20;
                u64 v10 = At<u64>(self, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(self, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v12 + 0x4;
                m24 = v11;
                m22 = l0;
            }
            u32 v13 = self->mUnk38;
            u32 m26;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m24);
                m26 = t4;
            } else {
                m26 = m24;
            }
            u32 v14 = (u32)self->mUnk29;
            At<u16>(frame, 0x2C) = 0x0;
            u32 m33;
            u32 m36;
            u32 m35;
            u64 m31;
            if (v14 == 0) {
                At<u32>(frame, 0x28) = m26;
                u64 r2 = Fn_CInputStream_Read(self, (frame + 0x2C), 0x2, 0x0);
                u32 v15 = At<u32>(frame, 0x28);
                u32 v16 = (u32)At<u16>(frame, 0x2C);
                u32 v17 = self->mUnk38;
                m33 = v16;
                m36 = v17;
                m35 = v15;
                m31 = r2;
            } else {
                u64 v18 = self->mUnk20;
                u64 v19 = At<u64>(self, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(self, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v21 + 0x2;
                m33 = v20;
                m36 = v13;
                m35 = m26;
                m31 = m22;
            }
            u32 t6 = (u32)(u32)(((m33 >> 8) & 0x00FF00FF) | ((m33 & 0x00FF00FF) << 8));
            u32 t7 = (u32)((m36 != 0x0u) ? m33 : t6);
            u64 m83;
            u64 m87;
            u64 m88;
            if (m35 != 0x4FE2A3F7u) {
                u64 m41;
                u64 m43;
                u64 m44;
                if (m35 != 0x4B1939CCu) {
                    u64 r3 = Fn_CInputStream_Skip(self, (u64)t7);
                    m41 = r3;
                    m43 = l1;
                    m44 = l2;
                } else {
                    Pair2 p4 = Fn_71007916A0((frame + 0x0), self);
                    u64 r4 = p4.x;
                    u64 y4 = p4.y;
                    At<u64>(frame, 0x0) = r4;
                    At<u64>(frame, 0x8) = y4;
                    m41 = r4;
                    m43 = y4;
                    m44 = r4;
                }
                m83 = m41;
                m87 = m43;
                m88 = m44;
            } else {
                u32 v22 = (u32)self->mUnk29;
                At<u32>(frame, 0x2C) = 0x0;
                u32 m54;
                u32 m53;
                u64 m49;
                if (v22 == 0) {
                    u64 r5 = Fn_CInputStream_Read(self, (frame + 0x2C), 0x4, 0x0);
                    u32 v23 = At<u32>(frame, 0x2C);
                    u32 v24 = self->mUnk38;
                    m54 = v24;
                    m53 = v23;
                    m49 = r5;
                } else {
                    u64 v25 = self->mUnk20;
                    u64 v26 = At<u64>(self, 0x8);
                    u64 t8 = (u64)((u8*)v25) + v26;
                    u32 v27 = At<u32>((void*)t8, 0x0);
                    At<void*>(self, 0x8) = (u8*)v26 + 0x4;
                    u64 v28 = At<u64>(self, 0x30);
                    At<void*>(self, 0x30) = (u8*)v28 + 0x4;
                    m54 = m36;
                    m53 = v27;
                    m49 = m31;
                }
                u32 m55;
                if (m54 == 0) {
                    u32 t9 = (u32)__builtin_bswap32(m53);
                    m55 = t9;
                } else {
                    m55 = m53;
                }
                u64 m76;
                u64 m75;
                u64 m71;
                if (m55 != 0) {
                    At<u32>(frame, 0x28) = m55;
                    u64 t10 = (u64)((l2 > 0x4ull) ? l2 : 0x4ull);
                    u64 t11 = (u64)((u64)(u64)((u8*)l1 + 0x3) & 0xFFFFFFFFFFFFFFFCull);
                    u64 t12 = (u64)(t11 + ((u64)(u32)m55 << 4));
                    At<u64>(frame, 0x0) = t10;
                    At<u64>(frame, 0x8) = t12;
                    u64 m64;
                    u64 m63;
                    u64 m60;
                    u64 l4 = m49;
                    u64 l5 = t12;
                    u64 l6 = t10;
                    for (;;) {
                        Pair2 p6 = Fn_7101342C98(self, 0x0);
                        u64 r6 = p6.x;
                        u64 y6 = p6.y;
                        u64 t13 = (u64)(r6 + l5);
                        u64 t14 = (u64)(-r6);
                        u64 t15 = (u64)((l6 > r6) ? l6 : r6);
                        u64 t16 = (u64)(t13 - 0x1ull);
                        u64 t17 = (u64)((y6 == 0x0ull) ? l6 : t15);
                        u32 v29 = At<u32>(frame, 0x28);
                        u64 t18 = (u64)(t16 & t14);
                        u64 t19 = (u64)(t18 + y6);
                        u64 t20 = (u64)((y6 == 0x0ull) ? l5 : t19);
                        u32 t21 = (u32)(v29 - 0x1u);
                        At<u32>(frame, 0x28) = t21;
                        if (v29 != 0x1u) {
                            u64 nl4 = r6;
                            u64 nl5 = t20;
                            u64 nl6 = t17;
                            l4 = nl4;
                            l5 = nl5;
                            l6 = nl6;
                            continue;
                        } else {
                            m64 = t17;
                            m63 = t20;
                            m60 = r6;
                            break;
                        }
                    }
                    m76 = m64;
                    m75 = m63;
                    m71 = m60;
                } else {
                    m76 = l2;
                    m75 = l1;
                    m71 = m49;
                }
                At<u64>(frame, 0x0) = m76;
                At<u64>(frame, 0x8) = m75;
                m83 = m71;
                m87 = m75;
                m88 = m76;
            }
            u32 t22 = (u32)((u32)l3 + 0x1u);
            if (t22 == t2) {
                m100 = m88;
                m99 = m87;
                break;
            } else {
                u64 nl0 = m83;
                u64 nl1 = m87;
                u64 nl2 = m88;
                u64 nl3 = (u64)t22;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            }
        }
        m118 = m100;
        m117 = m99;
    } else {
        m118 = 0x1;
        m117 = 0x0;
    }
    return {m118, At<u64>(frame, 0x8)};
}

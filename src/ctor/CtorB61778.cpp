// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100B618D4(void*, u64) __asm__("Fn_7100B618D4");
u64 Fn_AllocScratch(u64) __asm__("_Z12AllocScratchm");

struct ObjB61778 {
    u8 mPad0[0x218];
    u64 mUnk218;  // 0x218
    u32 mUnk220;  // 0x220
    u32 mUnk224;  // 0x224
    u64 mUnk228;  // 0x228
};

u64 InitB61778(ObjB61778* self, u64 a1);

// 0x7100B61778
u64 InitB61778(ObjB61778* self, u64 a1) {
    u64 m21;
    if ((u64)a1 == 0) {
        m21 = (u64)(u64)self;
    } else {
        u64 v0 = (u64)(s32)self->mUnk220;
        u64 v1 = (u64)(s32)self->mUnk224;
        u64 m17;
        u64 m16;
        u64 m13;
        if ((u64)(u64)((u8*)v0 + 0x1) <= v1) {
            m17 = v0;
            m16 = v1;
            m13 = (u64)(u64)self;
        } else {
            u32 t0 = (u32)((u32)v1 << 1);
            u32 t1 = (u32)((t0 > 0x1u) ? t0 : 0x0u + 1);
            u64 t2 = (u64)(s32)t1;
            u64 l0 = t2;
            for (;;) {
                u64 t3 = (u64)(l0 << 1);
                if (l0 < (u64)(u64)((u8*)v0 + 0x1)) {
                    l0 = t3;
                    continue;
                } else {
                    break;
                }
            }
            u64 t4 = (u64)(l0 << 3);
            u64 m8;
            u64 m6;
            if (t4 == 0) {
                m8 = 0x0;
                m6 = (u64)(u64)self;
            } else {
                u64 v2 = self->mUnk218;
                u64 t5 = (u64)(t4 | 0x7ull);
                u64 v3 = At<u64>((void*)v2, 0x8);
                u64 v4 = At<u64>((void*)v2, 0x10);
                u64 t6 = (u64)(t5 + v4);
                u64 m5;
                u64 m3;
                if (t6 > v3) {
                    u64 t7 = (u64)(t4 + 0xFull);
                    u64 m1;
                    if (t7 > v3) {
                        At<u64>((void*)v2, 0x8) = t7;
                        m1 = t7;
                    } else {
                        m1 = v3;
                    }
                    u64 r0 = Fn_AllocScratch(m1);
                    u64 m2;
                    if (r0 == 0) {
                        m2 = 0x0;
                    } else {
                        u64 v5 = At<u64>((void*)v2, 0x0);
                        At<u64>((void*)r0, 0x0) = v5;
                        At<u64>((void*)v2, 0x0) = r0;
                        u64 t8 = (u64)(r0 + 0x8ull);
                        u64 t9 = (u64)(t4 - r0);
                        u64 t10 = (u64)(t8 + 0x7ull);
                        u64 t11 = (u64)(t10 & 0xFFFFFFFFFFFFFFF8ull);
                        u64 t12 = (u64)(t9 + t11);
                        At<u64>((void*)v2, 0x10) = t12;
                        m2 = t11;
                    }
                    m5 = m2;
                    m3 = r0;
                } else {
                    u64 v6 = At<u64>((void*)v2, 0x0);
                    u64 t13 = (u64)(v6 + v4);
                    u64 t14 = (u64)(t4 - v6);
                    u64 t15 = (u64)(t13 + 0x7ull);
                    u64 t16 = (u64)(t15 & 0xFFFFFFFFFFFFFFF8ull);
                    u64 t17 = (u64)(t14 + t16);
                    At<u64>((void*)v2, 0x10) = t17;
                    m5 = t16;
                    m3 = v6;
                }
                m8 = m5;
                m6 = m3;
            }
            u64 v7 = (u64)(s32)self->mUnk220;
            u32 m12;
            if ((u32)v7 != 0) {
                u64 v8 = self->mUnk228;
                u64 t18 = (u64)(v7 << 3);
                u64 l1 = t18;
                u64 l2 = m8;
                u64 l3 = v8;
                for (;;) {
                    u64 v9 = At<u64>((void*)l3, 0x0);
                    u64 t19 = (u64)(l1 - 0x8ull);
                    At<u64>((void*)l2, 0x0) = v9;
                    if (l1 != 0x8ull) {
                        u64 nl1 = t19;
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x8;
                        u64 nl3 = (u64)(u64)(u8*)l3 + 0x8;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v10 = self->mUnk220;
                m12 = v10;
            } else {
                m12 = 0x0;
            }
            self->mUnk228 = m8;
            self->mUnk224 = (u32)l0;
            m17 = (u64)m12;
            m16 = (u64)(u32)l0;
            m13 = m6;
        }
        u64 m20;
        u64 m18;
        if ((s32)(u32)m17 >= (s32)(u32)m16) {
            u32 t20 = (u32)((u32)m16 << 1);
            u32 t21 = (u32)(((u32)m16 == 0x0u) ? 0x4u : t20);
            u64 t22 = (u64)(s32)t21;
            u64 r1 = Fn_7100B618D4((u8*)self + 0x218, t22);
            u32 v11 = self->mUnk220;
            m20 = (u64)v11;
            m18 = r1;
        } else {
            m20 = m17;
            m18 = m13;
        }
        u32 t23 = (u32)((u32)m20 + 0x1u);
        self->mUnk220 = t23;
        u64 v12 = self->mUnk228;
        u64 t24 = (u64)((u8*)v12) + ((u64)(s32)(u32)m20 << 3);
        At<u64>((void*)t24, 0x0) = a1;
        m21 = m18;
    }
    return m21;
}

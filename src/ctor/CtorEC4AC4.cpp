// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_ReserveTaggedUncheckedBytes(void*, u64) __asm__("_Z27ReserveTaggedUncheckedBytesP12PolicyVectorIh21TaggedUncheckedPolicyEm");

struct ObjEC4AC4 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u64 mUnk10;  // 0x10
};

u64 InitEC4AC4(ObjEC4AC4* self, u8* a1, u8* a2);

// 0x7100EC4AC4
u64 InitEC4AC4(ObjEC4AC4* self, u8* a1, u8* a2) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 t0 = (u64)((u64)a2 + v0);
    u64 t1 = (u64)(t0 + 0x7ull);
    u64 t2 = (u64)(t1 >> 3);
    u64 v1 = (u64)(s32)self->mUnk0C;
    u64 m6;
    u64 m4;
    if (t2 <= v1) {
        m6 = v0;
        m4 = (u64)(u64)self;
    } else {
        u64 r0 = Fn_ReserveTaggedUncheckedBytes((u8*)self + 0x8, t2);
        u32 v2 = self->mUnk00;
        m6 = (u64)v2;
        m4 = r0;
    }
    self->mUnk08 = (u32)t2;
    u64 m18;
    void* m16;
    if ((s32)(u32)m6 < (s32)0x1u) {
        m18 = m6;
        m16 = a2;
    } else {
        u64 m15;
        void* m14;
        if ((u64)(u64)((u8*)a1 + 0x1) > (u64)(u32)(u32)m6) {
            m15 = m6;
            m14 = a2;
        } else {
            u64 l0 = (u64)(u32)m6;
            for (;;) {
                u64 v3 = self->mUnk10;
                u64 t3 = (u64)((u64)(u64)((u8*)a2 - 0x1) + l0);
                u64 t4 = (u64)((u64)(u64)((u8*)l0 - 0x1) >> 3);
                u32 t5 = (u32)((u32)(u64)(u64)(u8*)l0 - 0x1 & 0x7u);
                u64 t6 = (u64)((u8*)v3) + t4;
                u32 v4 = (u32)At<u8>((void*)t6, 0x0);
                u64 t7 = (u64)(t3 & 0x7ull);
                u64 t8 = (u64)(t3 >> 3);
                u32 t9 = (u32)(0x1u << ((u32)t7 & 31));
                u32 t10 = (u32)(v4 >> (t5 & 31));
                u32 m7;
                if (((t10 >> 0) & 1) == 0) {
                    u64 t11 = (u64)((u8*)v3) + t8;
                    u32 v5 = (u32)At<u8>((void*)t11, 0x0);
                    u32 t12 = (u32)(v5 & ~ t9);
                    m7 = t12;
                } else {
                    u64 t13 = (u64)((u8*)v3) + t8;
                    u32 v6 = (u32)At<u8>((void*)t13, 0x0);
                    u32 t14 = (u32)(v6 | t9);
                    m7 = t14;
                }
                u64 t15 = (u64)((u8*)v3) + t8;
                At<u8>((void*)t15, 0x0) = (u8)m7;
                if ((u64)(u64)((u8*)l0 - 0x1) >= (u64)(u64)((u8*)a1 + 0x1)) {
                    l0 = (u64)(u64)(u8*)l0 - 0x1;
                    continue;
                } else {
                    break;
                }
            }
            u32 v7 = self->mUnk00;
            m15 = (u64)v7;
            m14 = a2;
        }
        m18 = m15;
        m16 = m14;
    }
    u32 t16 = (u32)((u32)m18 + (u32)(u64)(u64)m16);
    self->mUnk00 = t16;
    return m4;
}

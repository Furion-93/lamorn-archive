// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182C348[] __asm__("g_710182C348");

struct ObjE8BA4C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 InitE8BA4C(ObjE8BA4C* self, u8* a1, u8* a2);

// 0x7100E8BA4C
u64 InitE8BA4C(ObjE8BA4C* self, u8* a1, u8* a2) {
    void* m6;
    u64 m4;
    if ((u64)(u64)self == (u64)a1) {
        m6 = self;
        m4 = (u64)(u64)self;
    } else {
        u64 v0 = self->mUnk08;
        self->mUnk00 = 0x0;
        u64 m2;
        if (v0 != 0) {
            u64 v1 = At<u64>(G_710182C348, 0x10);
            u64 v2 = At<u64>(G_710182C348, 0);
            u64 t0 = (u64)(v0 - v2);
            u64 t1 = (u64)(t0 >> 17);
            u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);
            u64 t3 = (u64)((u8*)v1) + t2;
            u64 v3 = At<u64>((void*)t3, 0x0);
            u64 v4 = At<u64>(G_710182C348, 0x20);
            u64 t4 = (u64)((v3 == 0x0ull) ? v4 : v3);
            u64 m0;
            if (t4 == 0) {
                m0 = t4;
            } else {
                u64 v5 = At<u64>((void*)t4, 0x0);
                u64 v6 = At<u64>((void*)v5, 0x30);
                u64 r0 = ((u64 (*)(u64, u64))v6)(t4, v0);
                m0 = r0;
            }
            m2 = m0;
        } else {
            m2 = (u64)(u64)self;
        }
        u32 v7 = At<u32>(a1, 0x0);
        self->mUnk00 = v7;
        u32 v8 = At<u32>(a1, 0x4);
        self->mUnk04 = v8;
        u64 v9 = At<u64>(a1, 0x8);
        self->mUnk08 = v9;
        At<u64>(a1, 0x0) = 0x0;
        At<u64>(a1, 0x8) = 0x0;
        m6 = self;
        m4 = m2;
    }
    u64 m11;
    if ((u64)(u64)((u8*)m6 + 0x10) == (u64)a2) {
        m11 = m4;
    } else {
        u64 v10 = At<u64>((void*)m6, 0x18);
        At<u32>((void*)m6, 0x10) = 0x0;
        u64 m9;
        if (v10 != 0) {
            u64 v11 = At<u64>(G_710182C348, 0x10);
            u64 v12 = At<u64>(G_710182C348, 0);
            u64 t5 = (u64)(v10 - v12);
            u64 t6 = (u64)(t5 >> 17);
            u64 t7 = (u64)(t6 & 0x7FFFFFFFFFF8ull);
            u64 t8 = (u64)((u8*)v11) + t7;
            u64 v13 = At<u64>((void*)t8, 0x0);
            u64 v14 = At<u64>(G_710182C348, 0x20);
            u64 t9 = (u64)((v13 == 0x0ull) ? v14 : v13);
            u64 m7;
            if (t9 == 0) {
                m7 = t9;
            } else {
                u64 v15 = At<u64>((void*)t9, 0x0);
                u64 v16 = At<u64>((void*)v15, 0x30);
                u64 r1 = ((u64 (*)(u64, u64))v16)(t9, v10);
                m7 = r1;
            }
            m9 = m7;
        } else {
            m9 = m4;
        }
        u32 v17 = At<u32>(a2, 0x0);
        At<u32>((void*)m6, 0x10) = v17;
        u32 v18 = At<u32>(a2, 0x4);
        At<u32>((void*)m6, 0x14) = v18;
        u64 v19 = At<u64>(a2, 0x8);
        At<u64>((void*)m6, 0x18) = v19;
        At<u64>(a2, 0x0) = 0x0;
        At<u64>(a2, 0x8) = 0x0;
        m11 = m9;
    }
    At<u64>((void*)m6, 0x20) = 0x0;
    At<u64>((void*)m6, 0x28) = 0x0;
    return m11;
}

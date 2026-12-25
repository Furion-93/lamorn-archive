// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71000460E0(void*, u64, f32) __asm__("Fn_71000460E0");
u64 Fn_710009AD54(u64, u64) __asm__("Fn_710009AD54");
u64 Fn_71005CA6A0(void*, u64) __asm__("Fn_71005CA6A0");

struct Obj59983C {
    u8 mPad0[0x6F4];
    u32 mUnk6F4;  // 0x6F4
    u8 mPad6F8[0xB7];
    u8 mUnk7AF;  // 0x7AF
};

u64 Fn_710059983C(Obj59983C* self, u64 a1, u32 a2, u8* a3) __asm__("Fn_710059983C");

// 0x710059983C
u64 Fn_710059983C(Obj59983C* self, u64 a1, u32 a2, u8* a3) {
    void* m7;
    void* m8;
    if ((u32)a2 != 0x1u) {
        m7 = self;
        m8 = a3;
    } else {
        self->mUnk7AF = 0x1;
        self->mUnk6F4 = 0xFFFFFFFF;
        u32 v0 = At<u32>(a3, 0x0);
        if (v0 != 0) {
            u64 v1 = At<u64>(a3, 0x8);  // cold
            u64 l0 = (u64)v0;  // cold
            u64 l1 = v1;  // cold
            u64 l2 = v1;  // cold
            for (;;) {  // warm
                u64 v2 = At<u64>((void*)l1, 0x0);  // warm 10
                u64 m1;  // warm 10
                u64 m0;  // warm 10
                if (v2 == 0) {  // warm 10
                    m1 = l2;  // warm 10
                    m0 = l0;  // warm 10
                } else {
                    At<u32>((void*)v2, 0x6F4) = 0xFFFFFFFF;  // warm 10
                    At<u16>((void*)v2, 0x7AF) = 0x101;  // warm 10
                    u64 v3 = At<u64>(a3, 0x8);  // warm 10
                    u32 v4 = At<u32>(a3, 0x0);  // warm 10
                    m1 = v3;  // warm 10
                    m0 = (u64)v4;  // warm 10
                }
                u64 t0 = (u64)(m1 + ((u64)(s32)(u32)m0 << 3));  // warm 10
                if ((u64)((u64)l1 + 0x8) == t0) {  // warm 10
                    break;  // warm 10
                } else {
                    u64 nl0 = m0;  // warm 10
                    u64 nl1 = (u64)((u64)l1 + 0x8);  // warm 10
                    u64 nl2 = m1;  // warm 10
                    l0 = nl0;  // warm 10
                    l1 = nl1;  // warm 10
                    l2 = nl2;  // warm 10
                    continue;  // warm 10
                }
            }
        }
        m7 = self;
        m8 = a3;
    }
    u64 v5 = At<u64>((void*)m7, 0x18);
    u64 r0 = Fn_71005CA6A0((u8*)v5 + 0x18, a1);
    if (!((((u32)r0 >> 0) & 1) == 0)) {
        Fn_71000460E0((u8*)v5 + 0x18, a1, 0.0f);
    }
    u64 r2 = Fn_710009AD54((u64)(u64)m7, a1);
    u32 v6 = At<u32>((void*)m8, 0x0);
    u64 m19;
    if (v6 != 0) {
        u64 v7 = At<u64>((void*)m8, 0x8);  // cold
        u64 m15;  // cold
        u64 l3 = v7;  // cold
        u64 l4 = (u64)v6;  // cold
        u64 l5 = v7;  // cold
        for (;;) {  // warm
            u64 nl3 = (u64)((u64)l3 + 0x8);  // warm 10
            u64 v8 = At<u64>((void*)l3, 0x0);  // warm 10
            u64 m14;  // warm 10
            u64 m13;  // warm 10
            u64 m12;  // warm 10
            if (v8 == 0) {  // warm 10
                m14 = l5;  // warm 10
                m13 = l4;  // warm 10
                m12 = v8;  // warm 10
            } else {
                u64 r3 = Fn_710009AD54(v8, a1);  // warm 10
                u64 v9 = At<u64>((void*)m8, 0x8);  // warm 10
                u32 v10 = At<u32>((void*)m8, 0x0);  // warm 10
                m14 = v9;  // warm 10
                m13 = (u64)v10;  // warm 10
                m12 = r3;  // warm 10
            }
            u64 t1 = (u64)(m14 + ((u64)(s32)(u32)m13 << 3));  // warm 10
            if ((u64)((u64)l3 + 0x8) == t1) {  // warm 10
                m15 = m12;  // warm 10
                break;  // warm 10
            } else {
                u64 nl4 = m13;  // warm 10
                u64 nl5 = m14;  // warm 10
                l3 = nl3;  // warm 10
                l4 = nl4;  // warm 10
                l5 = nl5;  // warm 10
                continue;  // warm 10
            }
        }
        m19 = m15;  // cold
    } else {
        m19 = r2;
    }
    if (!((u32)a2 != 0x1u)) {
        At<u8>((void*)m7, 0x7B0) = 0x1;
    }
    return m19;
}

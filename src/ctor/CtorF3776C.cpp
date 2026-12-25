// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71007D4950(u64, u64) __asm__("Fn_71007D4950");
u64 Fn_SharedEntry30Vector_Erase(u64, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct ObjF3776C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

u64 InitF3776C(ObjF3776C* self, u64 a1, f32 f0);

// 0x7100F3776C
u64 InitF3776C(ObjF3776C* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m50;
    u64 m37;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);
        u64 m26;
        u64 m19;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)(u64)self;
        u64 l3 = v0;
        u64 l4 = (u64)(u64)(u8*)v0 + 0x40;
        u64 l5 = (u64)v1;
        u64 l6 = 0x30;
        u64 l7 = v2;
        u64 l8 = a1;
        u64 l9 = v2;
        for (;;) {
            u32 v3 = (u32)At<u8>((void*)l9, 0x28);
            u64 m8;
            u64 m9;
            u64 m10;
            u64 m13;
            u64 m4;
            u64 m5;
            u64 m6;
            u64 m7;
            u64 m12;
            if (((v3 >> 1) & 1) == 0) {
                At<u64>(frame, 0x18) = l4;
                At<u64>(frame, 0x8) = l8;
                At<u64>(frame, 0x10) = l2;
                At<u64>(frame, 0x0) = l3;
                u64 r0 = Fn_SharedEntry30Vector_Erase(l4, l9, (u8*)l9 + 0x30);
                u64 v4 = At<u64>(frame, 0x0);
                u64 v5 = At<u64>(frame, 0x8);
                u64 v6 = At<u64>(frame, 0x10);
                u64 v7 = At<u64>(frame, 0x18);
                u64 v8 = At<u64>((void*)v4, 0x58);
                u32 v9 = At<u32>((void*)v4, 0x50);
                m8 = (u64)v9;
                m9 = 0x30;
                m10 = v8;
                m13 = r0;
                m4 = r0;
                m5 = v6;
                m6 = v4;
                m7 = v7;
                m12 = v5;
            } else {
                m8 = l5;
                m9 = l6;
                m10 = l7;
                m13 = (u64)(u64)(u8*)l9 + 0x30;
                m4 = l1;
                m5 = l2;
                m6 = l3;
                m7 = l4;
                m12 = l8;
            }
            u64 t0 = (u64)(m10 + (u64)(s64)(s32)(u32)m8 * (u64)(s64)(s32)(u32)m9);
            if (m13 == t0) {
                m26 = m12;
                m19 = m5;
                break;
            } else {
                u64 nl1 = m4;
                u64 nl2 = m5;
                u64 nl3 = m6;
                u64 nl4 = m7;
                u64 nl5 = m8;
                u64 nl6 = m9;
                u64 nl7 = m10;
                u64 nl8 = m12;
                u64 nl9 = m13;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                l9 = nl9;
                continue;
            }
        }
        m50 = m26;
        m37 = m19;
    } else {
        m50 = a1;
        m37 = (u64)(u64)self;
    }
    u64 v10 = At<u64>((void*)m50, 0x10);
    u64 v11 = At<u64>((void*)v10, 0x8);
    u64 t1 = (u64)((u8*)v11) + 0x7F5F0ull;
    u64 v12 = At<u64>((void*)t1, 0x0);
    return Fn_71007D4950(v12, m37);
}

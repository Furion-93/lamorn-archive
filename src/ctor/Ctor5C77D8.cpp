// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71005C7890(void*, u64, f32) __asm__("Fn_71005C7890");
u64 Fn_SharedEntry30Vector_Erase(u64, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct Obj5C77D8 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

u64 Init5C77D8(Obj5C77D8* self, u64 a1, f32 f0);

// 0x71005C77D8
u64 Init5C77D8(Obj5C77D8* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m18;
    u64 m19;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);
        u64 m9;
        u64 m10;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v2;
        u64 l3 = (u64)v1;
        u64 l4 = 0x30;
        u64 l5 = v2;
        u64 l6 = (u64)(u64)(u8*)v0 + 0x40;
        u64 l7 = v0;
        bool again;
#pragma nounroll
        do {  // warm
            u32 v3 = (u32)At<u8>((void*)l2, 0x28);  // warm
            u64 m3;  // warm
            u64 m4;  // warm
            u64 m5;  // warm
            u64 m2;  // warm
            u64 m1;  // warm
            u64 m6;  // warm
            u64 m7;  // warm
            if (((v3 >> 1) & 1) == 0) {  // warm
                At<u64>(frame, 0x18) = l1;  // warm
                At<u64>(frame, 0x8) = l7;  // warm
                At<u64>(frame, 0x10) = l6;  // warm
                u64 r0 = Fn_SharedEntry30Vector_Erase(l6, l2, (u8*)l2 + 0x30);  // warm
                u64 v4 = At<u64>(frame, 0x8);  // warm
                u64 v5 = At<u64>(frame, 0x10);  // warm
                u64 v6 = At<u64>(frame, 0x18);  // warm
                u64 v7 = At<u64>((void*)v4, 0x58);  // warm
                u32 v8 = At<u32>((void*)v4, 0x50);  // warm
                m3 = (u64)v8;  // warm
                m4 = 0x30;  // warm
                m5 = v7;  // warm
                m2 = r0;  // warm
                m1 = v6;  // warm
                m6 = v5;  // warm
                m7 = v4;  // warm
            } else {
                m3 = l3;  // warm
                m4 = l4;  // warm
                m5 = l5;  // warm
                m2 = (u64)(u64)(u8*)l2 + 0x30;  // warm
                m1 = l1;  // warm
                m6 = l6;  // warm
                m7 = l7;  // warm
            }
            u64 t0 = (u64)(m5 + (u64)(s64)(s32)(u32)m3 * (u64)(s64)(s32)(u32)m4);  // warm
            again = !(m2 == t0);  // warm
            m9 = m1;  // warm
            m10 = m2;  // warm
            u64 nl1 = m1;  // warm
            u64 nl2 = m2;  // warm
            u64 nl3 = m3;  // warm
            u64 nl4 = m4;  // warm
            u64 nl5 = m5;  // warm
            u64 nl6 = m6;  // warm
            u64 nl7 = m7;  // warm
            l1 = nl1;  // warm
            l2 = nl2;  // warm
            l3 = nl3;  // warm
            l4 = nl4;  // warm
            l5 = nl5;  // warm
            l6 = nl6;  // warm
            l7 = nl7;  // warm
        } while (again);  // warm
        m18 = m9;
        m19 = m10;
    } else {
        m18 = (u64)(u64)self;
        m19 = a1;
    }
    u32 v9 = (u32)At<u8>((void*)m18, 0x38);
    if (v9 != 0) {
        return m18;
    } else {
        u32 v10 = (u32)At<u8>((void*)m18, 0x1C);
        u32 t1 = (u32)(v10 & 0xF8u);
        if (t1 != 0xD8u) {
            return m18;
        } else {
            At<u8>((void*)m18, 0x38) = 0x1;
            u64 v11 = At<u64>((void*)m18, 0x30);
            f32 v12 = At<f32>((void*)v11, 0x1C);
            return Fn_71005C7890((u8*)v11 + 0x8, m19, v12);
        }
    }
}

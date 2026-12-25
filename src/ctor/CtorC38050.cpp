// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71006BAB18(void*, u64, u64) __asm__("Fn_71006BAB18");
u64 Fn_SharedEntry30Vector_Erase(u64, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct ObjC38050 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

void InitC38050(ObjC38050* self, u64 a1, f32 f0);

// 0x7100C38050
void InitC38050(ObjC38050* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m23;
    u64 m26;
    u64 m22;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);
        u64 m12;
        u64 m19;
        u64 m11;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = a1;
        u64 l3 = v0;
        u64 l4 = (u64)(u64)(u8*)v0 + 0x40;
        u64 l5 = (u64)v1;
        u64 l6 = 0x30;
        u64 l7 = v2;
        u64 l8 = (u64)(u64)self;
        u64 l9 = v2;
        bool again;
#pragma nounroll
        do {  // warm
            u32 v3 = (u32)At<u8>((void*)l9, 0x28);  // warm
            u64 m5;  // warm
            u64 m6;  // warm
            u64 m7;  // warm
            u64 m9;  // warm
            u64 m1;  // warm
            u64 m2;  // warm
            u64 m3;  // warm
            u64 m4;  // warm
            u64 m8;  // warm
            if (((v3 >> 1) & 1) == 0) {  // warm
                At<u64>(frame, 0x18) = l4;  // warm
                At<u64>(frame, 0x8) = l2;  // warm
                At<u64>(frame, 0x10) = l8;  // warm
                At<u64>(frame, 0x0) = l3;  // warm
                u64 r0 = Fn_SharedEntry30Vector_Erase(l4, l9, (u8*)l9 + 0x30);  // warm
                u64 v4 = At<u64>(frame, 0x0);  // warm
                u64 v5 = At<u64>(frame, 0x8);  // warm
                u64 v6 = At<u64>(frame, 0x10);  // warm
                u64 v7 = At<u64>(frame, 0x18);  // warm
                u64 v8 = At<u64>((void*)v4, 0x58);  // warm
                u32 v9 = At<u32>((void*)v4, 0x50);  // warm
                m5 = (u64)v9;  // warm
                m6 = 0x30;  // warm
                m7 = v8;  // warm
                m9 = r0;  // warm
                m1 = r0;  // warm
                m2 = v5;  // warm
                m3 = v4;  // warm
                m4 = v7;  // warm
                m8 = v6;  // warm
            } else {
                m5 = l5;  // warm  // warm 300
                m6 = l6;  // warm  // warm 300
                m7 = l7;  // warm  // warm 300
                m9 = (u64)(u64)(u8*)l9 + 0x30;  // warm  // warm 300
                m1 = l1;  // warm  // warm 300
                m2 = l2;  // warm  // warm 300
                m3 = l3;  // warm  // warm 300
                m4 = l4;  // warm  // warm 300
                m8 = l8;  // warm  // warm 300
            }
            u64 t0 = (u64)(m7 + (u64)(s64)(s32)(u32)m5 * (u64)(s64)(s32)(u32)m6);  // warm
            again = !(m9 == t0);  // warm
            m12 = m2;  // warm
            m19 = m8;  // warm
            m11 = m1;  // warm
            u64 nl1 = m1;  // warm
            u64 nl2 = m2;  // warm
            u64 nl3 = m3;  // warm
            u64 nl4 = m4;  // warm
            u64 nl5 = m5;  // warm
            u64 nl6 = m6;  // warm
            u64 nl7 = m7;  // warm
            u64 nl8 = m8;  // warm
            u64 nl9 = m9;  // warm
            l1 = nl1;  // warm
            l2 = nl2;  // warm
            l3 = nl3;  // warm
            l4 = nl4;  // warm
            l5 = nl5;  // warm
            l6 = nl6;  // warm
            l7 = nl7;  // warm
            l8 = nl8;  // warm
            l9 = nl9;  // warm
        } while (again);  // warm
        m23 = m12;
        m26 = m19;
        m22 = m11;
    } else {
        m23 = a1;
        m26 = (u64)(u64)self;
        m22 = (u64)(u64)self;
    }
    u64 t1 = (u64)((u8*)m23) + 0x6F0268ull;
    u64 v10 = At<u64>((void*)t1, 0x0);
    if (v10 == 0) {
        Fn_71006BAB18((u8*)m23 + 0x38, m26, 0x0);
        return;
    } else {
        u64 v11 = At<u64>((void*)v10, 0x778);
        if (v11 == 0) {
            Fn_71006BAB18((u8*)m23 + 0x38, m26, 0x0);
            return;
        } else {
            return;
        }
    }
}

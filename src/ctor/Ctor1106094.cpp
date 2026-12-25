// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj1106094 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
};

u32 Init1106094(Obj1106094* self, u64 a1, u64 a2, u8* a3, u8* a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7101106094
u32 Init1106094(Obj1106094* self, u64 a1, u64 a2, u8* a3, u8* a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x50];
    u64 v0 = (u64)(s32)self->mUnk18;
    u32 m8;
    if ((u32)v0 == 0) {
        m8 = 0x0;
    } else {
        u64 v1 = self->mUnk20;
        u64 t0 = (u64)(v0 << 4);
        u32 m2;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = 0x0;
        u8* l11 = (u8*)v1 + 0x8;
        u64 l12 = a5;
        u64 l13 = a6;
        u64 l14 = a7;
        u8* e10 = (u8*)((u64)(l11 + (t0)));
        bool again;
#pragma nounroll
        do {  // warm
            u64 v2 = At<u64>(l11, 0x0);  // warm
            At<u64>(frame, 0x18) = 0x0;  // warm
            u64 v3 = At<u64>((void*)v2, 0x0);  // warm
            u64 v4 = At<u64>((void*)v3, 0x30);  // warm
            u64 r0 = ((u64 (*)(u64, u64, u64, void*, void*))v4)(v2, a1, a2, (frame + 0x1C), (frame + 0x18));  // warm
            u32 v5 = At<u32>(frame, 0x1C);  // warm
            u32 t1 = (u32)((u32)l9 | (u32)r0);  // warm
            u32 v6 = At<u32>(a3, 0x0);  // warm
            u32 t3 = (u32)(v6 + v5);  // warm
            At<u32>(a3, 0x0) = t3;  // warm
            u32 v7 = At<u32>(frame, 0x18);  // warm
            u32 v8 = At<u32>(a4, 0x0);  // warm
            u32 t4 = (u32)(v8 + v7);  // warm
            At<u32>(a4, 0x0) = t4;  // warm
            u8* nl11 = l11 + 0x10;  // warm
            again = nl11 != e10;  // warm
            m2 = t1;  // warm
            f32 nl0 = 0.0f;  // warm
            f32 nl1 = 0.0f;  // warm
            f32 nl2 = 0.0f;  // warm
            f32 nl3 = 0.0f;  // warm
            u64 nl8 = r0;  // warm
            u64 nl9 = (u64)t1;  // warm
            l0 = nl0;  // warm
            l1 = nl1;  // warm
            l2 = nl2;  // warm
            l3 = nl3;  // warm
            l8 = nl8;  // warm
            l9 = nl9;  // warm
            l11 = nl11;  // warm
        } while (again);  // warm
        m8 = m2;
    }
    u32 t5 = (u32)(m8 & 0x1u);
    return t5;
}

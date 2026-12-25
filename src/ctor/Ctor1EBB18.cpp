// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_OptionalRecordBuilder_End(void*, u64) __asm__("_ZN21OptionalRecordBuilder3EndEv");

struct Obj1EBB18 {
    u8 mPad0[0x4];
    u32 mUnk04;  // 0x04
};

u64 Init1EBB18(Obj1EBB18* self, u64 a1, u64 a2);

// 0x71001EBB18
u64 Init1EBB18(Obj1EBB18* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x30];
    u32 v0 = self->mUnk04;
    u32 t0 = (u32)((u32)a1 + 0x5u);
    u32 t1 = (u32)(0x1u << (t0 & 31));
    u32 m8;
    u32 m7;
    u64 m4;
    u64 m5;
    u64 m6;
    if ((u32)(v0 & t1) != 0) {
        At<void*>(frame, 0x18) = self;
        At<u64>(frame, 0x10) = a2;
        At<u32>(frame, 0x8) = (u32)a1;
        At<u32>(frame, 0xC) = t1;
        Fn_OptionalRecordBuilder_End(self, a1);
        u64 v1 = At<u64>(frame, 0x18);
        u32 v2 = At<u32>(frame, 0x8);
        u32 v3 = At<u32>(frame, 0xC);
        u64 v4 = At<u64>(frame, 0x10);
        u32 v5 = At<u32>((void*)v1, 0x4);
        m8 = v5;
        m7 = v3;
        m4 = v1;
        m5 = (u64)v2;
        m6 = v4;
    } else {
        m8 = v0;
        m7 = t1;
        m4 = (u64)(u64)self;
        m5 = a1;
        m6 = a2;
    }
    u32 t2 = (u32)(m8 | m7);
    At<u32>((void*)m4, 0x4) = t2;
    At<u32>((void*)m4, 0x108) = 0x28;
    u64 t3 = (u64)(m4 + (u64)(s64)(s32)(u32)m5 * (u64)(s64)(s32)0x14u);
    u64 v6 = At<u64>((void*)m6, 0x0);
    u64 v7 = At<u64>((void*)m6, 0x8);
    u32 v8 = (u32)At<u8>((void*)t3, 0x5C);
    At<u64>((void*)t3, 0x4C) = v6;
    At<u64>((void*)t3, 0x54) = v7;
    if (!(v8 != 0)) {
        At<u8>((void*)t3, 0x5C) = 0x1;
    }
    return m4;
}

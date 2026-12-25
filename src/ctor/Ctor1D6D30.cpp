// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71001D7E10(void*, u64) __asm__("Fn_71001D7E10");
void Fn_PushSharedValue(void*, u64) __asm__("_Z15PushSharedValueP12PolicyVectorI19SharedValueRecord1821TaggedUncheckedPolicyEOS0_");
void Fn_ReserveSharedValues(void*, void*) __asm__("_Z19ReserveSharedValuesP12PolicyVectorI19SharedValueRecord1821TaggedUncheckedPolicyEm");

struct Obj1D6D30 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
};

u64 Init1D6D30(Obj1D6D30* self, u64 a1);

// 0x71001D6D30
u64 Init1D6D30(Obj1D6D30* self, u64 a1) {
    alignas(16) u8 frame[0x40];
    u64 v0 = (u64)(s32)self->mUnk00;
    u32 v1 = (u32)self->mUnk04;
    u32 m21;
    u64 m18;
    u64 m19;
    if (((u32)(u64)((u64)v0 + 0x1) >= 0x4u) ? v1 == 0x0u : 0) {
        At<u64>(frame, 0x8) = a1;  // cold
        self->mUnk04 = 0x1;  // cold
        Fn_ReserveSharedValues((u8*)self + 0x58, (u8*)v0 + 0x1);  // cold
        u64 v2 = (u64)(s32)self->mUnk08;  // cold
        At<void*>(frame, 0x28) = self;  // cold
        if (!((u32)v2 == 0)) {  // cold
            u64 v3 = At<u64>(frame, 0x28);  // cold
            u64 t0 = (u64)(v2 + (v2 << 1));  // cold
            u64 t1 = (u64)(t0 << 3);  // cold
            u64 l0 = (u64)((u64)v3 + 0x10);  // cold
            u64 l1 = t1;  // cold
            for (;;) {  // cold
                Fn_PushSharedValue((u8*)self + 0x58, l0);  // cold
                u64 t2 = (u64)(l1 - 0x18ull);  // cold
                if (l1 != 0x18ull) {  // cold
                    u64 nl0 = (u64)((u64)l0 + 0x18);  // cold
                    u64 nl1 = t2;  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v4 = At<u64>(frame, 0x28);  // cold
        u64 v5 = At<u64>(frame, 0x8);  // cold
        u64 v6 = At<u64>((void*)v4, 0x60);  // cold
        u32 v7 = (u32)At<u8>((void*)v4, 0x4);  // cold
        At<u64>((void*)v4, 0x68) = v6;  // cold
        m21 = v7;  // cold
        m18 = v4;  // cold
        m19 = v5;  // cold
    } else {
        m21 = v1;
        m18 = (u64)(u64)self;
        m19 = a1;
    }
    u64 m28;
    if (m21 != 0) {
        Fn_71001D7E10((u8*)m18 + 0x58, m19);  // warm 1
        u64 v8 = At<u64>((void*)m18, 0x60);  // warm 1
        At<u64>((void*)m18, 0x68) = v8;  // warm 1
        m28 = m18;  // warm 1
    } else {
        u64 v9 = (u64)(s32)At<u32>((void*)m18, 0x8);
        u64 v10 = At<u64>((void*)m19, 0x0);
        u64 t3 = (u64)((u64)((u64)m18 + 0x10) + (u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0x18u);
        At<u64>((void*)t3, 0x0) = v10;
        u64 v11 = At<u64>((void*)m19, 0x8);
        At<u64>((void*)t3, 0x8) = v11;
        __atomic_add_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 t8 = (u64)((u64)((u64)m18 + 0x10) + (u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0x18u);
        u64 v12 = At<u64>((void*)m19, 0x10);
        At<u64>((void*)t8, 0x10) = v12;
        u32 v13 = At<u32>((void*)m18, 0x8);
        u32 t9 = (u32)(v13 + 0x1u);
        At<u32>((void*)m18, 0x8) = t9;
        m28 = m18;
    }
    u32 v14 = At<u32>((void*)m28, 0x0);
    u32 t10 = (u32)(v14 + 0x1u);
    At<u32>((void*)m28, 0x0) = t10;
    return m28;
}

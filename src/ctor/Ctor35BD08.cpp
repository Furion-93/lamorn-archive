// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710035B9B8(void*, u64) __asm__("Fn_710035B9B8");
void Fn_7100F1F108(void*, void*) __asm__("Fn_7100F1F108");

struct Obj35BD08 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
};

u64 Fn_710035BD08(Obj35BD08* self, u64 a1) __asm__("Fn_710035BD08");

// 0x710035BD08
u64 Fn_710035BD08(Obj35BD08* self, u64 a1) {
    alignas(16) u8 frame[0x40];
    u64 v0 = (u64)(s32)self->mUnk00;
    u32 v1 = (u32)self->mUnk04;
    u32 m21;
    u64 m18;
    u64 m19;
    if (((u32)(u64)(u64)(u8*)v0 + 0x1 >= 0x41u) ? v1 == 0x0u : 0) {
        At<u64>(frame, 0x8) = a1;
        self->mUnk04 = 0x1;
        Fn_7100F1F108((u8*)self + 0x510, (u8*)v0 + 0x1);
        u64 v2 = (u64)(s32)self->mUnk08;
        At<void*>(frame, 0x28) = self;
        if (!((u32)v2 == 0)) {
            u64 v3 = At<u64>(frame, 0x28);
            u64 t0 = (u64)(v2 + (v2 << 2));
            u64 t1 = (u64)(t0 << 2);
            u64 l0 = (u64)(u64)(u8*)v3 + 0xC;
            u64 l1 = t1;
            for (;;) {
                Fn_710035B9B8((u8*)self + 0x510, l0);
                u64 t2 = (u64)(l1 - 0x14ull);
                if (l1 != 0x14ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x14;
                    u64 nl1 = t2;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v4 = At<u64>(frame, 0x28);
        u64 v5 = At<u64>(frame, 0x8);
        u64 v6 = At<u64>((void*)v4, 0x518);
        u32 v7 = (u32)At<u8>((void*)v4, 0x4);
        At<u64>((void*)v4, 0x520) = v6;
        m21 = v7;
        m18 = v4;
        m19 = v5;
    } else {
        m21 = v1;
        m18 = (u64)(u64)self;
        m19 = a1;
    }
    u64 m26;
    if (m21 != 0) {
        Fn_710035B9B8((u8*)m18 + 0x510, m19);
        u64 v8 = At<u64>((void*)m18, 0x518);
        At<u64>((void*)m18, 0x520) = v8;
        m26 = m18;
    } else {
        u32 v9 = At<u32>((void*)m19, 0x10);
        u64 v10 = (u64)(s32)At<u32>((void*)m18, 0x8);
        u64 t3 = (u64)((u64)(u64)((u8*)m18 + 0x8) + (u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)0x14u);
        u64 v11 = At<u64>((void*)m19, 0x0);
        u64 v12 = At<u64>((void*)m19, 0x8);
        At<u32>((void*)t3, 0x14) = v9;
        At<u64>((void*)t3, 0x4) = v11;
        At<u64>((void*)t3, 0xC) = v12;
        u32 v13 = At<u32>((void*)m18, 0x8);
        u32 t4 = (u32)(v13 + 0x1u);
        At<u32>((void*)m18, 0x8) = t4;
        m26 = m18;
    }
    u32 v14 = At<u32>((void*)m26, 0x0);
    u32 t5 = (u32)(v14 + 0x1u);
    At<u32>((void*)m26, 0x0) = t5;
    return m26;
}

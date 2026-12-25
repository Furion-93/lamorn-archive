// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
u64 Fn_710011B5A4(void*, void*) __asm__("_ZN10SmallArrayI10TSharedPtrIvELi1EE13MoveToHeapForEm");
u64 Fn_ReserveHeapShared37A6D8(void*, u64) __asm__("_Z23ReserveHeapShared37A6D8P12PolicyVectorI10TSharedPtrIvE10HeapPolicyEm");

struct Obj379748 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x14];
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

u64 Fn_7100379748(Obj379748* self, u8* a1) __asm__("Fn_7100379748");

// 0x7100379748
u64 Fn_7100379748(Obj379748* self, u8* a1) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 r0 = Fn_710011B5A4(self, (u8*)v0 + 0x1);
    u32 v1 = (u32)self->mUnk04;
    u64 m15;
    if (v1 != 0) {
        u32 v2 = self->mUnk20;  // cold
        u32 v3 = self->mUnk24;  // cold
        u32 m6;  // cold
        u64 m4;  // cold
        if ((s32)v2 >= (s32)v3) {  // cold
            u32 t0 = (u32)(v3 << 1);  // cold
            u32 t1 = (u32)((v3 == 0x0u) ? 0x4u : t0);  // cold
            u64 t2 = (u64)(s32)t1;  // cold
            u64 r1 = Fn_ReserveHeapShared37A6D8((u8*)self + 0x20, t2);  // cold
            u32 v4 = self->mUnk20;  // cold
            m6 = v4;  // cold
            m4 = r1;  // cold
        } else {
            m6 = v2;  // warm 1
            m4 = r0;  // warm 1
        }
        u64 v5 = self->mUnk28;  // warm 2
        u32 t3 = (u32)(m6 + 0x1u);  // warm 2
        self->mUnk20 = t3;  // warm 2
        u64 t4 = (u64)(v5 + ((u64)(s32)m6 << 4));  // warm 2
        u64 v6 = At<u64>(a1, 0x0);  // warm 2
        At<u64>((void*)t4, 0x0) = v6;  // warm 2
        u64 v7 = At<u64>(a1, 0x8);  // warm 2
        u64 v8 = At<u64>(G_7101822E08, 0);  // warm 2
        At<u64>((void*)t4, 0x8) = v7;  // warm 2
        At<u64>(a1, 0x0) = 0x0;  // warm 2
        At<u64>(a1, 0x8) = v8;  // warm 2
        __atomic_add_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 2
        u64 v9 = self->mUnk28;  // warm 2
        self->mUnk30 = v9;  // warm 2
        m15 = m4;  // warm 2
    } else {
        u64 v10 = (u64)(s32)self->mUnk08;
        u64 t9 = (u64)((u64)((u64)self + 0x8) + (v10 << 4));
        u64 v11 = At<u64>(a1, 0x0);
        At<u64>((void*)t9, 0x8) = v11;
        u64 v12 = At<u64>(a1, 0x8);
        u64 v13 = At<u64>(G_7101822E08, 0);
        At<u64>((void*)t9, 0x10) = v12;
        At<u64>(a1, 0x0) = 0x0;
        At<u64>(a1, 0x8) = v13;
        __atomic_add_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u32 v14 = self->mUnk08;
        u32 t14 = (u32)(v14 + 0x1u);
        self->mUnk08 = t14;
        m15 = r0;
    }
    u32 v15 = self->mUnk00;
    u32 t15 = (u32)(v15 + 0x1u);
    self->mUnk00 = t15;
    return m15;
}

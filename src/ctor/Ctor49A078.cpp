// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
void Fn_710011B5A4(void*, void*) __asm__("_ZN10SmallArrayI10TSharedPtrIvELi1EE13MoveToHeapForEm");
void Fn_710033BB38(void*, u32) __asm__("Fn_710033BB38");
void Fn_ReserveHeapShared37A6D8(void*, u64) __asm__("_Z23ReserveHeapShared37A6D8P12PolicyVectorI10TSharedPtrIvE10HeapPolicyEm");

struct Obj49A078 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x14];
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
};

u64 Init49A078(Obj49A078* self);

// 0x710049A078
u64 Init49A078(Obj49A078* self) {
    Fn_710033BB38((u8*)self + 0x18, 0x1);
    u64 v0 = self->mUnk50;
    u64 v1 = self->mUnk58;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v2 = (u64)(s32)self->mUnk18;
    Fn_710011B5A4((u8*)self + 0x18, (u8*)v2 + 0x1);
    u32 v3 = (u32)self->mUnk1C;
    u64 v4 = At<u64>(G_7101822E08, 0);
    u64 m17;
    if (v3 != 0) {
        u32 v5 = self->mUnk38;  // cold
        u32 v6 = self->mUnk3C;  // cold
        u32 m8;  // cold
        u64 m6;  // cold
        if ((s32)v5 >= (s32)v6) {  // cold
            u32 t4 = (u32)(v6 << 1);  // cold
            u32 t5 = (u32)((v6 == 0x0u) ? 0x4u : t4);  // cold
            u64 t6 = (u64)(s32)t5;  // cold
            Fn_ReserveHeapShared37A6D8((u8*)self + 0x38, t6);  // cold
            u32 v7 = self->mUnk38;  // cold
            m8 = v7;  // cold
            m6 = (u64)(u64)G_7101825338;  // cold
        } else {
            m8 = v5;  // cold
            m6 = v4;  // cold
        }
        u64 v8 = self->mUnk40;  // cold
        u32 t7 = (u32)(m8 + 0x1u);  // cold
        self->mUnk38 = t7;  // cold
        u64 t8 = (u64)(v8 + ((u64)(s32)m8 << 4));  // cold
        At<u64>((void*)t8, 0x0) = v0;  // cold
        At<u64>((void*)t8, 0x8) = v1;  // cold
        __atomic_add_fetch((u32*)((u8*)m6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        u64 v9 = self->mUnk40;  // cold
        self->mUnk48 = v9;  // cold
        m17 = m6;  // cold
    } else {
        u64 v10 = (u64)(s32)self->mUnk20;
        u64 t13 = (u64)((u64)((u64)self + 0x20) + (v10 << 4));
        At<u64>((void*)t13, 0x8) = v0;
        At<u64>((void*)t13, 0x10) = v1;
        __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u32 v11 = self->mUnk20;
        u32 t18 = (u32)(v11 + 0x1u);
        self->mUnk20 = t18;
        m17 = v4;
    }
    u32 v12 = self->mUnk18;
    u32 t19 = (u32)(v12 + 0x1u);
    self->mUnk18 = t19;
    u32 m23;
    u32 t21 = __atomic_sub_fetch((u32*)((u8*)m17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m23 = t21;
    if ((s32)m23 <= (s32)0x0u) {
        u64 v13 = At<u64>((void*)m17, 0x0);  // cold
        u64 v14 = At<u64>((void*)v13, 0x8);  // cold
        return ((u64 (*)(u64, u64))v14)(m17, v14);  // cold
    } else {
        return m17;
    }
}

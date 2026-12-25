// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_710054564C(void*, u64) __asm__("Fn_710054564C");
void Fn_710094D254(void*, u64) __asm__("Fn_710094D254");

struct Obj326C38 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x404];
    u32 mUnk410;  // 0x410
    u32 mUnk414;  // 0x414
    u64 mUnk418;  // 0x418
    u64 mUnk420;  // 0x420
};

void Fn_7100326C38(Obj326C38* self, u8* a1) __asm__("Fn_7100326C38");

// 0x7100326C38
void Fn_7100326C38(Obj326C38* self, u8* a1) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u32 v1 = (u32)self->mUnk04;
    u32 m16;
    if (((u32)(u64)((u64)v0 + 0x1) >= 0x41u) ? v1 == 0x0u : 0) {
        self->mUnk04 = 0x1;
        Fn_710054564C((u8*)self + 0x410, (u64)((u64)v0 + 0x1));
        u64 v2 = (u64)(s32)self->mUnk08;
        if ((u32)v2 != 0) {
            u64 t0 = (u64)(v2 << 4);
            u64 l0 = (u64)(u64)self;
            u64 l1 = (u64)((u64)self + 0x10);
            u64 l2 = t0;
            for (;;) {
                Fn_710094D254((u8*)self + 0x410, l1);
                u64 t1 = (u64)(l2 - 0x10ull);
                if (l2 == 0x10ull) {
                    break;
                } else {
                    u64 nl0 = (u64)(u64)self;
                    u64 nl1 = (u64)((u64)l1 + 0x10);
                    u64 nl2 = t1;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                }
            }
        }
        u64 v3 = self->mUnk418;
        self->mUnk420 = v3;
        u32 v4 = (u32)self->mUnk04;
        m16 = v4;
    } else {
        m16 = v1;
    }
    if (m16 != 0) {
        u32 v5 = self->mUnk410;
        u32 v6 = self->mUnk414;
        u32 m21;
        if ((s32)v5 >= (s32)v6) {
            u32 t2 = (u32)(v6 << 1);
            u32 t3 = (u32)((v6 == 0x0u) ? 0x4u : t2);
            u64 t4 = (u64)(s32)t3;
            Fn_710054564C((u8*)self + 0x410, t4);
            u32 v7 = self->mUnk410;
            m21 = v7;
        } else {
            m21 = v5;
        }
        u64 v8 = self->mUnk418;
        u32 t5 = (u32)(m21 + 0x1u);
        self->mUnk410 = t5;
        u64 t6 = (u64)(v8 + ((u64)(s32)m21 << 4));
        u64 v9 = At<u64>(a1, 0x0);
        At<u64>((void*)t6, 0x0) = v9;
        u64 v10 = At<u64>(a1, 0x8);
        u64 v11 = (u64)Got_7101822E08;
        At<u64>((void*)t6, 0x8) = v10;
        At<u64>(a1, 0x0) = 0x0;
        At<u64>(a1, 0x8) = v11;
        __atomic_add_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v12 = self->mUnk418;
        self->mUnk420 = v12;
    } else {
        u64 v13 = (u64)(s32)self->mUnk08;
        u64 t11 = (u64)((u64)((u64)self + 0x8) + (v13 << 4));
        u64 v14 = At<u64>(a1, 0x0);
        At<u64>((void*)t11, 0x8) = v14;
        u64 v15 = At<u64>(a1, 0x8);
        u64 v16 = (u64)Got_7101822E08;
        At<u64>((void*)t11, 0x10) = v15;
        At<u64>(a1, 0x0) = 0x0;
        At<u64>(a1, 0x8) = v16;
        __atomic_add_fetch((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u32 v17 = self->mUnk08;
        u32 t16 = (u32)(v17 + 0x1u);
        self->mUnk08 = t16;
    }
    u32 v18 = self->mUnk00;
    u32 t17 = (u32)(v18 + 0x1u);
    self->mUnk00 = t17;
}

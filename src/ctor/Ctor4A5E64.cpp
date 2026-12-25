// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
Pair2 Fn_ReserveSharedItems4A5F6C(void*, u64) __asm__("_Z24ReserveSharedItems4A5F6CP12PolicyVectorI16SharedItem4A5F6C10HeapPolicyEm");

struct Obj4A5E64 {
    u8 mPad0[0x4];
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x204];
    u32 mUnk210;  // 0x210
    u32 mUnk214;  // 0x214
    u64 mUnk218;  // 0x218
    u64 mUnk220;  // 0x220
};

void Init4A5E64(Obj4A5E64* self);

// 0x71004A5E64
void Init4A5E64(Obj4A5E64* self) {
    alignas(16) u8 frame[0x30];
    u32 v0 = (u32)self->mUnk04;
    if (v0 == 0) {
        self->mUnk04 = 0x1;
        Pair2 p0 = Fn_ReserveSharedItems4A5F6C((u8*)self + 0x210, 0x20);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u64 v1 = (u64)(s32)self->mUnk08;
        if (!((u32)v1 == 0)) {
            u64 v2 = At<u64>(G_7101822E08, 0);
            u64 t0 = (u64)((u64)((u64)self + 0x10) + (v1 << 5));
            u64 l0 = y0;
            u64 l1 = v2;
            u64 l2 = 0x4;
            u64 l3 = (u64)((u64)self + 0x10);
            u64 l4 = t0;
            for (;;) {
                u32 v3 = self->mUnk210;
                u32 v4 = self->mUnk214;
                u32 m3;
                u64 m4;
                u64 m1;
                u64 m5;
                u64 m0;
                u64 m2;
                if ((s32)v3 >= (s32)v4) {
                    u32 t1 = (u32)(v4 << 1);
                    u32 t2 = (u32)((v4 == 0x0u) ? (u32)l2 : t1);
                    At<u64>(frame, 0x0) = l4;
                    At<u64>(frame, 0x8) = l3;
                    u64 t3 = (u64)(s32)t2;
                    Pair2 p1 = Fn_ReserveSharedItems4A5F6C((u8*)self + 0x210, t3);
                    u64 r1 = p1.x;
                    u64 y1 = p1.y;
                    u64 v5 = At<u64>(G_7101822E08, 0);
                    u64 v6 = At<u64>(frame, 0x0);
                    u64 v7 = At<u64>(frame, 0x8);
                    u32 v8 = self->mUnk210;
                    m3 = v8;
                    m4 = v7;
                    m1 = v5;
                    m5 = v6;
                    m0 = y1;
                    m2 = 0x4;
                } else {
                    m3 = v3;
                    m4 = l3;
                    m1 = l1;
                    m5 = l4;
                    m0 = l0;
                    m2 = l2;
                }
                u64 v9 = self->mUnk218;
                u32 t4 = (u32)(m3 + 0x1u);
                u64 t5 = (u64)(s32)m3;
                self->mUnk210 = t4;
                u32 v10 = At<u32>((void*)m4, 0x8);
                u64 t6 = (u64)(v9 + (t5 << 5));
                u64 v11 = At<u64>((void*)m4, 0x0);
                At<u32>((void*)t6, 0x8) = v10;
                At<u64>((void*)t6, 0x0) = v11;
                u64 v12 = At<u64>((void*)m4, 0x10);
                At<u64>((void*)t6, 0x10) = v12;
                u64 v13 = At<u64>((void*)m4, 0x18);
                At<u64>((void*)t6, 0x18) = v13;
                At<u64>((void*)m4, 0x10) = 0x0;
                At<u64>((void*)m4, 0x18) = m1;
                __atomic_add_fetch((u32*)((u8*)m1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                if ((u64)((u64)m4 + 0x20) != m5) {
                    u64 nl0 = m0;
                    u64 nl1 = m1;
                    u64 nl2 = m2;
                    u64 nl3 = (u64)((u64)m4 + 0x20);
                    u64 nl4 = m5;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v14 = self->mUnk218;
        self->mUnk220 = v14;
    }
}

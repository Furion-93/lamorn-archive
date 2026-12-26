// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 gNullOwner[] __asm__("g_7101822E08") __attribute__((aligned(8)));
Pair2 ReserveSharedItems4A5F6C(void*,
                               u64) __asm__("_Z24ReserveSharedItems4A5F6CP12PolicyVectorI16SharedItem4A5F6C10HeapPolicyEm");

struct Obj4A5E64 {
    u8 mPad00[0x4];
    u8 mUnk04;  // 0x04
    u8 mPad05[0x3];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x204];
    u32 mUnk210;  // 0x210
    u32 mUnk214;  // 0x214
    u64 mUnk218;  // 0x218
    u64 mUnk220;  // 0x220
};

void Init4A5E64(Obj4A5E64* self);

// 0x71004A5E64
void Init4A5E64(Obj4A5E64* self) {
    alignas(16) u8 frame[0x30];
    if (self->mUnk04 == 0) {
        self->mUnk04 = 1;
        Pair2 p0 = ReserveSharedItems4A5F6C((u8*)self + 0x210, 0x20);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u64 v1 = (u64)(s32)self->mUnk08;
        if ((u32)v1 != 0) {
            u64 v2 = At<u64>(gNullOwner, 0);
            u64 t0 = (u64)((u64)((u64)self + 0x10) + (v1 << 5));
            u64 l0 = y0;
            u64 l1 = v2;
            u64 l2 = 4;
            u64 l3 = (u64)self + 0x10;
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
                    At<u64>(frame, 0) = l4;
                    At<u64>(frame, 0x8) = l3;
                    u64 t3 = (u64)(s32)((v4 == 0) ? (u32)l2 : (v4 << 1));
                    Pair2 p1 = ReserveSharedItems4A5F6C((u8*)self + 0x210, t3);
                    u64 r1 = p1.x;
                    u64 v5 = At<u64>(gNullOwner, 0);
                    u64 v6 = At<u64>(frame, 0);
                    u64 v7 = At<u64>(frame, 0x8);
                    m3 = self->mUnk210;
                    m4 = v7;
                    m1 = v5;
                    m5 = v6;
                    m0 = p1.y;
                    m2 = 4;
                } else {
                    m3 = v3;
                    m4 = l3;
                    m1 = l1;
                    m5 = l4;
                    m0 = l0;
                    m2 = l2;
                }
                u64 v9 = self->mUnk218;
                u64 t5 = (u64)(s32)m3;
                self->mUnk210 = m3 + 1;
                u32 v10 = At<u32>(m4, 0x8);
                u8* t6 = (u8*)((u64)(v9 + (t5 << 5)));
                u64 v11 = At<u64>(m4, 0);
                At<u32>(t6, 0x8) = v10;
                At<u64>(t6, 0) = v11;
                At<u64>(t6, 0x10) = At<u64>(m4, 0x10);
                At<u64>(t6, 0x18) = At<u64>(m4, 0x18);
                At<u64>(m4, 0x10) = 0;
                At<u64>(m4, 0x18) = m1;
                ADD_REF_COUNT(m1);
                if ((u64)((u64)m4 + 0x20) != m5) {
                    l0 = m0;
                    l1 = m1;
                    l2 = m2;
                    l3 = (u64)m4 + 0x20;
                    l4 = m5;
                    continue;
                }
                break;
            }
        }
        self->mUnk220 = self->mUnk218;
    }
}

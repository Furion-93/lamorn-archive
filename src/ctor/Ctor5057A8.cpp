// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj5057A8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u8 mPad34[0x14];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x10];
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u32 mUnk70;  // 0x70
    u8 mUnk74;  // 0x74
    u8 mUnk75;  // 0x75
    u8 mUnk76;  // 0x76
    u8 mUnk77;  // 0x77
    u8 mUnk78;  // 0x78
    u8 mUnk79;  // 0x79
    u8 mUnk7A;  // 0x7A
    u8 mUnk7B;  // 0x7B
    u8 mUnk7C;  // 0x7C
};

void Init5057A8(Obj5057A8* self, u8* a1);

// 0x71005057A8
void Init5057A8(Obj5057A8* self, u8* a1) {
    u64 v0 = self->mUnk00;
    u64 v1 = self->mUnk08;
    At<u64>(a1, 0) = v0;
    At<u64>(a1, 0x8) = v1;
    u64 v2 = self->mUnk10;
    u64 v3 = self->mUnk18;
    At<u64>(a1, 0x10) = v2;
    At<u64>(a1, 0x18) = v3;
    u32 v4 = self->mUnk30;
    u64 v5 = self->mUnk20;
    u64 v6 = self->mUnk28;
    At<u32>(a1, 0x30) = v4;
    At<u64>(a1, 0x20) = v5;
    At<u64>(a1, 0x28) = v6;
    u64 v7 = At<u64>(self, 0x34);
    At<u64>(a1, 0x3C) = At<u64>(self, 0x3C);
    At<u64>(a1, 0x34) = v7;
    u64 v9 = self->mUnk48;
    u32 v10 = At<u8>(v9, 0);
    u64 m1;
    u64 m3;
    u64 m2;
    if (v10 == 0) {
        m1 = 0x11;
        m3 = 1;
        m2 = 0;
    } else {
        u64 l0 = 0;
        for (;;) {
            u8* t0 = (u8*)((u64)((u8*)v9 + 0x1) + l0);
            if (At<u8>(t0, 0) == 0) {
                break;
            }
            l0 = (u64)l0 + 0x1;
        }
        m1 = (u64)l0 + 0x12;
        m3 = (u64)l0 + 0x2;
        m2 = (u64)l0 + 0x1;
    }
    u64 r0 = AllocArrayTagged(m1, kAllocTag, 0);
    At<u64>(r0, 0) = m3;
    At<u32>(r0, 0x8) = 1;
    if (m2 != 0) {
        u64 l1 = v9;
        u64 l2 = (u64)r0 + 0x10;
        u64 l3 = m2;
        for (;;) {
            u64 t1 = l3 - 1;
            u64 nl1 = (u64)l1 + 0x1;
            u64 nl2 = (u64)l2 + 0x1;
            At<u8>(l2, 0) = (u8)At<u8>(l1, 0);
            if (l3 == 1) {
                break;
            }
            l1 = nl1;
            l2 = nl2;
            l3 = t1;
        }
    }
    u8* t2 = (u8*)((u64)((u8*)r0 + 0x10) + m2);
    At<u8>(t2, 0) = 0;
    u8* v13 = At<u8*>(a1, 0x50);
    if (v13 != 0) {
        u32 m11;  // cold
        for (;;) {  // cold
            u32 t3 = __atomic_load_n(&At<u32>(v13, 0x8), __ATOMIC_ACQUIRE);
            u32 t4 = t3 - 1;
            u32 t5 = t3;
            u32 t6 = (u32)!__atomic_compare_exchange_n(&At<u32>(v13, 0x8), &t5, t4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t6 == 0) {
                m11 = (u32)(t3 != 1);
                break;
            }
        }
        if (m11 == 0) {  // cold
            u8* v14 = At<u8*>(a1, 0x50);
            if (v14 != 0) {
                HeapFree(v14);
            }
        }
    }
    At<void*>(a1, 0x48) = (u8*)r0 + 0x10;
    At<u64>(a1, 0x50) = r0;
    At<u64>(a1, 0x58) = m2;
    u64 v21 = self->mUnk60;
    u64 v22 = self->mUnk68;
    At<u32>(a1, 0x70) = self->mUnk70;
    At<u64>(a1, 0x60) = v21;
    At<u64>(a1, 0x68) = v22;
    At<u8>(a1, 0x74) = (u8)self->mUnk74;
    At<u8>(a1, 0x75) = (u8)self->mUnk75;
    At<u8>(a1, 0x76) = (u8)self->mUnk76;
    At<u8>(a1, 0x77) = (u8)self->mUnk77;
    At<u8>(a1, 0x78) = (u8)self->mUnk78;
    At<u8>(a1, 0x79) = (u8)self->mUnk79;
    At<u8>(a1, 0x7A) = (u8)self->mUnk7A;
    At<u8>(a1, 0x7B) = (u8)self->mUnk7B;
    At<u8>(a1, 0x7C) = (u8)self->mUnk7C;
}

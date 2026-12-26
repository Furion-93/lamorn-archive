// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
Pair2 ReservePacked12HeapArray(void*, u64) __asm__("_Z24ReservePacked12HeapArrayP9HeapArrayI8Packed12Em");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj151B00 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg2_151B00 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
};

void Fn_7100151B00(Obj151B00* self, u64 a1, Arg2_151B00* a2) __asm__("Fn_7100151B00");

// 0x7100151B00
void Fn_7100151B00(Obj151B00* self, u64 a1, Arg2_151B00* a2) {
    u64 v0 = (u64)(s32)self->mUnk04;
    self->mUnk00 = 0;
    if (v0 < (u64)a1) {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 1));
        u64 t1 = t0 << 2;
        u64 m18;
        u64 m23;
        if (t1 == 0) {
            m18 = self->mUnk08;
            m23 = 0;
        } else {
            u64 r0 = AllocArrayTagged(t1, kAllocTag, 0);
            u64 v2 = (u64)(s32)self->mUnk00;
            u64 v3 = self->mUnk08;
            u64 m3;
            if ((u32)v2 != 0) {
                u64 t3 = (v2 + (v2 << 1)) << 2;
                u64 l0 = 0;
                for (;;) {
                    u64 t4 = v3 + l0;
                    u64 t5 = r0 + l0;
                    u64 v4 = At<u64>(t4, 0);
                    At<u32>(t5, 0x8) = At<u32>(t4, 0x8);
                    At<u64>(t5, 0) = v4;
                    if (t3 != (u64)((u8*)l0 + 0xC)) {
                        l0 = (u64)l0 + 0xC;
                        continue;
                    }
                    break;
                }
                m3 = self->mUnk08;
            } else {
                m3 = v3;
            }
            m18 = m3;
            m23 = r0;
        }
        if (m18 != 0) {
            HeapFree((void*)m18);
        }
        self->mUnk08 = m23;
        self->mUnk04 = (u32)a1;
    }
    if ((u64)a1 != 0) {
        u64 l3 = a1;
        u64 l4 = 4;
        for (;;) {
            u32 v13 = self->mUnk00;
            u32 v14 = self->mUnk04;
            u32 m103;
            u64 m102;
            if ((s32)v13 >= (s32)v14) {
                u64 t13 = (u64)(s32)((v14 == 0) ? (u32)l4 : (v14 << 1));
                Pair2 p2 = ReservePacked12HeapArray(self, t13);
                u64 y2 = p2.y;
                m103 = self->mUnk00;
                m102 = 4;
            } else {
                m103 = v13;
                m102 = l4;
            }
            u64 v16 = self->mUnk08;
            u64 t15 = l3 - 1;
            self->mUnk00 = m103 + 1;
            u32 v17 = a2->mUnk08;
            u64 t16 = v16 + (u64)(s64)(s32)m103 * (u64)(s64)(s32)0xCu;
            u64 v18 = a2->mUnk00;
            At<u32>(t16, 0x8) = v17;
            At<u64>(t16, 0) = v18;
            if (l3 == 1) {
                break;
            }
            l3 = t15;
            l4 = m102;
        }
    }
}

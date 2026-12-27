// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 FindSortedU32(u64, u64, u64) __asm__("_Z13FindSortedU32PKjS0_S0_");

struct Obj12A0154 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

void Fn_71012A0154(Obj12A0154* self, u64 a1) __asm__("Fn_71012A0154");

// 0x71012A0154
void Fn_71012A0154(Obj12A0154* self, u64 a1) {
    u64 v0 = self->mUnk08;
    u64 r0 = FindSortedU32(v0, ((u64)((u64)&((Words<0x4>*)v0)[((u64)(s32)self->mUnk00)])), a1);
    u64 v2 = self->mUnk08;
    u64 t1 = (u64)((u64)&((Words<0x4>*)v2)[((u64)(s32)self->mUnk00)]);
    asm("" : "+r"(t1));
    if (t1 != r0) {
        u64 t3 = (u64)((s64)(r0 - v2) >> 2);
        u64 m7;
        if (t1 == (u64)((u8*)r0 + 0x4)) {
            m7 = t3;
        } else {
            u64 l0 = t3;
            asm("" : "+r"(l0));
            for (;;) {
                u64 t4 = (u64)((u64)((u8*)v2 + 0x4) + (l0 << 2));
                asm("" : "+r"(t4));
                l0 = l0 + 0x1;
                asm volatile("" : "+r"(l0) : : "memory");
                At<u32>((void*)t4, -4) = At<u32>((void*)t4, 0);
                if ((t4 + 4) != ((u64)((u64)&((Words<0x4>*)(u64)(self->mUnk08))[((u64)(s32)self->mUnk00)]))) {
                    continue;
                }
                break;
            }
            m7 = l0;
        }
        self->mUnk00 = (u32)m7;
        u64 v7 = self->mUnk18;
        u64 t7 = (u64)((u64)&((Words<0x4>*)v7)[t3]);
        u64 t8 = (u64)((u64)&((Words<0x4>*)v7)[((u64)(s32)self->mUnk10)]);
        asm("" : "+r"(t8));
        u64 m14;
        if (t8 == (t7 + 4)) {
            m14 = t3;
        } else {
            u64 l1 = t3;
            for (;;) {
                u64 t10 = (u64)(((u64)((u8*)((u64)((u8*)v7 + 0x4)) + (u64)((l1 << 2)))));
                At<u32>((void*)t10, -4) = At<u32>((void*)t10, 0);
                l1 = l1 + 0x1;
                asm("" : "+r"(l1));
                if ((t10 + 4) != ((u64)((u64)&((Words<0x4>*)(u64)(self->mUnk18))[((u64)(s32)self->mUnk10)]))) {
                    continue;
                }
                break;
            }
            m14 = l1;
        }
        self->mUnk10 = (u32)m14;
    }
}

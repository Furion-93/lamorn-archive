// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 Free(u64) __asm__("_Z4FreePv");
void MoveInlineVec125E144(u64, void*) __asm__("_Z20MoveInlineVec125E144P16InlineVec125E144S0_");

struct Obj125E08C {
    u32 mUnk00;  // 0x00
};

u64 Fn_710125E08C(Obj125E08C* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_710125E08C");

// 0x710125E08C
u64 Fn_710125E08C(Obj125E08C* self, u64 a1, u64 a2, f32 f0) {
    if (!((u64)a1 == (u64)a2)) {
        u64 m4;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = a1;
        for (;;) {
            f32 r0 = Free(At<u64>((void*)l2, 0x70));
            if ((u64)((u8*)l2 + 0x80) != (u64)a2) {
                l0 = r0;
                l1 = 0;
                l2 = (u64)(u8*)l2 + 0x80;
                continue;
            }
            m4 = 0;
            break;
        }
        u64 v1 = (u64)(s32)self->mUnk00;
        u64 t0 = (u64)((u64)a1 - (u64)((u8*)self + 0x8));
        u64 t1 = (u64)((s64)t0 >> 7);
        u64 t2 = (u64)((u64)((u8*)self + 0x8) + (v1 << 7));
        u64 m21;
        if (t2 == (u64)a2) {
            m21 = t1;
        } else {
            u64 t3 = (u64)((u64)&((Words<0x80>*)(u64)self)[t1]);
            u64 t4 = (u64)(t3 + 0x10ull);
            u64 l3 = m4;
            u64 l4 = a2;
            u64 l5 = t4;
            u64 l6 = t1;
            for (;;) {
                At<u32>((void*)l5, -8) = At<u32>((void*)l4, 0);
                MoveInlineVec125E144(l5, (u8*)l4 + 0x8);
                u64 r2 = ((u64 (*)(u64))Free)(At<u64>((void*)l4, 0x70));
                u64 v4 = (u64)(s32)self->mUnk00;
                l4 = l4 + 0x80;
                l6 = l6 + 0x1;
                asm volatile("" : "+r"(l4), "+r"(l6) : : "memory");
                u64 t5 = (u64)((u64)((u8*)self + 0x8) + (v4 << 7));
                l5 = l5 + 0x80;
                if ((u64)((u8*)l4) != t5) {
                    l3 = r2;
                    continue;
                }
                break;
            }
            m21 = l6;
        }
        self->mUnk00 = (u32)m21;
    }
    return a1;
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 Free(u64) __asm__("_Z4FreePv");
void MoveInlineVec125E144(u64, void*) __asm__("_Z20MoveInlineVec125E144P16InlineVec125E144S0_");

struct Obj125DFD0 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

u64 Fn_710125DFD0(Obj125DFD0* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_710125DFD0");

// 0x710125DFD0
u64 Fn_710125DFD0(Obj125DFD0* self, u64 a1, u64 a2, f32 f0) {
    if (!((u64)a1 == (u64)a2)) {
        u64 l2 = a1;
        for (;;) {
            Free(At<u64>((void*)l2, 0x70));
            if ((u64)((u8*)l2 + 0x80) != (u64)a2) {
                l2 = (u64)(u8*)l2 + 0x80;
                continue;
            }
            break;
        }
        u64 v1 = self->mUnk08;
        u64 t1 = (u64)((Words<0x80>*)a1 - (Words<0x80>*)v1);
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 t2 = (u64)((u64)&((Words<0x80>*)v1)[v2]);
        u64 m22;
        if (t2 == (u64)a2) {
            m22 = t1;
        } else {
            u64 t3 = (u64)((u64)&((Words<0x80>*)v1)[t1]);
            u64 t4 = (u64)(t3 + 8);
            u64 l4 = a2;
            u64 l5 = t4;
            u64 l6 = t1;
            for (;;) {
                At<u32>((void*)l5, -8) = At<u32>((void*)l4, 0);
                MoveInlineVec125E144(l5, (u8*)l4 + 0x8);
                ((u64 (*)(u64))Free)(At<u64>((void*)l4, 0x70));
                u64 v5 = self->mUnk08;
                u64 v6 = (u64)(s32)self->mUnk00;
                l4 = l4 + 0x80;
                l6 = l6 + 0x1;
                asm volatile("" : "+r"(l4), "+r"(l6) : : "memory");
                u64 t5 = (u64)((u64)&((Words<0x80>*)v5)[v6]);
                l5 = l5 + 0x80;
                if ((u64)((u8*)l4) != t5) {
                    continue;
                }
                break;
            }
            m22 = l6;
        }
        self->mUnk00 = (u32)m22;
    }
    return a1;
}

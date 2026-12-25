// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_MoveInlineVec125E144(u64, void*) __asm__("_Z20MoveInlineVec125E144P16InlineVec125E144S0_");

struct Obj125E08C {
    u32 mUnk00;  // 0x00
};

u64 Fn_710125E08C(Obj125E08C* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_710125E08C");

// 0x710125E08C
u64 Fn_710125E08C(Obj125E08C* self, u64 a1, u64 a2, f32 f0) {
    if (!((u64)a1 == (u64)a2)) {
        u64 m4;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = a1;
        for (;;) {
            u64 v0 = At<u64>((void*)l2, 0x70);
            f32 r0 = Fn_Free(v0);
            if ((u64)(u64)((u8*)l2 + 0x80) != (u64)a2) {
                f32 nl0 = r0;
                u64 nl1 = 0x0;
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x80;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m4 = 0x0;
                break;
            }
        }
        u64 v1 = (u64)(s32)self->mUnk00;
        u64 t0 = (u64)((u64)a1 - (u64)(u64)((u8*)self + 0x8));
        u64 t1 = (u64)((s64)t0 >> 7);
        u64 t2 = (u64)((u64)(u64)((u8*)self + 0x8) + (v1 << 7));
        u64 m21;
        if (t2 == (u64)a2) {
            m21 = t1;
        } else {
            u64 t3 = (u64)((u64)(u64)self + (t1 << 7));
            u64 t4 = (u64)(t3 + 0x10ull);
            u64 l3 = m4;
            u64 l4 = a2;
            u64 l5 = t4;
            u64 l6 = t1;
            for (;;) {
                u32 v2 = At<u32>((void*)l4, 0x0);
                At<u32>((void*)l5, -0x8) = v2;
                Fn_MoveInlineVec125E144(l5, (u8*)l4 + 0x8);
                u64 v3 = At<u64>((void*)l4, 0x70);
                u64 r2 = ((u64 (*)(u64))Fn_Free)(v3);
                u64 v4 = (u64)(s32)self->mUnk00;
                u64 t5 = (u64)((u64)(u64)((u8*)self + 0x8) + (v4 << 7));
                if ((u64)(u64)((u8*)l4 + 0x80) != t5) {
                    u64 nl3 = r2;
                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x80;
                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x80;
                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x1;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    break;
                }
            }
            m21 = (u64)(u64)(u8*)l6 + 0x1;
        }
        self->mUnk00 = (u32)m21;
    }
    return a1;
}

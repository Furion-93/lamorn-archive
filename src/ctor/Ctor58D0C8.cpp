// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_710058CFB4(u64) __asm__("Fn_710058CFB4");
void Fn_memcpy(u64, void*, u64) __asm__("memcpy");

struct Obj58D0C8 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
};

u64 Fn_710058D0C8(Obj58D0C8* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_710058D0C8");

// 0x710058D0C8
u64 Fn_710058D0C8(Obj58D0C8* self, u64 a1, u64 a2, f32 f0) {
    if (!((u8*)a1 == (u8*)a2)) {
        u64 m4;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = a1;
        for (;;) {
            f32 r0 = Fn_710058CFB4(l2);
            if ((u8*)((u8*)l2 + 0x40) != (u8*)a2) {
                f32 nl0 = r0;
                u64 nl1 = 0x0;
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x40;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m4 = 0x0;
                break;
            }
        }
        u64 v0 = self->mUnk08;
        u64 t0 = (u64)((u64)a1 - v0);
        u64 t1 = (u64)((s64)t0 >> 6);
        u64 v1 = (u64)(s32)self->mUnk00;
        u64 t2 = (u64)(v0 + (v1 << 6));
        u64 m23;
        if ((u8*)t2 == (u8*)a2) {
            m23 = t1;
        } else {
            u64 t3 = (u64)(v0 + (t1 << 6));
            u64 t4 = (u64)(t3 + 0xCull);
            u64 l3 = m4;
            u64 l4 = a2;
            u64 l5 = t4;
            u64 l6 = t1;
            for (;;) {
                u64 v2 = At<u64>((void*)l4, 0x0);
                At<u64>((void*)l4, 0x0) = 0x0;
                At<u64>((void*)l5, -0xC) = v2;
                u32 v3 = At<u32>((void*)l4, 0x8);
                At<u32>((void*)l4, 0x8) = 0xFFFFFFFF;
                At<u32>((void*)l5, -0x4) = v3;
                Fn_memcpy(l5, (u8*)l4 + 0xC, 0x2D);
                u64 r2 = ((u64 (*)(u64))Fn_710058CFB4)(l4);
                u64 v4 = self->mUnk08;
                u64 v5 = (u64)(s32)self->mUnk00;
                u64 t5 = (u64)(v4 + (v5 << 6));
                if ((u8*)((u8*)l4 + 0x40) != (u8*)t5) {
                    u64 nl3 = r2;  // cold
                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x40;  // cold
                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x40;  // cold
                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x1;  // cold
                    l3 = nl3;  // cold
                    l4 = nl4;  // cold
                    l5 = nl5;  // cold
                    l6 = nl6;  // cold
                    continue;  // cold
                } else {
                    break;
                }
            }
            m23 = (u64)(u64)(u8*)l6 + 0x1;
        }
        self->mUnk00 = (u32)m23;
    }
    return a1;
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 DestroyBlockTable726F20(u64) __asm__("_ZN16BlockTable726F20D1Ev");

struct Obj726E28 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

u64 Fn_7100726E28(Obj726E28* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7100726E28");

// 0x7100726E28
[[gnu::cold]] u64 Fn_7100726E28(Obj726E28* self, u64 a1, u64 a2, f32 f0) {
    if (!((u64)a1 == (u64)a2)) {
        u64 m4;
        u64 l1 = (u64)self;
        u64 l2 = a1;
        f32 l0 = f0;
        for (;;) {
            f32 r0 = DestroyBlockTable726F20(l2);
            if ((u8*)(l2 + 0x28) != (u8*)a2) {
                l0 = r0;
                l1 = 0;
                l2 = (u64)((u64)l2 + 0x28);
                continue;
            }
            m4 = 0;
            break;
        }
        u64 v0 = self->mUnk08;
        u64 t0 = (u64)((u64)a1 - v0);
        u64 t3 = (u64)((s64)t0 / 40);
        u64 v1 = (u64)(s32)self->mUnk00;
        u64 m21;
        u64 t4 = (u64)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x28u);
        auto lhs = t4;
        auto rhs = (u64)a2;
        if (rhs == lhs) {
            m21 = t3;
        } else {
            u64 t5 = (u64)(v0 + t3 * 0x28ull);
            u64 t6 = (u64)(t5 + 0x10ull);
            u64 l4 = a2;
            u64 l3 = m4;
            u64 l5 = t3;
            u64 l6 = t6;
            for (;;) {
                At<u32>((void*)l6, -0x10) = At<u32>((void*)l4, 0);
                At<u32>((void*)l6, -0xC) = At<u32>((void*)l4, 0x4);
                At<u64>((void*)l6, -8) = At<u64>((void*)l4, 0x8);
                At<u64>((void*)l4, 0) = 0;
                At<u64>((void*)l4, 0x8) = 0;
                At<u32>((void*)l6, 0) = At<u32>((void*)l4, 0x10);
                At<u32>((void*)l6, 0x4) = At<u32>((void*)l4, 0x14);
                At<u64>((void*)l6, 0x8) = At<u64>((void*)l4, 0x18);
                At<u64>((void*)l4, 0x10) = 0;
                At<u64>((void*)l4, 0x18) = 0;
                u64 r1 = ((u64 (*)(u64))DestroyBlockTable726F20)(l4);
                u64 v8 = self->mUnk08;
                l4 = (u64)l4 + 0x28;
                l5 = l5 + 1;
                asm volatile("" : "+r"(l4), "+r"(l5) : : "memory");
                u64 v9 = (u64)(s32)self->mUnk00;
                u64 t7 = (u64)(v8 + (u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0x28u);
                if (l4 != t7) {
                    l3 = r1;  // cold
                    l6 = (u64)((u64)l6 + 0x28);  // cold
                    continue;  // cold
                }
                break;
            }
            m21 = l5;
        }
        self->mUnk00 = (u32)m21;
    }
    return a1;  // warm 1
}

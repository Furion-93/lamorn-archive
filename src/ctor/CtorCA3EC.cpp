// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u64 Fn_71000CA500(void*, u64, void*) __asm__("Fn_71000CA500");
Result QuatPosToMatrix285734(u64, void*) __asm__("_Z21QuatPosToMatrix285734PKfS0_");
void RawMemcpy(void*, void*, u32) __asm__("memcpy");

struct ObjCA3EC {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x208];
    u32 mUnk210;  // 0x210
    u8 mPad214[0x4];
    u64 mUnk218;  // 0x218
};

void InitCA3EC(ObjCA3EC* self, f32 f0);

// 0x71000CA3EC
[[gnu::cold]] void InitCA3EC(ObjCA3EC* self, f32 f0) {
    alignas(4) u8 loc3C[0x34];  // count 1000
    alignas(4) u8 locC[0x30];  // count 1000
    u32 v0 = self->mUnk210;  // count 1000
    u64 m13;  // count 1000
    if (v0 == 0) {  // count 1000
    } else {
        u64 v1 = self->mUnk218;  // count 1000
        u64 l1 = (u64)self;  // count 1000
        u64 l2 = v1;  // count 1000
        bool again;  // count 1000
#pragma nounroll
        do {  // count 1000
            f32 v2 = At<f32>(l2, 0x28);  // count 10000
            f32 m1;  // count 10000
            f32 m2;  // count 10000
            if (!(v2 > 0.0f)) {  // count 10000
                m1 = v2;  // count 10000
                m2 = f0;  // count 10000
            } else {
                f32 t0 = v2 - f0;  // count 10000
                At<f32>(l2, 0x28) = t0;  // count 10000
                if (t0 <= 0.0f) {  // count 10000
                    m2 = -t0;  // count 3000
                } else {
                    asm volatile("" : : "r"(self));  // count 10000
                    m2 = f0;  // count 10000
                }
                m1 = t0;  // count 10000
            }
            u64 m7;  // count 10000
            u64 m6;  // count 10000
            if (!(m1 <= 0.0f)) {  // count 10000
                m7 = (u64)l2 + 0x30;  // count 10000
                m6 = l1;  // count 10000
            } else {
                new (locC) Result(QuatPosToMatrix285734(l2, (u8*)l2 + 0x1C));  // count 10000
                At<u8>(loc3C, 0x30) = 1;  // count 10000
                RawMemcpy(loc3C, locC, 0x30);  // count 10000
                u64 v4 = At<u64>(self->mUnk00, 0x130);  // count 10000
                u64 r2 = ((u64 (*)(void*, u32, void*, u32, u32))v4)(self, 0xFFFFFFFF, loc3C, 0, 0);  // count 10000
                f32 t2 = At<f32>(l2, 0x2C) - m2;  // count 10000
                At<f32>(l2, 0x2C) = t2;  // count 10000
                if (t2 <= 0.0f) {  // count 10000
                    u64 r3 = Fn_71000CA500((u8*)self + 0x210, l2, (u8*)l2 + 0x30);  // count 10000
                    m7 = l2;  // count 10000
                    m6 = r3;  // count 10000
                } else {
                    m7 = (u64)l2 + 0x30;  // count 10000
                    m6 = r2;  // count 10000
                }
            }
            u64 v6 = self->mUnk218;  // count 10000
            u64 v7 = (u64)(s32)self->mUnk210;  // count 10000
            u64 t3 = v6 + (u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x30u;  // count 10000
            again = m7 != t3;  // count 10000
            m13 = m6;  // count 10000
            l1 = m6;  // count 10000
            l2 = m7;  // count 10000
        } while (again);
    }
}

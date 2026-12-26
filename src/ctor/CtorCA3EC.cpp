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

u64 InitCA3EC(ObjCA3EC* self, f32 f0);

// 0x71000CA3EC
u64 InitCA3EC(ObjCA3EC* self, f32 f0) {
    alignas(4) u8 loc3C[0x34];
    alignas(4) u8 locC[0x30];
    u32 v0 = self->mUnk210;
    u64 m13;
    if (v0 == 0) {
        m13 = (u64)self;
    } else {
        u64 v1 = self->mUnk218;
        u64 m9;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = v1;
        bool again;
#pragma nounroll
        do {  // warm 10
            f32 v2 = At<f32>(l2, 0x28);  // warm 10
            f32 m1;  // warm 10
            f32 m2;  // warm 10
            if (!(v2 > 0.0f)) {  // warm 10
                m1 = v2;  // warm 10
                m2 = f0;  // warm 10
            } else {
                f32 t0 = v2 - f0;  // warm 10
                At<f32>(l2, 0x28) = t0;  // warm 10
                f32 m0;  // warm 10
                if (t0 <= 0.0f) {  // warm 10
                    m0 = -t0;  // warm 10
                } else {
                    m0 = f0;  // warm 10
                }
                m1 = t0;  // warm 10
                m2 = m0;  // warm 10
            }
            u64 m7;  // warm 10
            u64 m6;  // warm 10
            if (!(m1 <= 0.0f)) {  // warm 10
                m7 = (u64)l2 + 0x30;  // warm 10
                m6 = l1;  // warm 10
            } else {
                new (locC) Result(QuatPosToMatrix285734(l2, (u8*)l2 + 0x1C));  // warm 10
                At<u8>(loc3C, 0x30) = 1;  // warm 10
                RawMemcpy(loc3C, locC, 0x30);  // warm 10
                u64 v4 = At<u64>(self->mUnk00, 0x130);  // warm 10
                u64 r2 = ((u64 (*)(void*, u32, void*, u32, u32))v4)(self, 0xFFFFFFFF, loc3C, 0, 0);  // warm 10
                f32 t2 = At<f32>(l2, 0x2C) - m2;  // warm 10
                At<f32>(l2, 0x2C) = t2;  // warm 10
                u64 m5;  // warm 10
                u64 m3;  // warm 10
                if (t2 <= 0.0f) {  // warm 10
                    u64 r3 = Fn_71000CA500((u8*)self + 0x210, l2, (u8*)l2 + 0x30);  // warm 10
                    m5 = l2;  // warm 10
                    m3 = r3;  // warm 10
                } else {
                    m5 = (u64)l2 + 0x30;  // warm 10
                    m3 = r2;  // warm 10
                }
                m7 = m5;  // warm 10
                m6 = m3;  // warm 10
            }
            u64 v6 = self->mUnk218;  // warm 10
            u64 v7 = (u64)(s32)self->mUnk210;  // warm 10
            u64 t3 = v6 + (u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x30u;  // warm 10
            again = m7 != t3;  // warm 10
            m9 = m6;  // warm 10
            l1 = m6;  // warm 10
            l2 = m7;  // warm 10
        } while (again);  // warm 10
        m13 = m9;
    }
    return m13;
}

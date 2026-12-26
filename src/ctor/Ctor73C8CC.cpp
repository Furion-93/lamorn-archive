// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

struct Floats2f {
    f32 f0, f1;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u64 Fn_71005FD578(u64, void*, f32, f32) __asm__("Fn_71005FD578");
u64 Fn_710073C9D4(u64, void*) __asm__("Fn_710073C9D4");
Result Fn_710073CA80(void*, u64) __asm__("Fn_710073CA80");
u64 SharedEntry30Vector_Erase(u64, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");
Floats2f RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj73C8CC {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    u64 mUnk40;  // 0x40
    f32 mUnk48;  // 0x48
    f32 mUnk4C;  // 0x4C
    u32 mUnk50;  // 0x50
};

u64 Init73C8CC(Obj73C8CC* self, u8* a1, f32 f0);

// 0x710073C8CC
u64 Init73C8CC(Obj73C8CC* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x80];
    u8* v0 = (u8*)self->mUnk10;
    u32 v1 = At<u32>(v0, 0x50);
    u64 m14;
    if (v1 != 0) {
        u64 v2 = At<u64>(v0, 0x58);  // warm 1
        u64 m7;  // warm 1
        f32 l0 = f0;  // warm 1
        u64 l1 = (u64)self;  // warm 1
        u64 l2 = v2;  // warm 1
        u64 l3 = 0x30;  // warm 1
        u64 l4 = v2;  // warm 1
        u64 l5 = (u64)v0 + 0x40;  // warm 1
        u64 l6 = (u64)v1;  // warm 1
        for (;;) {  // warm 1
            u32 v3 = At<u8>(l2, 0x28);  // warm 1
            u64 m5;  // warm 1
            u64 m2;  // warm 1
            u64 m3;  // warm 1
            u64 m1;  // warm 1
            u64 m0;  // warm 1
            u64 m4;  // warm 1
            if (((v3 >> 1) & 1) == 0) {  // warm 1
                At<u64>(frame, 0x68) = l5;  // warm 1
                u64 r0 = SharedEntry30Vector_Erase(l5, l2, (u8*)l2 + 0x30);  // warm 1
                u64 v4 = At<u64>(frame, 0x68);  // warm 1
                u64 v5 = At<u64>(v0, 0x58);  // warm 1
                m5 = (u64)At<u32>(v0, 0x50);  // warm 1
                m2 = 0x30;  // warm 1
                m3 = v5;  // warm 1
                m1 = r0;  // warm 1
                m0 = r0;  // warm 1
                m4 = v4;  // warm 1
            } else {
                m5 = l6;  // cold
                m2 = l3;  // cold
                m3 = l4;  // cold
                m1 = (u64)((u64)l2 + 0x30);  // cold
                m0 = l1;  // cold
                m4 = l5;  // cold
            }
            u64 t0 = m3 + (u64)(s64)(s32)(u32)m5 * (u64)(s64)(s32)(u32)m2;  // cold
            if (m1 == t0) {  // cold
                m7 = m1;  // cold
                break;
            } else {
                l1 = m0;  // cold
                l2 = m1;  // cold
                l3 = m2;  // cold
                l4 = m3;  // cold
                l5 = m4;  // cold
                l6 = m5;  // cold
                continue;
            }
        }
        m14 = m7;  // cold
    } else {
        m14 = (u64)a1;
    }
    u8* v7 = (u8*)self->mUnk30;
    f32 v8 = At<f32>(v7, 0xC);
    f32 v9 = At<f32>(v7, 0x18);
    f32 v10 = At<f32>(v7, 0x1C);
    u64 v11 = At<u64>(v7, 0x10);
    self->mUnk38 = v8;
    self->mUnk3C = v8;
    self->mUnk40 = v11;
    self->mUnk48 = v9;
    self->mUnk4C = v10;
    self->mUnk50 = FloatBits(1.0f);
    new (frame) Result(Fn_710073CA80((u8*)self + 0x38, m14));
    Floats2f r2 = RawMemcpy((u8*)self + 0x54, frame, 0x50);
    u32 v12 = self->mUnk1C;
    u8* t1 = (u8*)((u64)(a1) + 0x6F0280ull);
    u64 v14 = (u64)VtableEntry(t1, 0x48);
    u64 m20;
    if ((v12 & 0xF8u) == 0xD8u) {
        u64 r3 = Fn_710073C9D4(v14, self);
        m20 = r3;
    } else {
        u64 r4 = Fn_71005FD578(v14, self, r2.f0, r2.f1);
        m20 = r4;
    }
    return m20;
}

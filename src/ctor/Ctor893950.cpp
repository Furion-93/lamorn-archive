// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result Fn_71008939E0(void*) __asm__("Fn_71008939E0");
f32 RandomRangeF(u64, f32, f32) __asm__("_Z12RandomRangeFPjff");

struct Obj893950;

struct Arg2_893950 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
};

f32 Fn_7100893950(Obj893950* self, u32 a1, Arg2_893950* a2) __asm__("Fn_7100893950");

// 0x7100893950
f32 Fn_7100893950(Obj893950* self, u32 a1, Arg2_893950* a2) {
    // frame: entry sp - 0x30
    alignas(16) u8 frame[0x30];
    f32 m8;
    u64 m12;
    if ((u32)((u32)a1 & 0xFFu) == 0) {
        f32 v0 = a2->mUnk00;  // cold
        m8 = (a2->mUnk04 + v0) * 0.5f;  // cold
        m12 = (u64)self;  // cold
    } else {
        new (frame) Result(Fn_71008939E0(self));
        u64 v4 = At<u64>(frame, 0);
        f32 r1 = RandomRangeF(v4, a2->mUnk04, a2->mUnk00);
        u32 m1 = DROP_REF_COUNT(At<u64>(frame, 0x8));
        f32 m2;
        u64 m6;
        if ((s32)m1 <= 0) {
            u64 v6 = At<u64>(frame, 0x8);  // cold
            At<f32>(frame, 0x2C) = r1;  // cold
            u64 v8 = At<u64>(At<u64>(v6, 0), 0x8);  // cold
            u64 r2 = ((u64 (*)(u64))v8)(v6);  // cold
            m2 = At<f32>(frame, 0x2C);  // cold
            m6 = r2;  // cold
        } else {
            m2 = r1;
            m6 = 0;
        }
        m8 = m2;
        m12 = m6;
    }
    return m8;
}

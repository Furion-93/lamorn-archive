// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "util/Opaque.h"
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
[[gnu::cold]] f32 Fn_7100893950(Obj893950* self, u32 a1, Arg2_893950* a2) {  // hot 100000
    // frame: entry sp - 0x30
    alignas(8) u8 frame[0xC];
    alignas(8) u8 frameb[0x4];
    f32 m8;
    u64 m12;
    if (0 == (u32)((u32)a1 & 0xFFu)) {
        m8 = (a2->mUnk04 + (f32)(a2->mUnk00)) * 0.5f;  // cold
        m12 = Opaque((u64)self);  // cold
    } else {
        new (frame) Result(Fn_71008939E0(self));
        f32 m2;
        u64 m6;
        f32 r1 = RandomRangeF(At<u64>(frame, 0), a2->mUnk04, a2->mUnk00);
        if ((s32)(u32)(DROP_REF_COUNT(At<u64>(frame, 0x8))) <= 0) {
            u64 v6 = At<u64>(frame, 0x8);  // cold
            At<f32>(frameb, 0x0) = r1;  // cold
            u32 r2 = ((u64 (*)(u64))(At<u64>(At<u64>(v6, 0), 0x8)))(v6);  // cold
            m2 = At<f32>(frameb, 0x0);  // cold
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

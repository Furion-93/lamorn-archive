// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

struct ObjE53CA0 {
    u8 mPad00[0x2];
    u16 mUnk02;  // 0x02
};

f32 GetE53CA0(ObjE53CA0* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
              f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100E53CA0
[[gnu::cold]] f32 GetE53CA0(ObjE53CA0* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0,
                f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u8* t0 = (u8*)self + (u64)(s16)self->mUnk02;
    s32 v1 = (s16)At<u16>(t0, 0);
    f32 best;
    if (v1 <= 0) {  // cold
        best = 0.0f;  // cold
    } else {
        best = 0.0f;
        u64 left = (u64)(u32)v1 & 0xFFFF;
        u8* it = t0 + 2;
        do {
            u32 index = At<u32>(it + ((u64)(s64)(s16)At<u16>(t0, 0) << 2), 0);
            u64 v6 = At<u64>(At<u8*>(At<u8*>(a1, 0x8), 0x48) + ((u64)index << 3), 0);
            f32 r0 = ((f32 (*)(u64, void*, u64))VtableEntry(v6, 0x70))(v6, a1, a2);
            best = (r0 - best >= 0.0f) ? r0 : best;
            it += 4;
            --left;
        } while (left != 0);
    }
    return best;
}

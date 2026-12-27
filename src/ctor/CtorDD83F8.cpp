// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/HeapFreeSel.h"
#include "shapes/HeapFreeCold.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"


struct ObjDD83F8 {
    u8 mPad00[0x38];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
};

void InitDD83F8(ObjDD83F8* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100DD83F8
void InitDD83F8(ObjDD83F8* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64* it = (u64*)self->mUnk40;
    s64 n = (s32)self->mUnk38;
    if ((u32)n != 0) {
        u64* end = it + n * 2;
#pragma nounroll
        do {
            if ((s32)DROP_REF_COUNT(it[1]) <= 0) {
                u64 ref = it[1];
                ((void (*)(u64))VtableEntry(ref, 0x8))(ref);
            }
            it += 2;
        } while (it != end);
        it = (u64*)self->mUnk40;
    }
    self->mUnk38 = 0;
    asm volatile("" ::: "memory");
    if (it != 0) {  // warm 1
        HeapFreeNonNull((void*)it);  // warm 1
    }
    HeapFreeNonNull(self);
}

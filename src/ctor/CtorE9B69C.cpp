// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/HeapFreeSel.h"
#include "shapes/HeapFreeCold.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017B9540[] __asm__("g_71017B9540");

struct ObjE9B69C {
    void* mVtable;  // 0x00
    u8 mPad08[0x10];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
};

void InitE9B69C(ObjE9B69C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100E9B69C
void InitE9B69C(ObjE9B69C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64* it = (u64*)self->mUnk20;
    self->mVtable = Vtable_71017B9540;
    s64 n = (s32)self->mUnk18;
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
        it = (u64*)self->mUnk20;
    }
    if (it != 0) {  // warm 1
        HeapFreeNonNull((void*)it);  // warm 1
    }
    HeapFreeNonNull(self);
}

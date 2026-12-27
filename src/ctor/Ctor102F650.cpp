// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/HeapFreeSel.h"
#include "shapes/HeapFreeCold.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8* const Got_7101822F48 __asm__("g_7101822F48");

struct Obj102F650 {
    void* mUnk00;  // 0x00
    u8 mPad08[0x18];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u64 mUnk28;  // 0x28
};

void Init102F650(Obj102F650* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710102F650
void Init102F650(Obj102F650* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u8* vt = Got_7101822F48;
    asm volatile("" ::: "memory");
    u64* it = (u64*)self->mUnk28;
    self->mUnk00 = vt + 0x10;
    s64 n = (s32)self->mUnk20;
    if ((u32)n != 0) {
        u64 left = (u64)n << 3;
#pragma nounroll
        do {
            u64 obj = *it;
            if (obj != 0) {
                ((void (*)(u64))VtableEntry(obj, 0x8))(obj);
            }
            it += 1;
            asm("" : "+r"(it), "+r"(left));
            left -= 8;
        } while (left != 0);
        it = (u64*)self->mUnk28;
    }
    self->mUnk20 = 0;
    asm volatile("" ::: "memory");
    if (it != 0) {  // warm 1
        HeapFreeNonNull((void*)it);  // warm 1
    }
    HeapFreeNonNull(self);
}

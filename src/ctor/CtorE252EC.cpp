// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/HeapFreeSel.h"
#include "shapes/HeapFreeCold.h"
#include "util/InlineRelease.h"

extern u8 Vtable_71017AE8D0[] __asm__("g_71017AE8D0");
f32 Fn_7100019F00(u64) __asm__("Fn_7100019F00");
void DestroyCountedBufferOwner70F650(void*) __asm__("_ZN24CountedBufferOwner70F650D1Ev");

struct ObjE252EC {
    void* mVtable;  // 0x00
    u8 mPad08[0x18];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u64 mUnk28;  // 0x28
};

void InitE252EC(ObjE252EC* self, f32 f0);

// 0x7100E252EC
void InitE252EC(ObjE252EC* self, f32 f0) {
    u64* it = (u64*)self->mUnk28;
    self->mVtable = Vtable_71017AE8D0;
    s64 n = (s32)self->mUnk20;
    if ((u32)n != 0) {
        u64 left = (u64)n << 4;
#pragma nounroll
        do {
            Fn_7100019F00((u64)it);
            it += 2;
            asm("" : "+r"(it), "+r"(left));
            left -= 16;
        } while (left != 0);
        it = (u64*)self->mUnk28;
    }
    if (it != 0) {  // warm 1
        HeapFreeNonNull((void*)it);  // warm 1
    }
    DestroyCountedBufferOwner70F650(self);
    HeapFreeNonNull(self);
}

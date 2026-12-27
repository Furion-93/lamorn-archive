// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "shapes/HeapFreeCold.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

Floats4f DestroyObj7217B4(void*) __asm__("_ZN9Obj7217B4D1Ev");

struct ObjF6A8DC {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u64 mUnk30;  // 0x30
};

void InitF6A8DC(ObjF6A8DC* self);

// 0x7100F6A8DC
[[gnu::cold]] void InitF6A8DC(ObjF6A8DC* self) {
    DestroyObj7217B4((u8*)self + 0x38);
    u64 v0 = self->mUnk30;
    u64 v1 = (u64)(s32)self->mUnk28;
    u64 m17;
    if ((u32)v1 == 0) {
        m17 = v0;
    } else {
        u8* t0 = (u8*)(v0 + (v1 << 4));
        u64 l5 = v0;
        for (;;) {
            if ((s32)DROP_REF_COUNT(At<u64>(l5, 0x8)) <= 0) {
                u64 v3 = At<u64>(l5, 0x8);
                Pair2 p1 = ((Pair2 (*)(u64))VtableEntry(v3, 0x8))(v3);
                u64 y1 = p1.y;
            }
            if ((u8*)((u64)l5 + 0x10) != t0) {
                l5 = (u64)l5 + 0x10;
                continue;
            }
            break;
        }
        m17 = self->mUnk30;
    }
    if ((u64)(self->mUnk20) == (u64)m17)
    At<void*>(self, 0x20) = (u8*)self + 0x18;  // warm 500
    else if (m17)  // warm 500
    HeapFree((void*)m17);  // warm 10
    if ((s32)DROP_REF_COUNT(self->mUnk10) <= 0) {
        u64 v15 = self->mUnk10;
        ((void (*)(u64))VtableEntry(v15, 0x8))(v15);
    }
    HeapFreeNonNull(self);
}

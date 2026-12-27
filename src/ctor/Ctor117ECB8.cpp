// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineBufRelease.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017FEAF8[] __asm__("g_71017FEAF8");

struct Obj117ECB8 {
    void* mVtable;  // 0x00
    u8 mPad08[0x40];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x20];
    u32 mUnk70;  // 0x70
    u8 mPad74[0x4];
    u64 mUnk78;  // 0x78
};

void Init117ECB8(Obj117ECB8* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                 f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710117ECB8
void Init117ECB8(Obj117ECB8* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                 f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk78;
    self->mVtable = Vtable_71017FEAF8;
    u64 v1 = (u64)(s32)self->mUnk70;
    if ((u32)v1 != 0) {  // count 1000
        u64* it = (u64*)v0;  // count 1000
        u64* end = it + v1 * 2;  // count 1000
#pragma nounroll
        do {  // count 1000
            if ((s32)DROP_REF_COUNT(it[1]) <= 0) {  // count 1000
                u64 ref = it[1];  // count 500
                ((void (*)(u64))VtableEntry(ref, 0x8))(ref);  // count 500
            }
            it += 2;  // count 1000
        } while (it != end);  // count 1000
    }
    InlineBufRelease((u8*)self + 0x60);
    ReleaseRefAtWarm1((u8*)self + 0x48);
    HeapFreeNonNull(self);
}

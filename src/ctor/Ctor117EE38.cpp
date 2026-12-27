// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineBufRelease.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017FEB28[] __asm__("g_71017FEB28");

struct Obj117EE38 {
    void* mVtable;  // 0x00
    u8 mPad08[0x30];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x20];
    u32 mUnk60;  // 0x60
    u8 mPad64[0x4];
    u64 mUnk68;  // 0x68
};

void Init117EE38(Obj117EE38* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                 f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710117EE38
void Init117EE38(Obj117EE38* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                 f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk68;
    self->mVtable = Vtable_71017FEB28;
    u64 v1 = (u64)(s32)self->mUnk60;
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
    InlineBufRelease((u8*)self + 0x50);
    ReleaseRefAtWarm1((u8*)self + 0x38);
    HeapFreeNonNull(self);
}

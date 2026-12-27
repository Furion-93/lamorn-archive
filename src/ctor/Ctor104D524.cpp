// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineBufRelease.h"
#include "util/HeapFreeSel.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

struct Obj104D524 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
};

void Init104D524(Obj104D524* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                 f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710104D524
void Init104D524(Obj104D524* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                 f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk20;
    u64 v1 = (u64)(s32)self->mUnk18;
    u64 data = v0;
    if ((u32)v1 != 0) {
        u64 t0 = v0 + (v1 << 4);  // warm 10
        u64 l11 = v0;  // warm 10
#pragma nounroll
        do {  // warm 10
            u32 m1 = __atomic_sub_fetch(&At<u32>(At<u64>(l11, 0x8), 0x8), 1, __ATOMIC_ACQ_REL);  // warm 10
            if ((s32)m1 <= 0) {  // warm 10
                u64 v3 = At<u64>(l11, 0x8);  // warm 5
                ((void (*)(u64))VtableEntry(v3, 0x8))(v3);  // warm 5
            }
            l11 = (u64)l11 + 0x10;  // warm 10
        } while (l11 != t0);  // warm 10
        data = self->mUnk20;  // warm 10
    }
    if (At<u64>(self, 0x10) == data)
        At<void*>(self, 0x10) = (u8*)self + 0x8;  // warm 500
    else if (data != 0)  // warm 500
        HeapFree((void*)data);  // warm 10
    HeapFreeNonNull(self);
}

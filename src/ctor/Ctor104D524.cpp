// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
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
    u64 m20;
    if ((u32)v1 != 0) {
        u64 t0 = v0 + (v1 << 4);  // warm 1
        u64 l11 = v0;  // warm 1
        do {  // warm 1
            ReleaseRefAt((u8*)l11 + 0x8);
            l11 = (u64)l11 + 0x10;
        } while (l11 != t0);
        m20 = self->mUnk20;  // warm 1
    } else {
        m20 = v0;
    }
    if (self->mUnk10 != m20) {
        if (m20 != 0) {  // cold
            HeapFreeSel((void*)m20);  // inline HeapFreeSel
        }
    } else {
        At<void*>(self, 0x10) = (u8*)self + 0x8;
    }
    HeapFreeSel(self);  // inline HeapFreeSel
}

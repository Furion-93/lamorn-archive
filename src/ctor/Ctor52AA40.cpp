// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

struct Obj52AA40 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

void Get52AA40(Obj52AA40* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710052AA40
void Get52AA40(Obj52AA40* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk18;
    u64 v1 = (u64)(s32)self->mUnk10;
    u64 m8;
    if ((u32)v1 == 0) {
        m8 = v0;
    } else {
        u64 t1 = (v1 + (v1 << 1)) << 3;
        u8 (*l10)[0x18] = (u8 (*)[0x18])((u64)v0 + 0x10);
        u8 (*e10)[0x18] = (u8 (*)[0x18])((u8*)l10 + (t1));
        for (; l10 != e10; ++l10) {
            u8* v2 = At<u8*>(l10, 0);
            if (v2 != 0) {
                HeapFree(v2);
            }
        }
        m8 = self->mUnk18;
    }
    if (m8 != 0) {
        HeapFree((void*)m8);
    }
    u8* v16 = (u8*)self->mUnk08;
    if (v16 != 0) {
        HeapFree(v16);
        return;
    }
}

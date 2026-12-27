// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"
#include "util/HeapFreeSel.h"
#include "util/InlineBufRelease.h"
#include "util/InlineRelease.h"

extern u8 Vtable_71017F8050[] __asm__("g_71017F8050");

struct Obj1145390 {
    void* mVtable;  // 0x00
    u8 mPad08[0x20];
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u64 mUnk30;  // 0x30
};

void Init1145390(Obj1145390* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                 f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7101145390
void Init1145390(Obj1145390* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                 f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk30;
    self->mVtable = Vtable_71017F8050;
    u64 v1 = (u64)(s32)self->mUnk28;
    if ((u32)v1 != 0) {
        u64 t0 = v0 + (v1 << 4);  // warm 10
        u64 l11 = v0;  // warm 10
#pragma nounroll
        do {  // warm 10
            u32 m1 = __atomic_sub_fetch(&At<u32>(At<u64>(l11, 0x8), 0x8), 1, __ATOMIC_ACQ_REL);  // warm 10
            if ((s32)m1 <= 0) {  // warm 10
                u64 v3 = At<u64>(l11, 0x8);  // warm 1
                ((void (*)(u64))VtableEntry(v3, 0x8))(v3);  // warm 1
            }
            l11 = (u64)l11 + 0x10;  // warm 10
        } while (l11 != t0);  // warm 10
    }
    InlineBufRelease((u8*)self + 0x18);
    HeapFreeNonNull(self);
}

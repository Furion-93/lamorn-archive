// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineBufRelease.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017E08D8[] __asm__("g_71017E08D8");

struct Obj104DC58 {
    void* mVtable;  // 0x00
    u8 mPad08[0x20];
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u64 mUnk30;  // 0x30
};

void Init104DC58(Obj104DC58* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                 f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710104DC58
void Init104DC58(Obj104DC58* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                 f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk30;
    self->mVtable = Vtable_71017E08D8;
    u64 v1 = (u64)(s32)self->mUnk28;
    if ((u32)v1 != 0) {
        u64 t0 = v0 + (v1 << 4);  // warm 10
        u64 l11 = v0;  // warm 10
        do {  // warm 10
            u32 m1 = __atomic_sub_fetch(&At<u32>(At<u64>(l11, 0x8), 0x8), 1, __ATOMIC_ACQ_REL);
            if ((s32)m1 <= 0) {
                u64 v3 = At<u64>(l11, 0x8);
                Pair2 p0 = ((Pair2 (*)(u64))VtableEntry(v3, 0x8))(v3);
                u64 y0 = p0.y;
            }
            l11 = (u64)l11 + 0x10;
        } while (l11 != t0);
    }
    InlineBufRelease((u8*)self + 0x18);
    HeapFreeNonNull(self);
}

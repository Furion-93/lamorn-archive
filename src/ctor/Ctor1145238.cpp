// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/InlineBufRelease.h"
#include "util/InlineRelease.h"

extern u8 Vtable_71017F8020[] __asm__("g_71017F8020");

struct Obj1145238 {
    void* mVtable;  // 0x00
    u8 mPad08[0x30];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
};

void Init1145238(Obj1145238* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                 f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7101145238
void Init1145238(Obj1145238* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                 f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk40;
    self->mVtable = Vtable_71017F8020;
    u64 v1 = (u64)(s32)self->mUnk38;
    if ((u32)v1 != 0) {
        u64 t0 = v0 + (v1 << 4);  // warm 10
        u64 l11 = v0;  // warm 10
        for (;;) {  // warm 10
            ReleaseRefAtWarm1((u8*)l11 + 0x8);
            if ((u64)((u64)l11 + 0x10) == t0) {
                break;
            }
            l11 = (u64)l11 + 0x10;
        }
    }
    InlineBufRelease((u8*)self + 0x28);
    HeapFreeNonNull(self);
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineBufRelease.h"

f32 DestroyArenaElement(u64) __asm__("_ZN12ArenaElementD1Ev");

struct ObjFB87E8 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
};

void InitFB87E8(ObjFB87E8* self, f32 f0);

// 0x7100FB87E8
void InitFB87E8(ObjFB87E8* self, f32 f0) {
    u64 v0 = self->mUnk20;
    u64 v1 = (u64)(s32)self->mUnk18;
    u64 t0 = (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x2C0u;
    u8* e3 = (u8*)((u64)((u8*)v0 + (t0)));
    if ((u8*)v0 != e3) {
        u8* l2 = (u8*)(v0);
        do {
            u8* nl2 = l2 + 0x2C0;
            DestroyArenaElement((u64)l2);
            l2 = nl2;
        } while (l2 != e3);
    }
    InlineBufRelease((u8*)self + 0x8);
    HeapFreeNonNull(self);
}

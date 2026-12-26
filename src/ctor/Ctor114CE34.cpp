// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineBufRelease.h"
#include "util/InlineRelease.h"

f32 Fn_7100713AFC(u64) __asm__("Fn_7100713AFC");

struct Obj114CE34 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x30];
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x4];
    u64 mUnk70;  // 0x70
};

void Init114CE34(Obj114CE34* self, f32 f0);

// 0x710114CE34
void Init114CE34(Obj114CE34* self, f32 f0) {
    u64 v0 = self->mUnk70;
    u64 v1 = (u64)(s32)self->mUnk68;
    u8* e3 = (u8*)((u64)((u8*)v0 + (v1 << 5)));
    if ((u8*)v0 != e3) {
        u8* l2 = (u8*)(v0);
        do {
            Fn_7100713AFC((u64)l2);
            l2 = l2 + 0x20;
        } while (l2 != e3);
    }
    InlineBufRelease((u8*)self + 0x58);
    ReleaseBlockAt((u8*)self + 0x30);
    HeapFreeNonNull(self);
}

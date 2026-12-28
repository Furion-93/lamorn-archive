// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "util/Opaque.h"
#include "types.h"
#include "util/RawMemory.h"
#include "util/InlineRelease.h"
#include "util/InlineBufRelease.h"

extern u8 G_7101801F50[] __asm__("g_7101801F50");

struct Obj119C5C4 {
    void* mUnk00;  // 0x00
    u8 mPad08[0x10];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
};

void Init119C5C4(Obj119C5C4* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7,
                 f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7)
    __asm__("_Z11Init119C5C4P10Obj119C5C4mmmmmmmffffffff");

// 0x710119C5C4
void Init119C5C4(Obj119C5C4* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7,
                 f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 first = self->mUnk20;
    asm("" : "+r"(first));
    u64 count = (u64)(s32)self->mUnk18;
    if ((u32)count != 0) {
        u64 end = first + count * 0x30;
        u64 it = first;
        for (;;) {
            ReleaseRefAt((u8*)it + 0x20);
            ReleaseBlockAt((u8*)it + 0x8);
            if (it + 0x30 == end)
                break;
            it = Opaque(it + 0x30);
        }
    }
    InlineBufRelease((u8*)self + 0x8);
    HeapFreeNonNull(self);
}

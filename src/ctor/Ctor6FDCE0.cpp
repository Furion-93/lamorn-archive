// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/InlineRelease.h"

struct Obj6FDCE0;

void Fn_71006FDCE0(Obj6FDCE0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                   f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71006FDCE0");

// 0x71006FDCE0
void Fn_71006FDCE0(Obj6FDCE0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                   f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    if (!((u64)self == (u64)a1)) {
        u64 l10 = (u64)self;
        for (;;) {
            ReleaseBlockAt((u8*)l10 + 0x30);
            ReleaseBlockAt((u8*)l10 + 0x18);
            if ((u64)l10 + 0x50 != (u64)a1) {
                l10 = (u64)l10 + 0x50;
                continue;
            }
            break;
        }
    }
}

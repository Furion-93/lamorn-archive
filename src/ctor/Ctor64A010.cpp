// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

u64 Free(u64) __asm__("_Z4FreePv");

struct Obj64A010;

void Fn_710064A010(Obj64A010* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                   f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710064A010");

// 0x710064A010
void Fn_710064A010(Obj64A010* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                   f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    if (!((u64)self == (u64)a1)) {
        u64 l10 = (u64)self;
        for (;;) {
            u64 v0 = At<u64>(l10, 0x40);
            if (v0 != 0) {
                u32 t0 = __atomic_fetch_sub(&At<u32>(v0, 0x8), 1, __ATOMIC_ACQ_REL);
                if ((t0 != 1) == 0) {
                    Free(At<u64>(l10, 0x40));
                }
            }
            u8* v2 = At<u8*>(l10, 0x28);
            if (v2 != 0) {
                HeapFree(v2);
            }
            if ((u64)l10 + 0x50 != (u64)a1) {
                l10 = (u64)l10 + 0x50;
                continue;
            }
            break;
        }
    }
}

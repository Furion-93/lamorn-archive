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
        u64 l10 = (u64)self;  // warm 100
#pragma nounroll
        do {  // warm 100
            u64 v0 = At<u64>(l10, 0x40);  // warm 100
            if (v0 != 0) {  // warm 100
                u32 t0 = __atomic_fetch_sub(&At<u32>(v0, 0x8), 1, __ATOMIC_ACQ_REL);  // warm 1
                if ((t0 != 1) == 0) {  // warm 1
                    Free(At<u64>(l10, 0x40));  // warm 1
                }
            }
            u8* v2 = At<u8*>(l10, 0x28);  // warm 100
            if (v2 != 0) {  // warm 100
                HeapFree(v2);  // warm 1
            }
            l10 = (u64)l10 + 0x50;  // warm 100
        } while ((u64)l10 != (u64)a1);  // warm 100
    }
}

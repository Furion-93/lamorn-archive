// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "util/Opaque.h"
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

u64 Free(u64) __asm__("_Z4FreePv");

struct Obj7B2CC0;

void Fn_71007B2CC0(Obj7B2CC0* self, u8* a1, u64 a2, u64 a3, u32 a4, u64 a5, u64 a6, s32 a7, f32 f0, f32 f1, f32 f2,
                   f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71007B2CC0");

// 0x71007B2CC0
[[gnu::cold]] void Fn_71007B2CC0(Obj7B2CC0* self, u8* a1, u64 a2, u64 a3, u32 a4, u64 a5, u64 a6, s32 a7, f32 f0, f32 f1, f32 f2,
                   f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {  // hot 2
    if (!((u8*)self == (u8*)a1)) {  // warm 1
        Words<0x258>* pl10 = (Words<0x258>*)((u64)self);
        asm volatile("" ::: "memory");
        Words<0x258>* el10 = (Words<0x258>*)(u64)a1;
        for (; pl10 != el10; ++pl10) {
            u8* v0 = At<u8*>(((u64)pl10), 0x248);  // count 100000
            if (v0 != 0) {  // count 100000
                HeapFreeSel(v0);  // inline HeapFreeSel
            }
            u8* v7 = At<u8*>(((u64)pl10), 0x98);  // count 100000
            if ((u8*)(At<u8*>(((u64)pl10), 0x98)) != 0) {  // count 100000
                HeapFree(v7);
            }
            u64 v14 = Opaque(At<u64>(((u64)pl10), 0x18));  // count 100
            if (v14 != 0) {  // count 100
                u32 t10 = __atomic_fetch_sub(&At<u32>(v14, 0x8), 1, __ATOMIC_ACQ_REL);  // count 100
                if (0 == (t10 != 1)) {  // count 100
                    Free(At<s64>(((u64)pl10), 0x18));  // count 100
                }
            }
        }
    }
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

u64 Free(u64) __asm__("_Z4FreePv");

struct Obj7B2CC0;

void Fn_71007B2CC0(Obj7B2CC0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                   f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71007B2CC0");

// 0x71007B2CC0
void Fn_71007B2CC0(Obj7B2CC0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                   f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    if (!((u8*)self == (u8*)a1)) {
        u64 l10 = (u64)self;
        for (;;) {
            u8* v0 = At<u8*>(l10, 0x248);
            if (v0 != 0) {
                HeapFreeSel(v0);  // inline HeapFreeSel
            }
            u8* v7 = At<u8*>(l10, 0x98);
            if (v7 != 0) {
                HeapFree(v7);
            }
            u64 v14 = At<u64>(l10, 0x18);
            if (v14 != 0) {
                u32 t10 = __atomic_fetch_sub(&At<u32>(v14, 0x8), 1, __ATOMIC_ACQ_REL);
                if ((t10 != 1) == 0) {
                    Free(At<u64>(l10, 0x18));
                }
            }
            if ((u8*)((u64)l10 + 0x258) != (u8*)a1) {
                l10 = (u64)l10 + 0x258;
                continue;
            }
            break;
        }
    }
}

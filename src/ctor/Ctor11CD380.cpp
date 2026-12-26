// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/RawMemory.h"

struct Obj11CD380;

void Fn_71011CD380(Obj11CD380* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                   f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71011CD380");

// 0x71011CD380
void Fn_71011CD380(Obj11CD380* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                   f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    if (!((u64)self == (u64)a1)) {
        u8* l10 = (u8*)self;
        for (;;) {
            u64 v0 = At<u64>(l10, 0xE0);
            if (v0 != 0) {
                u64 t4 = (u64)HeapOwner((void*)v0);  // warm 10
                if (t4 != 0) {  // warm 10
                    ((u64 (*)(u64, u64))VtableEntry(t4, 0x30))(t4, v0);
                }
            }
            u64 v7 = At<u64>(l10, 0x98);
            if (v7 != 0) {
                u64 t9 = (u64)HeapOwner((void*)v7);  // warm 10
                if (t9 != 0) {  // warm 10
                    ((u64 (*)(u64, u64))VtableEntry(t9, 0x30))(t9, v7);
                }
            }
            if ((l10 + 0x108) != (u8*)a1) {
                l10 = l10 + 0x108;
                continue;
            }
            break;
        }
    }
}

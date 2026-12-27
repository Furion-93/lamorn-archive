// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"
#include "util/Heap.h"

void RefEntryArrayBA13D8_Free(void*) __asm__("_ZN19RefEntryArrayBA13D84FreeEv");

struct ObjE2EE24 {
    u8 mPad00[0x28];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x8];
    u64 mUnk38;  // 0x38
};

void GetE2EE24(ObjE2EE24* self);

// 0x7100E2EE24
void GetE2EE24(ObjE2EE24* self) {
    u8* v0 = (u8*)self->mUnk38;
    if (v0 != 0) {
        HeapFree(v0);  // cold
    }
    u8* v7 = (u8*)At<u64>(self, 0x28);
    if (v7 != 0) {
        HeapFree(v7);  // cold
    }
    RefEntryArrayBA13D8_Free((u8*)self + 0x10);
    HeapFreeSel(self);
}

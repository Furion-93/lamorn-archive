// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

struct ObjD50CE8 {
    u8 mPad00[0x10];
    u8 mUnk10;  // 0x10
    u8 mPad11[0x7];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
};

void GetD50CE8(ObjD50CE8* self);

// 0x7100D50CE8
void GetD50CE8(ObjD50CE8* self) {
    u32 m1 = __atomic_sub_fetch(&At<u32>(self->mUnk28, 0x8), 1, __ATOMIC_ACQ_REL);
    if ((s32)m1 <= 0) {
        u64 v1 = self->mUnk28;  // cold
        ((void (*)(u64))VtableEntry(v1, 0x8))(v1);  // cold
    }
    if (self->mUnk10 != 0) {
        u8* v5 = (u8*)self->mUnk18;  // cold
        if (v5 != 0) {  // cold
            HeapFree(v5);  // cold
        }
    }
    HeapFreeSel(self);  // inline HeapFreeSel
}

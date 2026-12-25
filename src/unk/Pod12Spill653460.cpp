// Small buffer of up to three 12-byte items that moves into a heap array once more are needed.
// Names are guesses.
#include "shapes/PushPod12.h"
#include "util/Opaque.h"

void Reserve653460(PodArray12* a, u64 count) __asm__("_Z21ReservePodElems65385CP12PodElemArrayILm12EEm");
void Push653460(PodArray12* a, const Pod12* value) __asm__("Fn_71006534E0");

struct Pod12Spill653460 {
    s32 mState;         // 0x00
    u8 mSpilled;        // 0x04
    s32 mInlineCount;   // 0x08
    Pod12 mInline[3];   // 0x0C
    PodArray12 mHeap;   // 0x30
    Pod12* mCursor;     // 0x40
};

void Spill653460(Pod12Spill653460* self, u64 count);  // 0x7100653460

// m: the flag store is scheduled after the argument move
// 0x7100653460
void Spill653460(Pod12Spill653460* self, u64 count) {  // hot
    if (count < 4)
        return;
    if (self->mSpilled)
        return;
    PodArray12* heap = &self->mHeap;  // warm 400
    self->mSpilled = true;  // warm 400
    Reserve653460(heap, count);  // warm 400
#pragma nounroll
    for (Pod12 *it = self->mInline, *end = it + self->mInlineCount; it != end; ++it)  // warm 400
        Push653460(heap, it);  // warm 400
    self->mCursor = self->mHeap.mData;  // warm 400
}

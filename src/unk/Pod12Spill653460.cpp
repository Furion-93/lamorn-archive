// Small buffer of up to three 12-byte items that moves into a heap array once more are needed.
// Names are guesses.
#include "shapes/PushPod12.h"
#include "util/Opaque.h"
#include "util/SpillArray.h"

void Reserve(PodArray12* a, u64 count) __asm__("_Z21ReservePodElems65385CP12PodElemArrayILm12EEm");
void Push(PodArray12* a, const Pod12* value) __asm__("Fn_71006534E0");

using Pod12Spill = SpillArray<Pod12, 3, PodArray12>;

void Spill(Pod12Spill* self, u64 count) __asm__("_Z11Spill653460P16Pod12Spill653460m");  // 0x7100653460

// m: the flag store is scheduled after the argument move
// 0x7100653460
void Spill(Pod12Spill* self, u64 count) {  // hot
    if (count < 4)
        return;
    if (self->mIsOnHeap)
        return;
    PodArray12* heap = &self->mHeap;  // warm 400
    self->mIsOnHeap = true;  // warm 400
    Reserve(heap, count);  // warm 400
#pragma nounroll
    for (Pod12 *it = self->mInline, *end = it + self->mInlineCount; it != end; ++it)  // warm 400
        Push(heap, it);  // warm 400
    self->mData = self->mHeap.mData;  // warm 400
}

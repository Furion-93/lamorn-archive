// Calls a virtual (+0x18) on every set object of an array of 16-byte entries (object at +8) with the
// two arguments. 5 identical copies (D). Names are guesses. Status M: the original keeps the byte count
// in x21 and the pointer in x22 (swapped here, like ReserveOwnedPtrs547DB0).
#include "types.h"
#include "util/PairListener.h"

struct Owner {
    u8 unk00[0x18];
    s32 mCount;                // 0x18
    s32 mCapacity;             // 0x1C
    PairListenerEntry* mData;  // 0x20
};

void ForEachHandler(Owner* self, void* a, void* b) __asm__("Fn_7101083D18");
// 0x7101083D18
void ForEachHandler(Owner* self, void* a, void* b) {
    for (PairListenerEntry *it = self->mData, *end = it + self->mCount; it != end; ++it)  // count 10000
        if (it->mListener)  // count 10000
            it->mListener->Notify(a, b);  // count 10000
}

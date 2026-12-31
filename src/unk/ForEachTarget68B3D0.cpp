// Calls virtual slot +0x18 with two arguments on every present object of an array of 16-byte
// entries. Names are guesses.
#include "types.h"
#include "util/HeapArray.h"
#include "util/PairListener.h"

void CallAll(HeapArray<PairListenerEntry>* a, void* x, void* y)
    __asm__("_Z13CallAll68B3D0P11Array68B3D0PvS1_");  // 0x710068B3D0

// 0x710068B3D0
void CallAll(HeapArray<PairListenerEntry>* a, void* x, void* y) {  // hot
    if (a->mCount == 0)
        return;
    PairListenerEntry* it = a->mData;
#pragma nounroll
    for (s64 left = a->mCount * (s32)sizeof(PairListenerEntry); left != 0; left -= sizeof(PairListenerEntry)) {
        if (it->mListener)
            it->mListener->Notify(x, y);
        ++it;
    }
}

void CallAll(void* x, void* y, HeapArray<PairListenerEntry>* a)
    __asm__("_Z13CallAll6510B0PvS_P11Array68B3D0");  // 0x71006510B0

// --- the same with the array as the last argument
// 0x71006510B0
void CallAll(void* x, void* y, HeapArray<PairListenerEntry>* a) {  // hot
    if (a->mCount == 0)
        return;
    PairListenerEntry* it = a->mData;
#pragma nounroll
    for (s64 left = a->mCount * (s32)sizeof(PairListenerEntry); left != 0; left -= sizeof(PairListenerEntry)) {
        if (it->mListener)
            it->mListener->Notify(x, y);
        ++it;
    }
}

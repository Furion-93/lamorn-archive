// Moves an entry to the end of a vector in a scratch arena, which gets twice as large when it is full. Names are
// guesses.
#include "render/ScratchRefList.h"

void PushEntryB4535C(ScratchRefVector* vec, ScratchRefEntry* entry);  // 0x7100B4535C

void PushEntryB4535C(ScratchRefVector* vec, ScratchRefEntry* entry)
    __asm__("_Z15PushEntryB4535CP17EntryVectorDBE3D4P11EntryDBE3D4");

// 0x7100B4535C
void PushEntryB4535C(ScratchRefVector* vec, ScratchRefEntry* entry) {
    if (vec->mCount >= vec->mCapacity)
        ReserveEntriesDBE3D4(vec, vec->mCapacity != 0 ? (s64)(vec->mCapacity << 1) : 4);
    new (&vec->mData[vec->mCount++]) ScratchRefEntry(static_cast<ScratchRefEntry&&>(*entry));
}

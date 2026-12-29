// Moves an entry to the end of a vector in a scratch arena, which gets twice as large when it is full. Names are
// guesses.
#include "render/ScratchRefList.h"

void PushEntry(ScratchRefVector* vec, ScratchRefEntry* entry)
    __asm__("_Z15PushEntryB4535CP17EntryVectorDBE3D4P11EntryDBE3D4");  // 0x7100B4535C

void PushEntry(ScratchRefVector* vec, ScratchRefEntry* entry)
    __asm__("_Z15PushEntryB4535CP17EntryVectorDBE3D4P11EntryDBE3D4");

// 0x7100B4535C
void PushEntry(ScratchRefVector* vec, ScratchRefEntry* entry) {
    if (vec->mCount >= vec->mCapacity)
        ReserveEntries(vec, vec->mCapacity != 0 ? (s64)(vec->mCapacity << 1) : 4);
    new (&vec->mData[vec->mCount++]) ScratchRefEntry(static_cast<ScratchRefEntry&&>(*entry));
}

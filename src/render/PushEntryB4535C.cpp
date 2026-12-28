// Moves an entry to the end of a vector in a scratch arena, which gets twice as large when it is full. Names are
// guesses.
#include "render/ScratchRefList.h"

void PushEntryB4535C(EntryVectorDBE3D4* vec, EntryDBE3D4* entry);  // 0x7100B4535C

// 0x7100B4535C
void PushEntryB4535C(EntryVectorDBE3D4* vec, EntryDBE3D4* entry) {
    if (vec->mCount >= vec->mCapacity)
        ReserveEntriesDBE3D4(vec, vec->mCapacity != 0 ? (s64)(vec->mCapacity << 1) : 4);
    new (&vec->mData[vec->mCount++]) EntryDBE3D4(static_cast<EntryDBE3D4&&>(*entry));
}

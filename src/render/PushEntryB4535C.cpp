// Appends an entry (shared pointer, word, u32) to a scratch-arena vector by moving it, growing the
// storage to twice the capacity (at least 4) when it is full. Names are guesses.
#include "render/ScratchArena.h"
#include "util/SharedPtr.h"
#include "util/VectorInsert.h"  // placement new

struct EntryDBE3D4 {
    TSharedPtr<void> mRef;  // 0x00
    u64 mUnk10;             // 0x10
    u32 mUnk18;             // 0x18
};

struct EntryVectorDBE3D4 {
    ScratchArena* mArena;  // 0x00
    s32 mCount;            // 0x08
    s32 mCapacity;         // 0x0C
    EntryDBE3D4* mData;    // 0x10
};

void ReserveEntriesDBE3D4(EntryVectorDBE3D4* vec, u64 cap);  // 0x7100DBE3D4

void PushEntryB4535C(EntryVectorDBE3D4* vec, EntryDBE3D4* e);  // 0x7100B4535C

// 0x7100B4535C
void PushEntryB4535C(EntryVectorDBE3D4* vec, EntryDBE3D4* e) {
    if (vec->mCount >= vec->mCapacity)
        ReserveEntriesDBE3D4(vec, vec->mCapacity != 0 ? (s64)(vec->mCapacity << 1) : 4);
    new (&vec->mData[vec->mCount++]) EntryDBE3D4(static_cast<EntryDBE3D4&&>(*e));
}

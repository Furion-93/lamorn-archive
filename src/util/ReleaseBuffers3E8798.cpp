// Frees the buffers of an object: an entry array (each entry owns a block), a run of inline slots and
// three plain buffers. Names are guesses.
#include "types.h"
#include "util/Heap.h"

void Free(void* ptr);  // 0x7100002A38

struct Entry3E8798 {
    u64 unk00;
    void* mData;  // 0x8
    u64 unk10;
};

struct Slot3E8798 {
    void* mData;
    u64 unk08[2];
};

struct Owner3E8798 {
    u8 unk00[0x10];
    void* mBuf10;          // 0x10
    void* mBuf18;          // 0x18
    void* mBuf20;          // 0x20
    u8 unk28[8];
    s32 mSlotCount;        // 0x30
    u8 unk34[0x50 - 0x34];
    s32 mEntryCount;       // 0x50
    Entry3E8798* mEntries; // 0x58

    // slots start at +0x40, 0x18 bytes each
    Slot3E8798* Slots() { return (Slot3E8798*)((u8*)this + 0x40); }
};

void ReleaseBuffers3E8798(Owner3E8798* o);  // 0x71003E8798

// M: block layout of the release blocks not reproduced (original keeps all frees out of line)
// 0x71003E8798
void ReleaseBuffers3E8798(Owner3E8798* o) {
    if (o->mEntryCount) {
        Entry3E8798* e = o->mEntries;  // cold
#pragma nounroll
        for (Entry3E8798* end = e + o->mEntryCount; e != end; ++e)  // cold
            Free(e->mData);  // cold
    }
    if (void* p = o->mEntries)
        HeapFree(p);  // warm 900
#pragma nounroll
    for (s32 i = 0; i < o->mSlotCount; ++i)  // warm 500
        if (void* p = o->Slots()[i].mData)  // warm 500
            HeapFree(p);  // warm 500
    if (void* p = o->mBuf20) {
        o->mBuf20 = nullptr;  // warm 500
        HeapFree(p);  // warm 500
    }
    if (void* p = o->mBuf18) {
        o->mBuf18 = nullptr;  // warm 500
        HeapFree(p);  // warm 500
    }
    if (void* p = o->mBuf10)
        HeapFree(p);  // warm 500
    return;  // hot
}

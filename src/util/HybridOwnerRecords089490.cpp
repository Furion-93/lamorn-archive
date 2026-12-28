// Reserve of a list of 0x90-byte owner records (util/VectorReserve.cpp) that keeps up to five inline
// and moves them into a heap vector for good past that. Names are guesses.
#include "main/Module.h"
#include "util/Opaque.h"

struct OwnedVirtual;

struct OwnerRecord {
    u8 mBlocks[3][0x28];   // 0x00
    u32 mId;               // 0x78
    OwnedVirtual* mOwned;  // 0x80
    u8 mFlags[3];          // 0x88
};

struct OwnerRecordVec {
    s32 mCount;          // 0x00
    s32 mCapacity;       // 0x04
    OwnerRecord* mData;  // 0x08
};

void ReserveOwnerRecords(OwnerRecordVec* vec, u64 cap) __asm__(
    "_Z19ReserveOwnerRecordsP12PolicyVectorI13OwnerRecord9025HeapUncheckedInlinePolicyEm");  // --- 0x7100089BB4

struct HybridOwnerRecords089490 {
    u8 unk00[4];
    u8 mOnHeap;              // 0x04
    u8 unk05[3];
    s32 mInlineCount;        // 0x08
    u8 unk0C[4];
    OwnerRecord mInline[5];  // 0x10
    OwnerRecordVec mHeap;    // 0x2E0
    OwnerRecord* mItems;     // 0x2F0

    void Reserve(u64 count);  // 0x7100089490
};

// m: the constants before the loop are materialized in another order
// 0x7100089490
[[gnu::cold]] void HybridOwnerRecords089490::Reserve(u64 count) {  // hot
    if (count <= 5)
        return;  // warm 50
    if (mOnHeap)
        return;
    mOnHeap = 1;  // warm 300
    ReserveOwnerRecords(&mHeap, count);  // warm 300
    if (mInlineCount != 0) {  // warm 300
        OwnerRecord *it = mInline, *end = mInline + mInlineCount;  // warm 100
        u64 size = Opaque<u64>(0x28);  // warm 100
#pragma nounroll
        for (; it != end; ++it) {  // warm 100
            s32 n = mHeap.mCount;  // warm 100
            if (n >= mHeap.mCapacity) {  // warm 100
                ReserveOwnerRecords(&mHeap, mHeap.mCapacity != 0 ? mHeap.mCapacity << 1 : 4);  // warm 10
                n = mHeap.mCount;  // warm 10
            }  // warm 10
            OwnerRecord* data = mHeap.mData;  // warm 100
            mHeap.mCount = n + 1;  // warm 100
            OwnerRecord* d = &data[n];  // warm 100
            CopyBytes(d->mBlocks[0], it->mBlocks[0], size);  // warm 100
            CopyBytes(d->mBlocks[1], it->mBlocks[1], size);  // warm 100
            CopyBytes(d->mBlocks[2], it->mBlocks[2], size);  // warm 100
            d->mId = it->mId;  // warm 100
            OwnedVirtual* p = it->mOwned;  // warm 100
            it->mOwned = nullptr;  // warm 100
            d->mOwned = p;  // warm 100
            d->mFlags[0] = it->mFlags[0];  // warm 100
            d->mFlags[1] = it->mFlags[1];  // warm 100
            d->mFlags[2] = it->mFlags[2];  // warm 100
        }  // warm 100
    }  // warm 100
    mItems = mHeap.mData;  // warm 300
}

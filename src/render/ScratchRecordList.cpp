// Adding a record to a scratch-arena record list (render/ScratchArena.h). Names are guesses.
#include "main/Module.h"
#include "render/ScratchArena.h"
#include "util/DoubledCapacity.h"

struct ScratchRecord30 {
    u64 mWords[6];
};

void ReserveScratchRecords(ScratchVector<ScratchRecord30>* vec, u64 capacity);  // 0x71000DD698

// a scratch vector of records that also tags each record (byte 0x20) when it is added
struct ScratchRecordList {
    ScratchVector<ScratchRecord30> mRecords;  // 0x00
    u8 _18[0x14];
    u8 mTag;           // 0x2C
    u8 _2D[0xC];
    u8 mDirty;         // 0x39
    u8 _3A[2];
    u32 mInitialCapacity;  // 0x3C
};
OFFSET_ASSERT(ScratchRecordList, mInitialCapacity, 0x3C);

void AddScratchRecord(ScratchRecordList* list, const ScratchRecord30* rec);  // 0x71000DB9FC

// M: block order inside the first-use reserve and the copy-loop counter differ
// 0x71000DB9FC
void AddScratchRecord(ScratchRecordList* list, const ScratchRecord30* rec) {
    ScratchVector<ScratchRecord30>* vec = &list->mRecords;  // hot
    if (vec->mCount == 0) {
        u64 want = list->mInitialCapacity;  // warm 500
        if ((u64)vec->mCapacity < want) {  // warm 500
            u64 size = want * sizeof(ScratchRecord30);  // warm 500
            auto* data = (ScratchRecord30*)vec->mArena->AllocUnchecked(size);  // warm 500
            if (vec->mCount != 0) {  // warm 500
                ScratchRecord30* src = vec->mData;  // warm 500
                ScratchRecord30* dst = data;  // warm 500
#pragma nounroll
                for (u64 n = (u64)((s64)vec->mCount * 3) << 4; n != 0; n -= sizeof(ScratchRecord30))  // warm 500
                {
                    CopyBytes(dst, src, sizeof(ScratchRecord30));  // warm 500
                    src++;  // warm 500
                    dst++;  // warm 500
                }
            }
            vec->mData = data;  // warm 500
            vec->mCapacity = (s32)want;  // warm 500
        }
    }
    u64 need = (s64)vec->mCount + 1;
    if (need > (u64)vec->mCapacity) {
        u32 grown = (u32)vec->mCapacity * 2;  // warm 100
        u64 cap = (s64)(s32)(grown > 1 ? grown : 1);  // warm 100
        while (cap < need)  // warm 100
            cap *= 2;  // warm 100
        ReserveScratchRecords(vec, cap);  // warm 100
    }
    if (vec->mCount >= vec->mCapacity)
        ReserveScratchRecords(vec, DoubledCapacity(vec->mCapacity));  // warm 100
    vec->mData[vec->mCount++] = *rec;
    ((u8*)&vec->mData[vec->mCount])[-0x10] = list->mTag;
    list->mDirty = 0;
}

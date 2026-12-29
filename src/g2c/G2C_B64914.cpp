// Adds a record at the end of a vector. Names are guesses.
#include "unk/ScratchRecords.h"

struct RecordOwner {
    u8 _000[0x1D0];
    ScratchRecords mRecords;  // 0x1D0
};
OFFSET_ASSERT(RecordOwner, mRecords, 0x1D0);

void ReserveRecords(ScratchRecords* self, u64 capacity) __asm__("Fn_7100B64A94");
void AddRecord(RecordOwner* self, const ScratchRecord30* record) __asm__("Fn_7100B64914");

// 0x7100B64914
KEEP_MEMCPY_CALLS void AddRecord(RecordOwner* self, const ScratchRecord30* record) {
    static constexpr u32 kStep = 4;

    // first a small step, then the vector's own growth, which has nothing left to do
    ScratchRecords& records = self->mRecords;
    u32 capacity = records.mCapacity;
    if (records.mCount + 1u > capacity && capacity < (u32)-kStep)
        records.MoveTo((s64)records.mCapacity + kStep);
    if (records.mCount >= records.mCapacity)
        ReserveRecords(&records, (s64)(records.mCapacity != 0 ? records.mCapacity * 2 : (s32)kStep));
    memcpy(&records.mData[records.mCount++], record, sizeof(ScratchRecord30));
}

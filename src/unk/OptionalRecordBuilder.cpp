// Collects 0xD8-byte optional records: starting a new one pushes the open record into the vector.
// Names are guesses.
#include "unk/OptionalRecord.h"
#include "memory/ThreadAlloc.h"
#include "util/DoubledCapacity.h"
#include "util/Heap.h"
#include "memory/Alloc.h"

namespace {

// OptionalRecordVector::Reserve with the allocation inline
[[gnu::always_inline]] inline void ReserveInline(OptionalRecordVector* v, u64 capacity) {
    u64 size = capacity * sizeof(OptionalRecordD8);
    OptionalRecordD8* data = size ? (OptionalRecordD8*)AllocTaggedInline(size, 2, 1, 8) : nullptr;
    OptionalRecordD8* old = v->mData;
    if (s32 n = v->mCount) {
        OptionalRecordD8* dst = data;
        for (OptionalRecordD8 *src = old, *end = old + n; src != end; ++src, ++dst)
            CopyRecord(dst, src);
        old = v->mData;
    }
    HeapFree(old);
    v->mData = data;
    v->mCapacity = (s32)capacity;
}

}  // namespace

struct OptionalRecordBuilder {
    u32 mPrevFlags;                 // 0x00
    static constexpr u32 kIsOpen = 1;  // a record is
    u32 mFlags;                     // 0x04, kIsOpen and a bit for each value that is set
    OptionalRecordVector mRecords;  // 0x08
    OptionalRecordD8 mCurrent;      // 0x18
    u8 unkF0[0x14];
    s32 unk104;
    s32 unk108;
    s32 unk10C;
    s32 unk110;

    void Begin(const optrec::Vec3f& value);  // 0x7100159B34
    void End();                              // 0x710015B6D4
    // vec4 slot+1 = {xy.x, xy.y, 0, 0}; a value already set for this slot in the open record ends it first
    void SetVec4XY(s32 slot, const f32* xy);  // m: only the spill slots around the cold End() call differ
// 0x710029AE48
};

// 0x7100159B34
void OptionalRecordBuilder::Begin(const optrec::Vec3f& value) {
    if (mFlags & kIsOpen) {
        u64 count = (s64)mRecords.mCount + 1;
        if (count > (u64)mRecords.mCapacity) {
            u32 doubled = (u32)mRecords.mCapacity * 2;              // cold
            u64 capacity = (s64)(s32)(doubled > 1 ? doubled : 1);  // cold
            while (capacity < count)                                // cold
                capacity <<= 1;                                     // cold
            ReserveInline(&mRecords, capacity);                     // cold
        }
        if (mRecords.mCount >= mRecords.mCapacity)
            mRecords.Reserve(DoubledCapacity(mRecords.mCapacity));  // cold
        CopyRecord(&mRecords.mData[mRecords.mCount++], &mCurrent);
        mCurrent.Reset();
        unk104 = unk108;
        unk10C = unk110;
        unk108 = -1;
        unk110 = -1;
        mPrevFlags = mFlags;
        mFlags = kIsOpen;
    } else {
        mFlags |= kIsOpen;  // cold
    }
    mCurrent.mVec3[0] = value;
}

namespace {

// OptionalRecordVector::Reserve with the allocation inline, out-of-line AllocTagged and Free
[[gnu::always_inline]] inline void ReserveInlineFree(OptionalRecordVector* v, u64 capacity) {
    u64 size = capacity * sizeof(OptionalRecordD8);
    OptionalRecordD8* data = size ? (OptionalRecordD8*)AllocArray(size) : nullptr;
    OptionalRecordD8* old = v->mData;
    if (s32 n = v->mCount) {
        OptionalRecordD8* dst = data;
        for (OptionalRecordD8 *src = old, *end = old + n; src != end; ++src, ++dst)
            CopyRecord(dst, src);
        old = v->mData;
    }
    Free(old);
    v->mData = data;
    v->mCapacity = (s32)capacity;
}

}  // namespace

// 0x710015B6D4
void OptionalRecordBuilder::End() {
    u64 count = (s64)mRecords.mCount + 1;
    if (count > (u64)mRecords.mCapacity) {
        u32 doubled = (u32)mRecords.mCapacity * 2;              // cold
        u64 capacity = (s64)(s32)(doubled > 1 ? doubled : 1);  // cold
        while (capacity < count)                                // cold
            capacity <<= 1;                                     // cold
        ReserveInlineFree(&mRecords, capacity);                 // cold
    }
    if (mRecords.mCount >= mRecords.mCapacity)
        mRecords.Reserve(DoubledCapacity(mRecords.mCapacity));  // cold
    CopyRecord(&mRecords.mData[mRecords.mCount++], &mCurrent);
    mCurrent.Reset();
    unk104 = unk108;
    unk10C = unk110;
    unk108 = -1;
    unk110 = -1;
    mPrevFlags = mFlags;
    mFlags = 0;
}

// m: only the spill slots around the cold End() call differ
// 0x710029AE48
void OptionalRecordBuilder::SetVec4XY(s32 slot, const f32* xy) {  // hot 100000
    if (mFlags & (1u << (slot + 5)))
        End();  // cold
    mFlags |= 1u << (slot + 5);
    unk108 = 0x1D;
    optrec::Optional<optrec::Vec4f>& v = mCurrent.mVec4[slot + 1];
    v.mValue = optrec::Vec4f{xy[0], xy[1], 0.0f, 0.0f};
    if (!v.mHas)
        v.mHas = true;
}

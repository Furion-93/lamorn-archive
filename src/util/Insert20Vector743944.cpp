// Inserts one 20-byte record in front of pos into a {count, capacity, data} vector (grows by
// doubling, at least 4; heap new[] / Free). Like InsertElements (util/VectorInsert.h), but the grow
// path divides the byte offset (smulh) instead of taking the pointer difference. Names are guesses.
// Status M: the original puts the in-place path first and copies the arguments to callee-saved
// registers at the entry (tried: reversed condition, profile weights on the grow path).
#include "types.h"

void Free(void* ptr);  // 0x7100002A38
void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0

struct [[gnu::packed, gnu::aligned(4)]] Record743944 {
    u64 mUnk00;
    u64 mUnk08;
    u32 mUnk10;
};
static_assert(sizeof(Record743944) == 0x14);

struct RecordVector {
    s32 mCount;               // 0x00
    s32 mCapacity;            // 0x04
    Record743944* mData;      // 0x08

    static Record743944* Allocate(u64 cap) {
        size_t size = cap * sizeof(Record743944);
        return size ? (Record743944*)operator new[](size, "NA(0)", nullptr) : nullptr;
    }
    static void Release(Record743944* data) { Free(data); }

    void Insert(Record743944* pos, const Record743944* value)
        __asm__("_ZN18RecordVector7439446InsertEP12Record743944PKS0_");  // 0x7100743944
};

// 0x7100743944
void RecordVector::Insert(Record743944* pos, const Record743944* value) {
    u64 need = (s64)mCount + 1;
    if (need <= (u64)(s64)mCapacity) {
        s64 at = pos - mData;
        Record743944* data = mData;
        for (s64 i = mCount + ~at; i >= 0; i--)
            data[at + 1 + i] = mData[at + i];
        data[at] = *value;
    } else {
        s64 cap = mCapacity != 0 ? (s64)(mCapacity << 1) : 4;
        while ((u64)cap < need)
            cap <<= 1;
        Record743944* data = Allocate(cap);
        s64 bytes = (u8*)pos - (u8*)mData;
        s64 at = bytes / (s64)sizeof(Record743944);
        u64 out = 0;
        if (bytes > 0) {
            for (; (s64)out < (at < 2 ? 1 : at); out++)
                data[out] = mData[out];
        }
        data[out] = *value;
        for (u64 i = at; i < (u64)(s64)mCount; i++)
            data[++out] = mData[i];
        Release(mData);
        mData = data;
        mCapacity = (s32)cap;
    }
    mCount++;
}

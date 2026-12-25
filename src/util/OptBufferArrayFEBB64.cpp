// Destroys an array of 0xA8-byte records holding two optional inline-storage buffers, then frees the
// array. Names are guesses.
#include "util/Heap.h"

struct OptBufferFEBB64 {
    u64 unk00;
    void* mPtr;     // 0x08, points back at the object while the inline storage is used
    u64 unk10;
    void* mBuffer;  // 0x18
    u8 mStorage[0x18];
    u8 mEngaged;   // 0x38
};

struct OptBufferRecordFEBB64 {
    u8 unk00[0x28];
    OptBufferFEBB64 mFirst;   // 0x28
    OptBufferFEBB64 mSecond;  // 0x68
};

struct OptBufferRecordArrayFEBB64 {
    s32 mCount;
    OptBufferRecordFEBB64* mData;

    ~OptBufferRecordArrayFEBB64();  // 0x7100FEBB64
};

// m: loop rotation and callee-saved registers differ (this kept in x20 in the original)
// 0x7100FEBB64
OptBufferRecordArrayFEBB64::~OptBufferRecordArrayFEBB64() {
    OptBufferRecordFEBB64* data = mData;
    if (mCount != 0) {
#pragma nounroll
        for (OptBufferRecordFEBB64 *it = data, *end = data + mCount; it != end; ++it) {  // warm 10
            if (it->mSecond.mEngaged) {  // warm 10
                void* buf = it->mSecond.mBuffer;  // warm 10
                if (it->mSecond.mPtr == buf)  // warm 10
                    it->mSecond.mPtr = &it->mSecond;  // warm 10
                else if (buf) {  // warm 1
                    Allocator* owner = gHeapRegions.owners[((uintptr_t)buf - gHeapRegions.base) >> 20];  // warm 1
                    if (!owner)  // warm 1
                        owner = gDefaultAllocator;  // warm 1
                    if (owner)  // warm 1
                        owner->Free(buf);  // warm 1
                }
            }
            if (it->mFirst.mEngaged) {  // warm 10
                void* buf = it->mFirst.mBuffer;  // warm 10
                if (it->mFirst.mPtr == buf)  // warm 10
                    it->mFirst.mPtr = &it->mFirst;
                else if (buf) {  // warm 1
                    Allocator* owner = gHeapRegions.owners[((uintptr_t)buf - gHeapRegions.base) >> 20];  // warm 1
                    if (!owner)  // warm 1
                        owner = gDefaultAllocator;  // warm 1
                    if (owner)  // warm 1
                        owner->Free(buf);  // warm 1
                }
            }
        }
        data = mData;  // warm 10
    }
    if (data) {  // hot
        Allocator* owner = gHeapRegions.owners[((uintptr_t)data - gHeapRegions.base) >> 20];  // cold
        if (!owner)  // cold
            owner = gDefaultAllocator;  // cold
        if (owner)  // cold
            owner->Free(data);  // cold
    }
}

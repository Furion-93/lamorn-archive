// Destroys an array of 0x48-byte records that own a polymorphic object and a heap buffer, then frees
// the array. Names are guesses.
#include "util/Heap.h"

class OwnedRecordObject {
public:
    virtual void Unk00();
    virtual void Delete();  // +0x08
};

struct OwnedBufferRecord {
    u8 unk00[0x18];
    void* mBuffer;               // 0x18
    u8 unk20[0x10];
    OwnedRecordObject* mObject;  // 0x30
    u8 unk38[0x10];

    ~OwnedBufferRecord() {
        if (OwnedRecordObject* obj = mObject) {
            mObject = nullptr;
            obj->Delete();
        }
        HeapFree(mBuffer);
    }
};

struct OwnedBufferRecordArray {
    s32 mCount;                  // 0x00
    OwnedBufferRecord* mData;    // 0x08

    ~OwnedBufferRecordArray();  // 0x71002C6714
};

// 0x71002C6714
OwnedBufferRecordArray::~OwnedBufferRecordArray() {
    OwnedBufferRecord* data = mData;
    if (mCount != 0) {
#pragma nounroll
        for (OwnedBufferRecord *it = data, *end = data + mCount; it != end; ++it) {  // warm 100
            if (OwnedRecordObject* obj = it->mObject) {  // warm 10
                it->mObject = nullptr;  // warm 10
                obj->Delete();  // warm 10
            }
            if (void* buf = it->mBuffer) {  // warm 10
                Allocator* owner = gHeapRegions.owners[((uintptr_t)buf - gHeapRegions.base) >> 20];  // warm 1
                if (!owner)  // warm 1
                    owner = gDefaultAllocator;  // warm 1
                if (owner)  // warm 1
                    owner->Free(buf);  // warm 1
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

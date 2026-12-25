// Destroys a range of maybe-owned pointers to maybe-owned heap buffers. Names are guesses.
#include "util/Heap.h"

struct MaybeOwnedBuffer {
    u8 mOwned;
    void* mData;

    ~MaybeOwnedBuffer() {
        if (mOwned)
            HeapFree(mData);
    }
    static void operator delete(void* ptr) { HeapFree(ptr); }
};

struct MaybeOwnedBufferPtr {
    u8 mOwned;
    MaybeOwnedBuffer* mPtr;

    ~MaybeOwnedBufferPtr() {
        if (mOwned && mPtr)
            delete mPtr;
    }
};

void DestroyRange(MaybeOwnedBufferPtr* first, MaybeOwnedBufferPtr* last);  // 0x7100023160

// 0x7100023160
void DestroyRange(MaybeOwnedBufferPtr* first, MaybeOwnedBufferPtr* last) {
    for (; first != last; ++first) {
        if (first->mOwned) {
            if (MaybeOwnedBuffer* p = first->mPtr) {  // M1
                if (p->mOwned)                        // M1
                    HeapFree(p->mData);               // M1
                HeapFree(p);                          // M1
            }
        }
    }
}

// an array of maybe-owned objects with a virtual deleting destructor
struct Deletable6A54C0 {
    virtual void Unk00();
    virtual void Delete();  // 0x08
};

struct MaybeOwned6A54C0 {
    u8 mOwned;
    Deletable6A54C0* mPtr;
};

struct MaybeOwnedArray6A54C0 {
    s32 mCount;
    s32 mCapacity;
    MaybeOwned6A54C0* mData;

    ~MaybeOwnedArray6A54C0();  // 0x71006A54C0
};

// m: the loop is placed before the return block (block layout and register choice)
// 0x71006A54C0
MaybeOwnedArray6A54C0::~MaybeOwnedArray6A54C0() {
    MaybeOwned6A54C0* data = mData;
    if (mCount != 0) {
        for (MaybeOwned6A54C0 *it = data, *end = data + mCount; it != end; ++it)
            if (it->mOwned && it->mPtr)
                it->mPtr->Delete();
        data = mData;
    }
    HeapFree(data);
}

#include "util/SharedPtr.h"

// an array of shared pointers whose buffer goes back to its heap
struct SharedPtrArray5B3490 {
    s32 mCount;
    s32 mCapacity;
    TSharedPtr<void>* mData;

    ~SharedPtrArray5B3490();  // 0x71005B3490
};

// m: block layout and register choice (the original keeps the data pointer in x19 from the start
// and puts the buffer free after the return)
// 0x71005B3490
SharedPtrArray5B3490::~SharedPtrArray5B3490() {
    TSharedPtr<void>* data = mData;
    if (mCount != 0) {
        for (TSharedPtr<void> *it = data, *end = data + mCount; it != end; ++it)
            it->~TSharedPtr();
        data = mData;
    }
    HeapFree(data);
}

void Free(void* ptr);  // 0x7100002A38

// a buffer and an array of {key, owned block} entries
struct BlockEntry726F20 {
    u64 mKey;
    void* mBlock;
};

struct BlockTable726F20 {
    u64 mUnk00;
    void* mBuffer;               // 0x08
    s32 mCount;                  // 0x10
    s32 mCapacity;               // 0x14
    BlockEntry726F20* mEntries;  // 0x18

    ~BlockTable726F20();  // 0x7100726F20
};

// m: the loop pointer and counter registers are swapped
// 0x7100726F20
BlockTable726F20::~BlockTable726F20() {  // hot
    BlockEntry726F20* entries = mEntries;
    if (mCount != 0) {
#pragma nounroll
        for (BlockEntry726F20 *it = entries, *end = entries + mCount; it != end; ++it)  // warm 400
            Free(it->mBlock);  // warm 400
        entries = mEntries;  // warm 400
    }
    if (entries) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)entries - gHeapRegions.base) >> 20];  // warm 450
        owner = owner ? owner : gDefaultAllocator;  // warm 450
        if (owner)  // warm 450
            owner->Free(entries);  // cold
    }
    if (void* buffer = mBuffer) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)buffer - gHeapRegions.base) >> 20];  // warm 450
        owner = owner ? owner : gDefaultAllocator;  // warm 450
        if (owner)  // warm 450
            owner->Free(buffer);  // warm 450
    }
}

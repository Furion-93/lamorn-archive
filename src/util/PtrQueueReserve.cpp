// Ring buffer of 8-byte items {data, head, tail, capacity, count}: Reserve copies the items in order
// into a new block (head 0) and frees the old one through its heap. Names are guesses.
#include "memory/Alloc.h"
#include "util/Heap.h"
#include "util/Opaque.h"

struct PtrQueue100A990 {
    u64* mData;      // 0x00
    u64 mHead;       // 0x08
    u64 mTail;       // 0x10
    s32 mCapacity;   // 0x18
    s32 mCount;      // 0x1C

    u64 Wrap(u64 i) const { return i - (i < (u64)(s64)mCapacity ? 0 : (s64)mCapacity); }
    void Reserve(u64 capacity);  // 0x710100A990
};

// 0x710100A990
void PtrQueue100A990::Reserve(u64 capacity) {
    if ((u64)mCapacity >= capacity)
        return;
    u64* data = capacity * 8 ? (u64*)operator new[](capacity * 8, "NA(0)", nullptr) : nullptr;  // hot
    s64 count = mCount;
#pragma nounroll
    for (s64 i = 0; i != count; ++i)  // hot
        data[i] = mData[Wrap(mHead + i)];
    HeapFree(mData);
    mCapacity = capacity;
    mData = data;
    mHead = 0;
    mTail = Wrap(mHead + mCount);
}

// the same ring buffer with 20-byte items
struct [[gnu::packed, gnu::aligned(4)]] QueueItem20 {
    u64 a;
    u64 b;
    u32 c;
};

struct Queue20FE1234 {
    QueueItem20* mData;  // 0x00
    u64 mHead;           // 0x08
    u64 mTail;           // 0x10
    s32 mCapacity;       // 0x18
    s32 mCount;          // 0x1C

    u64 Wrap(u64 i) const { return i - (i < (u64)(s64)mCapacity ? 0 : (s64)mCapacity); }
    void Reserve(u64 capacity);  // 0x7100FE1234
};

// 0x7100FE1234
void Queue20FE1234::Reserve(u64 capacity) {
    if ((u64)mCapacity >= capacity)
        return;
    QueueItem20* data = capacity * sizeof(QueueItem20) ? (QueueItem20*)operator new[](capacity * sizeof(QueueItem20), "NA(0)", nullptr) : nullptr;  // hot
    s64 count = mCount;
#pragma nounroll
    for (s64 i = 0; i != count; ++i)  // hot
        data[i] = mData[Wrap(mHead + i)];
    HeapFree(mData);
    mCapacity = capacity;
    mData = data;
    mHead = 0;
    mTail = Wrap(mHead + mCount);
}

// the same ring buffer with 36-byte items copied by memcpy
void CopyBytes(void* dst, const void* src, size_t size) __asm__("memcpy");

struct QueueItem36 {
    u32 w[9];
};

struct Queue36FF5024 {
    QueueItem36* mData;  // 0x00
    u64 mHead;           // 0x08
    u64 mTail;           // 0x10
    s32 mCapacity;       // 0x18
    s32 mCount;          // 0x1C

    u64 Wrap(u64 i) const { return i - (i < (u64)(s64)mCapacity ? 0 : (s64)mCapacity); }
    void Reserve(u64 capacity);  // 0x7100FF5024
};

// m: the size constant and the destination copy are set up in the other order
// 0x7100FF5024
void Queue36FF5024::Reserve(u64 capacity) {
    if ((u64)mCapacity >= capacity)
        return;
    QueueItem36* data = capacity * sizeof(QueueItem36) ? (QueueItem36*)operator new[](capacity * sizeof(QueueItem36), "NA(0)", nullptr) : nullptr;  // hot
    s64 count = mCount;
    u64 size = (sizeof(QueueItem36));
    QueueItem36* dst = data;
#pragma nounroll
    for (s64 i = 0; i != count; ++i, ++dst)  // hot
        CopyBytes(dst, (u8*)mData + Wrap(mHead + i) * size, size);
    HeapFree(mData);
    mCapacity = capacity;
    mData = data;
    mHead = 0;
    mTail = Wrap(mHead + mCount);
}

// ring buffer of 28-byte items addressed by head/tail pointers; a null iterator marks the end
struct [[gnu::packed, gnu::aligned(4)]] QueueItem28 {
    u64 a;
    u64 b;
    u64 c;
    u32 d;
};

struct Queue28_329F38 {
    s32 mCount;            // 0x00
    u64 mCapacity;         // 0x08
    QueueItem28* mData;    // 0x10
    QueueItem28* mHead;    // 0x18
    QueueItem28* mTail;    // 0x20

    void Reserve(u64 capacity);  // 0x7100329F38
};

void Free(void* ptr);  // 0x7100002A38

// m: the size constant and the destination copy are set up in the other order
// 0x7100329F38
void Queue28_329F38::Reserve(u64 capacity) {
    if (mCapacity >= capacity)
        return;
    u64 bytes = capacity * sizeof(QueueItem28);
    QueueItem28* data = bytes ? (QueueItem28*)operator new[](bytes, "NA(0)", nullptr) : nullptr;  // hot
    if (mCount != 0) {
        u64 size = Opaque<u64>(sizeof(QueueItem28));  // warm 300
        QueueItem28* it = mHead;  // warm 300
        if (it) {  // warm 300
            QueueItem28* dst = data;  // warm 300
#pragma nounroll
            do {
                *dst++ = *it;  // warm 900
                ++it;  // warm 900
                if (it == (QueueItem28*)((u8*)mData + mCapacity * size))  // warm 900
                    it = mData;  // warm 900
            } while (it != mTail && it);  // warm 900
        }
    }
    Free(mData);
    s64 count = mCount;
    mCapacity = capacity;
    mData = data;
    mHead = data;
    mTail = data + (u64)count % capacity;
}

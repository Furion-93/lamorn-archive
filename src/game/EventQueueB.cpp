// A ring queue with the layout of EventQueue (main/GameSystem.h) for another element type; its items
// hold a reference and a shared buffer. Names are guesses.
#include "util/Heap.h"
#include "util/RefCounted.h"

// a heap block that starts with a use count at +8 and is freed by its last user
struct QueueBBuffer {
    u64 unk00;
    s32 mUses;  // 0x08
};

// 0x30 bytes
struct QueueBItem {
    ~QueueBItem();  // 0x7100DC6A84

    u64 unk00;
    QueueBBuffer* mBuffer;  // 0x08
    u8 unk10[0x10];
    RefCounted* mRef;  // 0x20
    u64 unk28;
};

// 0x7100DC6A84
[[gnu::noinline]] QueueBItem::~QueueBItem() {  // hot
    if (__atomic_sub_fetch(&mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        mRef->Destroy();  // cold
    if (mBuffer) {
        if (__atomic_sub_fetch(&mBuffer->mUses, 1, __ATOMIC_SEQ_CST) == 0)  // warm
            HeapFree(mBuffer);  // warm
    }
}

struct QueueB;

struct QueueBIter {
    QueueB* mQueue;
    u64 mIndex;

    QueueBItem& operator*() const;
    bool operator!=(const QueueBIter& other) const { return mQueue != other.mQueue || mIndex != other.mIndex; }
};

[[gnu::noinline]] void DestroyQueueBItems(QueueBIter first, QueueBIter last);  // 0x7100DC6A00

struct QueueB {
    ~QueueB();  // 0x7100DC697C

    void* mData;
    u64 mHead;
    u64 mTail;
    s32 mCapacity;
    s32 mCount;
};

inline QueueBItem& QueueBIter::operator*() const {
    QueueBItem* data = (QueueBItem*)mQueue->mData;
    u64 i = mQueue->mHead + mIndex;
    return data[i < (u64)mQueue->mCapacity ? i : i - mQueue->mCapacity];
}

// 0x7100DC6A00
void DestroyQueueBItems(QueueBIter first, QueueBIter last) {
    // the asm keeps the queue compare in the loop (clang would unswitch it)
    for (; first != last; first.mIndex++) {
        (*first).~QueueBItem();
        asm("" : "+r"(first.mQueue));
    }
}

// 0x7100DC697C
[[gnu::noinline]] QueueB::~QueueB() {
    DestroyQueueBItems(QueueBIter{this, 0}, QueueBIter{this, (u64)(s64)mCount});
    mCount = 0;
    mHead = 0;
    mTail = 0;
    if (mData) {
        HeapFree(mData);
        mData = nullptr;
    }
    mCapacity = 0;
}

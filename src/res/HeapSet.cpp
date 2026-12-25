// Releasing the engine heaps and flushing the deferred frees on shutdown (see res/HeapSet.h).
#include "res/HeapSet.h"

// 0x7100E766A4
bool HeapSet::ReleaseIdle() {
    bool idle = true;
    for (int i = 0; i < kHeapCount; i++) {
        ManagedHeap* heap = mHeaps[i];
        if (!heap)
            continue;
        heap->Update(0.0f);
        if (heap->mPending.Any()) {
            idle = false;
            continue;
        }
        heap->Release();
        delete heap;
        mHeaps[i] = nullptr;
    }
    return idle;
}

// 0x7100905854
HeapFreeQueues::~HeapFreeQueues() {
    for (int i = 0; i < kHeapCount; i++) {
        while (FreeNode* ptr = mQueues.mItems[i].Pop())
            mPools.mItems[i].PushBack(ptr);
        ClearChannel(i);
    }
}

// 0x7100723AEC
[[gnu::noinline]] FreeNode* FreeChannel::Pop() {
    FreeNode* node = mList.mHead;
    if (!node)
        return nullptr;
    mList.mHead = node->mNext;
    if (mList.mTail == node)
        mList.mTail = node->mPrev;
    mList.mCount--;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;  // cold
    if (node->mNext)
        node->mNext->mPrev = node->mPrev;  // warm 1
    node->mPrev = nullptr;
    node->mNext = nullptr;
    return node;
}

// 0x71004857EC
[[gnu::noinline]] void FreeChannel::PushBack(FreeNode* node) {
    FreeNode* last = mList.mTail;
    node->mPrev = last;
    if (last)
        last->mNext = node;  // cold
    node->mNext = nullptr;
    mList.mCount++;
    if (!mList.mHead)
        mList.mHead = node;
    if (mList.mTail == last)
        mList.mTail = node;
}

// 0x7100723A24
[[gnu::noinline]] void HeapFreeQueues::ClearChannel(u8 heap) {  // hot
    u32 count = mQueued[heap];
    u32 removed = 0;
    for (u32 i = 0; i < count; i++) {
        FreeNode* node = mPools.mItems[heap].Pop();
        if (!node)
            break;
        removed++;
        ObjectFreeList* freeList = (ObjectFreeList*)mUnkCF0.mPtr;
        QueuedObject* obj = (QueuedObject*)((u8*)node - 8);
        void* block = obj->GetBlock(nullptr);
        obj->~QueuedObject();
        *(void**)obj = freeList->mHead;
        freeList->mHead = obj;
        mUnkCE8.mTracker->Release(block);
    }
    mQueued[heap] -= removed;
}

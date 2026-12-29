// NodePool::Clear: destroys every node of the chain, then frees the heap storage. Names are guesses.
#include "unk/NodePool.h"

// 0x71001861B4
void NodePool::Clear() {
    if (mCount != 0 && mBuffer.mData) {
        PoolNode* node = (PoolNode*)mBuffer.mData;
        u16 next;
        u8* nodes;
        do {
            next = node->mNext;
            nodes = mBuffer.mData;
            PoolNode* cur = node;
            node = (PoolNode*)(nodes + next);
            cur->Destroy();
        } while (next != kNoNextNode && nodes);
    }
    void* storage = mBuffer.mHeap.mData;
    if (storage) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)storage - gHeapRegions.base) >> 20];  // cold
        if (!owner)  // cold
            owner = gDefaultAllocator;  // cold
        if (owner)  // cold
            owner->Free(storage);  // cold
    }
}

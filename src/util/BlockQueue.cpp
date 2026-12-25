// Block queue maintenance (include/util/BlockQueue.h). Names are guesses.
#include "util/BlockQueue.h"
#include "memory/Alloc.h"
#include "util/Heap.h"

void CopyMemory(void* dst, const void* src, size_t size);  // jobs/Job.h

namespace {

struct LocalList {
    BlockQueueBlock* head = nullptr;
    BlockQueueBlock* tail = nullptr;

    void Remove(BlockQueueBlock* b) {
        if (head == b)
            head = b->next;
        if (tail == b)
            tail = b->prev;
        if (b->prev)
            b->prev->next = b->next;
        if (b->next)
            b->next->prev = b->prev;
        b->prev = nullptr;
        b->next = nullptr;
    }
    void PushBack(BlockQueueBlock* b) {
        b->prev = tail;
        if (tail)
            tail->next = b;
        b->next = nullptr;
        if (!head)
            head = b;
        tail = b;
    }
};

inline void Unlink(BlockQueue* q, BlockQueueBlock* b) {
    if (q->head == b)
        q->head = b->next;
    if (q->tail == b)
        q->tail = b->prev;
    q->blockCount--;
    if (b->prev)
        b->prev->next = b->next;
    if (b->next)
        b->next->prev = b->prev;
    b->prev = nullptr;
    b->next = nullptr;
}

inline void PushFront(BlockQueue* q, BlockQueueBlock* b) {
    BlockQueueBlock* old = q->head;
    b->next = old;
    if (old)
        old->prev = b;
    q->blockCount++;
    if (q->head == old)
        q->head = b;
    if (!q->tail)
        q->tail = b;
}

inline void PushBack(BlockQueue* q, BlockQueueBlock* b) {
    BlockQueueBlock* old = q->tail;
    b->prev = old;
    if (old)
        old->next = b;
    b->next = nullptr;
    q->blockCount++;
    if (!q->head)
        q->head = b;
    if (q->tail == old)
        q->tail = b;
}

inline BlockQueueBlock* NewBlock() {
    return new (AllocTagged(sizeof(BlockQueueBlock), 2, 1, 8, "NA(0)", "uint8")) BlockQueueBlock;
}

inline BlockQueueBlock* TakeSpare(LocalList& spare) {
    BlockQueueBlock* b = spare.head;
    if (!b)
        return NewBlock();
    spare.Remove(b);
    return b;
}

}  // namespace

// 0x710003AD6C
void BlockQueue::Reserve(const BlockQueueLimits* limits) {
    if (size == 0) {
        u64 target = limits->maxBlocks;
        if (target <= limits->minSpare * 2)
            target = limits->minSpare * 2;
        if (target == 0) {
            while (BlockQueueBlock* b = head) {
                Unlink(this, b);
                HeapFree(b);
            }
        } else {
            while (target < blockCount) {
                BlockQueueBlock* b = tail;
                Unlink(this, b);
                HeapFree(b);
            }
            while (blockCount < target)
                PushBack(this, NewBlock());
        }
        return;
    }

    BlockQueueBlock* src = beginBlock;
    s64 srcIndex = beginIndex;
    if (srcIndex != 0 && limits->compact == 1) {
        BlockQueueBlock* dst = head;
        beginBlock = dst;
        beginIndex = 0;
        s64 dstIndex = 0;
        for (s32 i = 0; i < size; i++) {
            CopyMemory(&dst->items[dstIndex], &src->items[srcIndex], sizeof(BlockQueueItem));
            if (src == lastBlock && srcIndex == lastIndex)
                break;
            if (++srcIndex == BlockQueueBlock::kItems) {
                src = src->next;
                srcIndex = 0;
            }
            if (++dstIndex == BlockQueueBlock::kItems) {
                dst = dst->next;
                dstIndex = 0;
            }
        }
        lastBlock = dst;
        lastIndex = dstIndex;
    }

    // move the blocks before the first and after the last item aside
    LocalList spare;
    while (head != beginBlock) {
        BlockQueueBlock* b = head;
        Unlink(this, b);
        spare.PushBack(b);
    }
    while (tail != lastBlock) {
        BlockQueueBlock* b = tail;
        Unlink(this, b);
        spare.PushBack(b);
    }

    for (u64 i = 0; i < limits->minSpare; i++)
        PushFront(this, TakeSpare(spare));
    for (u64 i = 0; i < limits->minSpare; i++)
        PushBack(this, TakeSpare(spare));

    u64 count = blockCount;
    if (count < limits->maxBlocks) {
        u64 extra = limits->maxBlocks - count;
        for (u64 i = 0; i < extra / 2; i++)
            PushFront(this, TakeSpare(spare));
        for (u64 i = 0; i < extra - extra / 2; i++)
            PushBack(this, TakeSpare(spare));
    }

    while (BlockQueueBlock* b = spare.head) {
        spare.Remove(b);
        HeapFree(b);
    }
}

// a block queue of items in blocks of 32 (11 identical copies of PopFront in the binary)
struct BlockQueue32Block {
    BlockQueue32Block* prev;
    BlockQueue32Block* next;
};

struct BlockQueue32 {
    BlockQueue32Block* beginBlock;  // 0x00
    s64 beginIndex;                 // 0x08
    BlockQueue32Block* lastBlock;   // 0x10
    s64 lastIndex;                  // 0x18
    BlockQueue32Block* head;        // 0x20
    BlockQueue32Block* tail;        // 0x28
    u64 blockCount;                 // 0x30
    s32 size;                       // 0x38

    void PopFront();  // 0x7100042F44
    void Clear();     // 0x71002C7DB8
    void ClearB();    // 0x71002F5C94
};

// 0x7100042F44
void BlockQueue32::PopFront() {
    size--;
    if (beginBlock == lastBlock && beginIndex == lastIndex) {
        lastBlock = nullptr;
        lastIndex = 0;
        beginBlock = nullptr;
        beginIndex = 0;
    } else if (++beginIndex == 32) {
        beginBlock = beginBlock->next;
        beginIndex = 0;
    }
}

// M: block layout of the pop loop and the free loop differs, b->prev/next loaded as a pair
// 0x71002C7DB8
void BlockQueue32::Clear() {  // hot
    while (size != 0) {
        size--;
        if (beginBlock == lastBlock && beginIndex == lastIndex) {
            lastBlock = nullptr;  // warm 500
            lastIndex = 0;  // warm 500
            beginBlock = nullptr;  // warm 500
            beginIndex = 0;  // warm 500
        } else if (++beginIndex == 32) {
            beginBlock = beginBlock->next;  // cold
            beginIndex = 0;  // cold
        }
    }
    while (BlockQueue32Block* b = head) {
        if (head == b)  // warm 10
            head = b->next;  // warm 10
        if (tail == b)  // warm 10
            tail = b->prev;  // warm 10
        blockCount--;  // warm 10
        if (b->prev)  // warm 10
            b->prev->next = b->next;  // cold
        if (b->next)  // warm 10
            b->next->prev = b->prev;  // cold
        b->prev = nullptr;  // warm 10
        b->next = nullptr;  // warm 10
        HeapFree(b);  // warm 10
    }
}

// M: as Clear, the pop loop is placed after the ret in the original
// 0x71002F5C94
void BlockQueue32::ClearB() {  // hot
    while (size != 0) {  // warm 10
        size--;  // warm 10
        if (beginBlock == lastBlock && beginIndex == lastIndex) {  // warm 10
            lastBlock = nullptr;  // cold
            lastIndex = 0;  // cold
            beginBlock = nullptr;  // cold
            beginIndex = 0;  // cold
        } else if (++beginIndex == 32) {  // warm 10
            beginBlock = beginBlock->next;  // cold
            beginIndex = 0;  // cold
        }
    }
    while (BlockQueue32Block* b = head) {
        if (head == b)
            head = b->next;
        if (tail == b)
            tail = b->prev;
        blockCount--;
        if (b->prev)
            b->prev->next = b->next;  // cold
        if (b->next)
            b->next->prev = b->prev;  // cold
        b->prev = nullptr;
        b->next = nullptr;
        HeapFree(b);
    }
}

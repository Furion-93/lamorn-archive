// Intrusive doubly linked lists {head, tail, count} of nodes with prev/next links: erase returning
// the next node (and the list), and erase from a list picked by the node's bucket index. Names are
// guesses.
#include "unk/LoadNext.h"
#include "util/LinkedNodes.h"

struct BucketNode2E {
    u64 unk00;
    BucketNode2E* mPrev;  // 0x08
    BucketNode2E* mNext;  // 0x10
    u8 unk18[0x16];
    s16 mBucket;          // 0x2E
};

struct BucketNode30 {
    u64 unk00;
    BucketNode30* mPrev;  // 0x08
    BucketNode30* mNext;  // 0x10
    u8 unk18[0x18];
    s16 mBucket;          // 0x30
};

template <typename Node>
struct LinkBucket {
    u64 unk00;
    LinkedList<Node>* mList;
};

template <typename Node>
struct BucketedLists {
    u64 unk00;
    LinkBucket<Node>* mBuckets;  // 0x08

    void Remove(Node* node);
};

LinkedPos<8> EraseNode8(LinkedNodes<8>* list, LinkedNode<8>* node)
    __asm__("_Z10EraseNode8P8LinkListI9LinkNode8EPS0_");  // 0x71000ADAD8
LinkedPos<8> EraseNode8B(LinkedNodes<8>* list, LinkedNode<8>* node)
    __asm__("_Z11EraseNode8BP8LinkListI9LinkNode8EPS0_");  // 0x710004E3E0
LinkedNode<0x10>* EraseNode10(LinkedNodes<0x10>* list, LinkedNode<0x10>* node)
    __asm__("_Z11EraseNode10P8LinkListI10LinkNode10EPS0_");  // 0x71000D6A60
void RemoveBucketNode2E(BucketedLists<BucketNode2E>* lists, BucketNode2E* node)
    __asm__("_Z18RemoveBucketNode2EP13BucketedListsI12BucketNode2EEPS0_");  // 0x71000D8D38
void RemoveBucketNode30(BucketedLists<BucketNode30>* lists, BucketNode30* node)
    __asm__("_Z18RemoveBucketNode30P13BucketedListsI12BucketNode30EPS0_");  // 0x710004E368

// 0x71000ADAD8
LinkedPos<8> EraseNode8(LinkedNodes<8>* list, LinkedNode<8>* node) {
    LinkedNode<8>* nextNode;
    if (node) {
        nextNode = node->mNext;
    } else {
        nextNode = nullptr;  // cold
        asm("" : "+r"(nextNode));  // cold
    }
    LinkedPos<8> next = {nextNode, list};
    if (list->mHead == node)
        list->mHead = node->mNext;
    if (list->mTail == node)
        list->mTail = node->mPrev;  // warm 1
    --list->mCount;
    if (node->mPrev)
        node->mPrev->mNext = LoadNext(node);
    if (LoadNext(node))
        node->mNext->mPrev = node->mPrev;
    node->mPrev = nullptr;
    node->mNext = nullptr;
    return next;
}

// 0x710004E3E0
LinkedPos<8> EraseNode8B(LinkedNodes<8>* list, LinkedNode<8>* node) {  // hot
    LinkedPos<8> next = {node ? node->mNext : nullptr, list};
    if (list->mHead == node)
        list->mHead = node->mNext;
    if (list->mTail == node)
        list->mTail = node->mPrev;
    --list->mCount;
    if (node->mPrev)
        node->mPrev->mNext = LoadNext(node);
    if (LoadNext(node))
        node->mNext->mPrev = node->mPrev;
    node->mPrev = nullptr;
    node->mNext = nullptr;
    return next;
}

// 0x71000D6A60
LinkedNode<0x10>* EraseNode10(LinkedNodes<0x10>* list, LinkedNode<0x10>* node) {
    LinkedNode<0x10>* next;  // count 100000
    if (node)  // count 100000
        next = node->mNext;  // count 100000
    else  // count 100000
        next = nullptr;  // cold
    if (list->mHead == node)  // count 100000
        list->mHead = node->mNext;  // count 100000
    if (list->mTail == node)  // count 100000
        list->mTail = node->mPrev;  // count 100000
    --list->mCount;  // count 100000
    if (node->mPrev)  // count 100000
        node->mPrev->mNext = LoadNext(node);  // cold
    if (LoadNext(node))  // count 100000
        node->mNext->mPrev = node->mPrev;  // count 100000
    node->mPrev = nullptr;  // count 100000
    node->mNext = nullptr;  // count 100000
    return next;  // count 100000
}

// 0x71000D8D38
void RemoveBucketNode2E(BucketedLists<BucketNode2E>* lists, BucketNode2E* node) {  // hot
    s64 bucket = node->mBucket;
    LinkedList<BucketNode2E>* list = lists->mBuckets[bucket].mList;
    UnlinkNode(list, node);  // inline UnlinkNode
    node->mBucket = -1;
}

// 0x710004E368
void RemoveBucketNode30(BucketedLists<BucketNode30>* lists, BucketNode30* node) {  // hot
    s64 bucket = node->mBucket;
    LinkedList<BucketNode30>* list = lists->mBuckets[bucket].mList;
    UnlinkNode(list, node);  // inline UnlinkNode
    node->mBucket = -1;
}

void UnlinkAll(LinkedNodes<0>* list)
    __asm__("_Z9UnlinkAllP8LinkListI9LinkNode0E");  // 0x7100295050

// 0x7100295050
[[gnu::cold]] void UnlinkAll(LinkedNodes<0>* list) {  // hot
    for (LinkedNode<0>* node = list->mHead; node;) {
        LinkedNode<0>* next = node->mNext;
        UnlinkNode(list, node);  // inline UnlinkNode
        node = next;
    }
}

LinkedNode<0>* RemoveNode0(LinkedNodes<0>* list, LinkedNode<0>* node)
    __asm__("_Z11RemoveNode0P8LinkListI9LinkNode0EPS0_");  // 0x71000F6F68

// 0x71000F6F68
LinkedNode<0>* RemoveNode0(LinkedNodes<0>* list, LinkedNode<0>* node) {
    LinkedNode<0>* next = node->mNext;
    if (list->mHead == node)
        list->mHead = next;
    if (list->mTail == node)
        list->mTail = node->mPrev;  // cold
    --list->mCount;
    if (node->mPrev)
        node->mPrev->mNext = LoadNext(node);  // cold
    if (LoadNext(node))
        node->mNext->mPrev = node->mPrev;
    node->mPrev = nullptr;
    node->mNext = nullptr;
    return next;
}

void PushBackNode0(LinkedNodes<0>* list, LinkedNode<0>* node)
    __asm__("_Z13PushBackNode0P8LinkListI9LinkNode0EPS0_");  // 0x710029500C

// 0x710029500C
void PushBackNode0(LinkedNodes<0>* list, LinkedNode<0>* node) {  // hot 10000
    LinkedNode<0>* tail = list->mTail;
    node->mPrev = tail;
    if (tail)
        tail->mNext = node;
    node->mNext = nullptr;
    ++list->mCount;
    if (!list->mHead)
        list->mHead = node;
    if (list->mTail == tail)
        list->mTail = node;  // warm 600
}

void PushBackNode0B(LinkedNodes<0>* list, LinkedNode<0>* node)
    __asm__("_Z14PushBackNode0BP8LinkListI9LinkNode0EPS0_");  // 0x710007A0D0

// 0x710007A0D0
void PushBackNode0B(LinkedNodes<0>* list, LinkedNode<0>* node) {
    LinkedNode<0>* tail = list->mTail;
    node->mPrev = tail;
    if (tail)
        tail->mNext = node;
    node->mNext = nullptr;
    ++list->mCount;
    if (!list->mHead)
        list->mHead = node;  // cold
    if (list->mTail == tail)
        list->mTail = node;
}

void PushBackNode0C(LinkedNodes<0>* list, LinkedNode<0>* node)
    __asm__("_Z14PushBackNode0CP8LinkListI9LinkNode0EPS0_");  // 0x71000F6FD0

// 0x71000F6FD0
void PushBackNode0C(LinkedNodes<0>* list, LinkedNode<0>* node) {
    LinkedNode<0>* tail = list->mTail;
    node->mPrev = tail;
    node->mNext = nullptr;
    if (tail)
        tail->mNext = node;
    ++list->mCount;
    if (!list->mHead)
        list->mHead = node;  // cold
    if (list->mTail == tail)
        list->mTail = node;
}

void PushBackNode8(LinkedNodes<8>* list, LinkedNode<8>* node)
    __asm__("_Z13PushBackNode8P8LinkListI9LinkNode8EPS0_");  // 0x710019E3D0

// 0x710019E3D0
void PushBackNode8(LinkedNodes<8>* list, LinkedNode<8>* node) {
    LinkedNode<8>* tail = list->mTail;
    node->mPrev = tail;
    node->mNext = nullptr;
    if (tail)
        tail->mNext = node;  // cold
    ++list->mCount;
    if (!list->mHead)
        list->mHead = node;
    if (list->mTail == tail)
        list->mTail = node;
}

void PushBackNode8B(LinkedNodes<8>* list, LinkedNode<8>* node)
    __asm__("_Z14PushBackNode8BP8LinkListI9LinkNode8EPS0_");  // 0x71000EE06C

// 0x71000EE06C
void PushBackNode8B(LinkedNodes<8>* list, LinkedNode<8>* node) {
    LinkedNode<8>* tail = list->mTail;
    node->mPrev = tail;
    node->mNext = nullptr;
    if (tail)
        tail->mNext = node;  // cold
    ++list->mCount;
    if (!list->mHead)
        list->mHead = node;
    if (list->mTail == tail)
        list->mTail = node;
}

void PushFrontNode0(LinkedNodes<0>* list, LinkedNode<0>* node)
    __asm__("_Z14PushFrontNode0P8LinkListI9LinkNode0EPS0_");  // 0x710003E7D4

// 0x710003E7D4
void PushFrontNode0(LinkedNodes<0>* list, LinkedNode<0>* node) {
    LinkedNode<0>* head = list->mHead;
    node->mPrev = nullptr;
    node->mNext = head;
    if (head)
        head->mPrev = node;  // warm 1
    ++list->mCount;
    if (list->mHead == head)
        list->mHead = node;  // warm 100
    if (!list->mTail)
        list->mTail = node;
}

void PushFrontNode0B(LinkedNodes<0>* list, LinkedNode<0>* node)
    __asm__("_Z15PushFrontNode0BP8LinkListI9LinkNode0EPS0_");  // 0x71002950BC

// 0x71002950BC
void PushFrontNode0B(LinkedNodes<0>* list, LinkedNode<0>* node) {  // hot 10000
    LinkedNode<0>* head = list->mHead;
    node->mPrev = nullptr;
    node->mNext = head;
    if (head)
        head->mPrev = node;
    ++list->mCount;
    if (list->mHead == head)
        list->mHead = node;
    if (!list->mTail)
        list->mTail = node;  // warm 600
}

void RemoveNode8(LinkedNodes<8>* list, LinkedNode<8>* node)
    __asm__("_Z11RemoveNode8P8LinkListI9LinkNode8EPS0_");  // 0x7100AE20C0

// 0x7100AE20C0
void RemoveNode8(LinkedNodes<8>* list, LinkedNode<8>* node) {
    if (list->mHead == node)
        list->mHead = node->mNext;
    if (list->mTail == node)
        list->mTail = node->mPrev;  // cold
    --list->mCount;
    if (node->mPrev)
        node->mPrev->mNext = LoadNext(node);  // cold
    if (LoadNext(node))
        node->mNext->mPrev = node->mPrev;
    node->mPrev = nullptr;
    node->mNext = nullptr;
}

void RemoveNode(LinkedNodes<0>* list, LinkedNode<0>* node)
    __asm__("_Z17RemoveNode0ACF580P8LinkListI9LinkNode0EPS0_");  // 0x7100ACF580

// 0x7100ACF580
void RemoveNode(LinkedNodes<0>* list, LinkedNode<0>* node) {
    if (list->mHead == node)
        list->mHead = node->mNext;
    if (list->mTail == node)
        list->mTail = node->mPrev;
    --list->mCount;
    if (node->mPrev)
        node->mPrev->mNext = LoadNext(node);  // cold
    if (LoadNext(node))
        node->mNext->mPrev = node->mPrev;  // cold
    node->mPrev = nullptr;
    node->mNext = nullptr;
}

LinkedPos<8> EraseNode8AD0DFC(LinkedNodes<8>* list, LinkedNode<8>* node)
    __asm__("_Z16EraseNode8AD0DFCP8LinkListI9LinkNode8EPS0_");  // 0x7100AD0DFC

// 0x7100AD0DFC
LinkedPos<8> EraseNode8AD0DFC(LinkedNodes<8>* list, LinkedNode<8>* node) {
    LinkedNode<8>* nextNode = nullptr;
    if (node)
        nextNode = node->mNext;
    else
        nextNode = nullptr;  // warm 1
    LinkedPos<8> next = {nextNode, list};
    if (list->mHead == node)
        list->mHead = node->mNext;
    if (list->mTail == node)
        list->mTail = node->mPrev;
    --list->mCount;
    if (node->mPrev)
        node->mPrev->mNext = LoadNext(node);  // warm 2
    if (LoadNext(node))
        node->mNext->mPrev = node->mPrev;  // warm 2
    node->mPrev = nullptr;
    node->mNext = nullptr;
    return next;
}

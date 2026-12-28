// Intrusive doubly linked lists {head, tail, count} of nodes with prev/next links: erase returning
// the next node (and the list), and erase from a list picked by the node's bucket index. Names are
// guesses.
#include "types.h"

struct LinkNode8 {
    u64 unk00;
    LinkNode8* mPrev;  // 0x08
    LinkNode8* mNext;  // 0x10
};

struct LinkNode10 {
    u64 unk00[2];
    LinkNode10* mPrev;  // 0x10
    LinkNode10* mNext;  // 0x18
};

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

// the original reads the next link again after every store through a node
template <typename Node>
[[gnu::always_inline]] inline Node* LoadNext(Node* node) {
    return *(Node* volatile*)&node->mNext;
}

template <typename Node>
struct LinkList {
    struct Iterator {
        Node* mNode;
        LinkList* mList;
    };

    Node* mHead;  // 0x00
    Node* mTail;  // 0x08
    s64 mCount;   // 0x10
};

template <typename Node>
struct LinkBucket {
    u64 unk00;
    LinkList<Node>* mList;
};

template <typename Node>
struct BucketedLists {
    u64 unk00;
    LinkBucket<Node>* mBuckets;  // 0x08

    void Remove(Node* node);
};

LinkList<LinkNode8>::Iterator EraseNode8(LinkList<LinkNode8>* list, LinkNode8* node);    // 0x71000ADAD8
LinkList<LinkNode8>::Iterator EraseNode8B(LinkList<LinkNode8>* list, LinkNode8* node);   // 0x710004E3E0
LinkNode10* EraseNode10(LinkList<LinkNode10>* list, LinkNode10* node);                   // 0x71000D6A60
void RemoveBucketNode2E(BucketedLists<BucketNode2E>* lists, BucketNode2E* node);        // 0x71000D8D38
void RemoveBucketNode30(BucketedLists<BucketNode30>* lists, BucketNode30* node);        // 0x710004E368

// 0x71000ADAD8
LinkList<LinkNode8>::Iterator EraseNode8(LinkList<LinkNode8>* list, LinkNode8* node) {
    LinkNode8* nextNode;
    if (node) {
        nextNode = node->mNext;
    } else {
        nextNode = nullptr;  // cold
        asm("" : "+r"(nextNode));  // cold
    }
    LinkList<LinkNode8>::Iterator next = {nextNode, list};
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
LinkList<LinkNode8>::Iterator EraseNode8B(LinkList<LinkNode8>* list, LinkNode8* node) {  // hot
    LinkList<LinkNode8>::Iterator next = {node ? node->mNext : nullptr, list};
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
LinkNode10* EraseNode10(LinkList<LinkNode10>* list, LinkNode10* node) {
    LinkNode10* next;  // count 100000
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
    LinkList<BucketNode2E>* list = lists->mBuckets[bucket].mList;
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
    node->mBucket = -1;
}

// 0x710004E368
void RemoveBucketNode30(BucketedLists<BucketNode30>* lists, BucketNode30* node) {  // hot
    s64 bucket = node->mBucket;
    LinkList<BucketNode30>* list = lists->mBuckets[bucket].mList;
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
    node->mBucket = -1;
}

struct LinkNode0 {
    LinkNode0* mPrev;  // 0x00
    LinkNode0* mNext;  // 0x08
};

void UnlinkAll(LinkList<LinkNode0>* list);  // 0x7100295050

// 0x7100295050
[[gnu::cold]] void UnlinkAll(LinkList<LinkNode0>* list) {  // hot
    for (LinkNode0* node = list->mHead; node;) {
        LinkNode0* next = node->mNext;
        if (list->mHead == node)
            list->mHead = next;
        if (list->mTail == node)
            list->mTail = node->mPrev;
        --list->mCount;
        if (node->mPrev)
            node->mPrev->mNext = LoadNext(node);
        if (LoadNext(node))
            node->mNext->mPrev = node->mPrev;
        node->mPrev = nullptr;
        node->mNext = nullptr;
        node = next;
    }
}

LinkNode0* RemoveNode0(LinkList<LinkNode0>* list, LinkNode0* node);  // 0x71000F6F68

// 0x71000F6F68
LinkNode0* RemoveNode0(LinkList<LinkNode0>* list, LinkNode0* node) {
    LinkNode0* next = node->mNext;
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

void PushBackNode0(LinkList<LinkNode0>* list, LinkNode0* node);  // 0x710029500C

// 0x710029500C
void PushBackNode0(LinkList<LinkNode0>* list, LinkNode0* node) {  // hot 10000
    LinkNode0* tail = list->mTail;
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

void PushBackNode0B(LinkList<LinkNode0>* list, LinkNode0* node);  // 0x710007A0D0

// 0x710007A0D0
void PushBackNode0B(LinkList<LinkNode0>* list, LinkNode0* node) {
    LinkNode0* tail = list->mTail;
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

void PushBackNode0C(LinkList<LinkNode0>* list, LinkNode0* node);  // 0x71000F6FD0

// 0x71000F6FD0
void PushBackNode0C(LinkList<LinkNode0>* list, LinkNode0* node) {
    LinkNode0* tail = list->mTail;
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

void PushBackNode8(LinkList<LinkNode8>* list, LinkNode8* node);  // 0x710019E3D0

// 0x710019E3D0
void PushBackNode8(LinkList<LinkNode8>* list, LinkNode8* node) {
    LinkNode8* tail = list->mTail;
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

void PushBackNode8B(LinkList<LinkNode8>* list, LinkNode8* node);  // 0x71000EE06C

// 0x71000EE06C
void PushBackNode8B(LinkList<LinkNode8>* list, LinkNode8* node) {
    LinkNode8* tail = list->mTail;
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

void PushFrontNode0(LinkList<LinkNode0>* list, LinkNode0* node);  // 0x710003E7D4

// 0x710003E7D4
void PushFrontNode0(LinkList<LinkNode0>* list, LinkNode0* node) {
    LinkNode0* head = list->mHead;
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

void PushFrontNode0B(LinkList<LinkNode0>* list, LinkNode0* node);  // 0x71002950BC

// 0x71002950BC
void PushFrontNode0B(LinkList<LinkNode0>* list, LinkNode0* node) {  // hot 10000
    LinkNode0* head = list->mHead;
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

void RemoveNode8(LinkList<LinkNode8>* list, LinkNode8* node);  // 0x7100AE20C0

// 0x7100AE20C0
void RemoveNode8(LinkList<LinkNode8>* list, LinkNode8* node) {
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

void RemoveNode(LinkList<LinkNode0>* list, LinkNode0* node)
    __asm__("_Z17RemoveNode0ACF580P8LinkListI9LinkNode0EPS0_");  // 0x7100ACF580

// 0x7100ACF580
void RemoveNode(LinkList<LinkNode0>* list, LinkNode0* node) {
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

LinkList<LinkNode8>::Iterator EraseNode8AD0DFC(LinkList<LinkNode8>* list, LinkNode8* node);  // 0x7100AD0DFC

// 0x7100AD0DFC
LinkList<LinkNode8>::Iterator EraseNode8AD0DFC(LinkList<LinkNode8>* list, LinkNode8* node) {
    LinkNode8* nextNode = nullptr;
    if (node)
        nextNode = node->mNext;
    else
        nextNode = nullptr;  // warm 1
    LinkList<LinkNode8>::Iterator next = {nextNode, list};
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

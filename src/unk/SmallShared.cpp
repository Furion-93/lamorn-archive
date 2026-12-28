// Small helpers with many exact copies (found with dupes.py: one decompilation covers the group).
// Names are guesses.
#include "memory/GameMemory.h"
#include "util/Opaque.h"
#include "types.h"

void Free(void* ptr);  // 0x7100002A38

// --- 0x7100B794E4 (32 exact copies): destroy through vtable slot +0x10, then free the memory
struct Destroyed {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Destruct();  // +0x10
};

void DestroyAndFree(Destroyed* obj) __asm__("_Z20DestroyAndFreeB794E4P15DestroyedB794E4");  // 0x7100B794E4

// 0x7100B794E4
void DestroyAndFree(Destroyed* obj) {
    obj->Destruct();
    FreeGameMemory(obj);
}

// --- 0x710065CF6C (16 exact copies): append a node to an intrusive doubly linked list (m: the
// original computes the link address before clearing it)
struct ListNode;
struct ListLink {
    ListNode* mPrev;
    ListNode* mNext;
};
struct List;
struct ListNode {
    void* mUnk00;    // 0x00
    ListLink mLink;  // 0x08
    u8 mUnk18[0x38 - 0x18];
    List* mList;  // 0x38, only for nodes that know their list
};
struct List {
    ListNode* mHead;  // 0x00
    ListNode* mTail;  // 0x08
    u64 mCount;       // 0x10
};

void PushBack(List* list, ListNode* node)
    __asm__("_Z14PushBack65CF6CP10List65CF6CP14ListNode65CF6C");  // 0x710065CF6C

// 0x710065CF6C
void PushBack(List* list, ListNode* node) {
    ListNode* tail = list->mTail;
    if (tail) {
        node->mLink.mPrev = tail;  // cold
        node->mLink.mNext = nullptr;  // cold
        tail->mLink.mNext = node;  // cold
    } else {
        node->mLink = {};
    }
    list->mCount++;
    if (!list->mHead)
        list->mHead = node;
    if (list->mTail == tail)
        list->mTail = node;
}

// --- 0x7100D33A44 (11 exact copies): unlink a node from the list it is in
void Unlink(ListNode* node) __asm__("_Z12Unlink65CF6CP14ListNode65CF6C");  // 0x7100D33A44

// 0x7100D33A44
void Unlink(ListNode* node) {  // hot
    if (List* list = node->mList) {
        if (list->mHead == node)
            list->mHead = node->mLink.mNext;
        if (list->mTail == node)
            list->mTail = node->mLink.mPrev;
        list->mCount--;
        if (node->mLink.mPrev)
            node->mLink.mPrev->mLink.mNext = node->mLink.mNext;  // cold
        if (node->mLink.mNext)  // cold
            node->mLink.mNext->mLink.mPrev = node->mLink.mPrev;  // count 100
        node->mLink = {};  // count 100
        Opaque(node)->mList = nullptr;  // count 100
    }
}

// --- 0x710054B63C (17 exact copies): drop the reference at +8
#include "util/RefCounted.h"

struct RefAt8 {
    void* mUnk00;
    RefCounted* mRef;  // 0x08
};

void ReleaseRefAt8(RefAt8* h);  // 0x710054B63C

// 0x710054B63C
void ReleaseRefAt8(RefAt8* h) {
    if (__atomic_sub_fetch(&h->mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        h->mRef->Destroy();  // cold
}

// --- 0x71005D54AC (12 exact copies): drop the reference at +0x10, then the base part (0x710014D92C).
// M: the original keeps h in x19 from the start and places the Destroy call after the tail call.
struct RefAt10 {
    u8 mUnk00[0x10];
    RefCounted* mRef;  // 0x10
};

void DestroyBase14D92C(RefAt10* h) __asm__("Fn_710014D92C");
void DestroyRefAt10(RefAt10* h);  // 0x71005D54AC

// 0x71005D54AC
void DestroyRefAt10(RefAt10* h) {  // hot
    if (__atomic_sub_fetch(&h->mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        h->mRef->Destroy();  // warm
    DestroyBase14D92C(h);
}

// --- 0x7100E83964 (11 exact copies): push a node at the front of an intrusive list
struct FrontNode {
    FrontNode* mNext;  // 0x00
    FrontNode* mPrev;  // 0x08
};
struct FrontList {
    FrontNode* mTail;  // 0x00
    FrontNode* mHead;  // 0x08
    u64 mCount;        // 0x10
};

void PushFrontE83964(FrontList* list, FrontNode* node)
    __asm__("_Z15PushFrontE83964P15FrontListE83964P15FrontNodeE83964");  // 0x7100E83964

// 0x7100E83964
void PushFrontE83964(FrontList* list, FrontNode* node) {
    FrontNode* head = list->mHead;
    node->mNext = head;
    if (head)
        head->mPrev = node;
    node->mPrev = nullptr;
    list->mCount++;
    if (!list->mTail)
        list->mTail = node;
    if (list->mHead == head)
        list->mHead = node;  // cold
}

// --- 0x71002F4538 (11 exact copies): move a bucket iterator to the first non-empty bucket (M: the
// original tests cur == end at the top of the loop and jumps back from the bottom)
struct BucketNode {
    u8 mUnk00[0x10];
    void* mFirst;  // 0x10
};
struct Bucket {
    BucketNode* mNode;
    u64 mUnk08;
};
struct BucketIter {
    Bucket* mCur;      // 0x00
    Bucket* mEnd;      // 0x08
    void* mFirst;      // 0x10
    void* mFirstSlot;  // 0x18
    void* mUnk20;      // 0x20
    void* mSlot;       // 0x28
    bool mValid;       // 0x30
};

void SeekBucket(BucketIter* it) __asm__("_Z16SeekBucket2F4538P16BucketIter2F4538");  // 0x71002F4538

// 0x71002F4538
[[gnu::cold]] void SeekBucket(BucketIter* it) {
    Bucket* end = it->mEnd;
    Bucket* cur = it->mCur;
    it->mValid = false;
    for (;;) {
        if (cur == end)
            return;
        BucketNode* node = cur->mNode;
        if (!node || !node->mFirst) {
            it->mCur = ++cur;
            continue;
        }
        {
            it->mFirst = node->mFirst;
            it->mFirstSlot = &node->mFirst;
            it->mUnk20 = nullptr;
            it->mSlot = &node->mFirst;
            it->mValid = true;
            return;
        }
    }
}

// --- erase(node) on List, returning the iterator {next, list}; three layouts (6 exact copies each).
// m: LLVM 19 forwards node->next across the store to prev->next (the same value if prev == node) and
// pairs the two link loads; the original loads the next link again after that store.
struct ListIter {
    ListNode* mNode;
    List* mList;
};

ListIter EraseNode7ECC98(List* list, ListNode* node)
    __asm__("_Z15EraseNode7ECC98P10List65CF6CP14ListNode65CF6C");  // 0x71007ECC98
ListIter EraseNode71B6AC(List* list, ListNode* node)
    __asm__("_Z15EraseNode71B6ACP10List65CF6CP14ListNode65CF6C");  // 0x710071B6AC
ListIter EraseNodeEAD4F0(List* list, ListNode* node)
    __asm__("_Z15EraseNodeEAD4F0P10List65CF6CP14ListNode65CF6C");  // 0x7100EAD4F0

// the end updates inline, the neighbours' links cold
// 0x71007ECC98
ListIter EraseNode7ECC98(List* list, ListNode* node) {
    ListNode* next = node ? node->mLink.mNext : nullptr;
    if (list->mHead == node)
        list->mHead = node->mLink.mNext;
    if (list->mTail == node)
        list->mTail = node->mLink.mPrev;
    list->mCount--;
    if (node->mLink.mPrev)
        node->mLink.mPrev->mLink.mNext = node->mLink.mNext;  // cold
    if (node->mLink.mNext)
        node->mLink.mNext->mLink.mPrev = node->mLink.mPrev;  // cold
    node->mLink = {};
    return {next, list};
}

// the neighbours' links inline, the end updates cold
// 0x710071B6AC
ListIter EraseNode71B6AC(List* list, ListNode* node) {
    ListNode* next;
    if (!node)
        next = nullptr;  // cold
    else
        next = node->mLink.mNext;
    if (list->mHead == node)
        list->mHead = node->mLink.mNext;  // warm 10
    if (list->mTail == node) {
        ListNode* prev = node->mLink.mPrev;  // warm 300
        list->mTail = prev;  // cold
    }
    list->mCount--;
    if (node->mLink.mPrev)
        node->mLink.mPrev->mLink.mNext = node->mLink.mNext;
    if (node->mLink.mNext)
        node->mLink.mNext->mLink.mPrev = node->mLink.mPrev;
    node->mLink = {};
    return {next, list};
}

// 0x7100EAD4F0
ListIter EraseNodeEAD4F0(List* list, ListNode* node) {
    ListNode* next;  // count 100000
    if (node)  // count 100000
        next = node->mLink.mNext;  // count 100000
    else  // count 100000
        next = nullptr;  // cold
    if (list->mHead == node)  // count 100000
        list->mHead = node->mLink.mNext;  // warm 2
    if (list->mTail == node)  // count 100000
        list->mTail = node->mLink.mPrev;  // warm 1
    list->mCount--;  // count 100000
    if (node->mLink.mPrev)  // count 100000
        node->mLink.mPrev->mLink.mNext = node->mLink.mNext;  // count 100000
    if (node->mLink.mNext)  // count 100000
        node->mLink.mNext->mLink.mPrev = node->mLink.mPrev;  // count 100000
    node->mLink = {};  // count 100000
    return {next, list};  // count 100000
}

// --- 0x7100E83914 (11 exact copies): push a node at the front ({prev, next} at +0)
struct Node2 {
    Node2* mPrev;  // 0x00
    Node2* mNext;  // 0x08
};
struct List2 {
    Node2* mHead;  // 0x00
    Node2* mTail;  // 0x08
    u64 mCount;    // 0x10
};

void PushFrontE83914(List2* list, Node2* node)
    __asm__("_Z15PushFrontE83914P11List2E83914P11Node2E83914");  // 0x7100E83914

// 0x7100E83914
void PushFrontE83914(List2* list, Node2* node) {
    Node2* head = list->mHead;
    node->mPrev = nullptr;
    node->mNext = head;
    if (head)
        head->mPrev = node;
    list->mCount++;
    if (list->mHead == head)
        list->mHead = node;
    if (!list->mTail)
        list->mTail = node;  // cold
}

// --- 0x7100C167CC (8 exact copies): detach the objects at +0x40 and +0x38, then the base part
struct Detachable {
    virtual void Unk00();
    virtual void Detach();  // +0x08
};
struct TwoAttached {
    u8 mUnk00[0x38];
    Detachable* mB;  // 0x38
    Detachable* mA;  // 0x40
};

void DestroyComponent(TwoAttached* self) __asm__("Fn_71002ED5C4");
void DetachTwo(TwoAttached* self) __asm__("_Z15DetachTwoC167CCP11TwoAttached");  // 0x7100C167CC

// 0x7100C167CC
void DetachTwo(TwoAttached* self) {  // hot
    if (Detachable* a = self->mA) {
        self->mA = nullptr;  // warm 500
        a->Detach();  // warm 500
    }
    if (Detachable* b = self->mB) {
        self->mB = nullptr;  // warm 500
        b->Detach();  // warm 500
    }
    DestroyComponent(self);
}

// --- 0x7100BE4D50 (8 exact copies): DestroyRefAt10 with another base part and the Destroy inline
void DestroyBase11E2D8(RefAt10* h) __asm__("Fn_710011E2D8");
void DestroyRefAt10B(RefAt10* h);  // 0x7100BE4D50

// 0x7100BE4D50
void DestroyRefAt10B(RefAt10* h) {  // hot
    if (__atomic_sub_fetch(&h->mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        h->mRef->Destroy();
    DestroyBase11E2D8(h);
}

// --- 0x71008D75C4 (8 exact copies): free every entry's buffer (+8 of 16 bytes), then the array (m:
// x20/x21 swapped)
struct BufEntry {
    u64 mUnk00;
    void* mBuffer;  // 0x08
};
struct BufArray {
    s32 mCount;       // 0x00
    BufEntry* mData;  // 0x08
};

void FreeBufArray(BufArray* a) __asm__("_Z18FreeBufArray8D75C4P14BufArray8D75C4");  // 0x71008D75C4

// 0x71008D75C4
void FreeBufArray(BufArray* a) {
    BufEntry* data = a->mData;
    if (a->mCount != 0) {
        for (BufEntry *it = data, *end = data + a->mCount; it != end; ++it)
            Free(it->mBuffer);
        data = a->mData;
    }
    Free(data);
}

// --- 0x71008676B4 (7 exact copies): tell both listeners (+0x48, +0x88) that their entries go away
class EntryListener {
public:
    virtual void Unk00();
    virtual void OnDetached(void* entry);  // +0x08
};
struct TwoEntries {
    u8 mUnk00[0x40];
    u8 mEntryA[8];              // 0x40
    EntryListener* mListenerA;  // 0x48
    u8 mUnk50[0x30];
    u8 mEntryB[8];              // 0x80
    EntryListener* mListenerB;  // 0x88
};

void DetachEntries(TwoEntries* self) __asm__("_Z19DetachEntries8676B4P16TwoEntries8676B4");  // 0x71008676B4

// 0x71008676B4
void DetachEntries(TwoEntries* self) {
    if (self->mListenerA)
        self->mListenerA->OnDetached(self->mEntryA);
    self->mListenerA = nullptr;
    if (self->mListenerB)
        self->mListenerB->OnDetached(self->mEntryB);
    self->mListenerB = nullptr;
}

// --- 0x7100E83560 (5 exact copies): Unlink with the end updates cold and the links inline
void Unlink65CF6CB(ListNode* node) __asm__("_Z13Unlink65CF6CBP14ListNode65CF6C");  // 0x7100E83560

// 0x7100E83560
void Unlink65CF6CB(ListNode* node) {
    if (List* list = node->mList) {
        if (list->mHead == node)
            list->mHead = node->mLink.mNext;  // cold
        if (list->mTail == node)
            list->mTail = node->mLink.mPrev;  // warm 1
        list->mCount--;
        if (node->mLink.mPrev)
            node->mLink.mPrev->mLink.mNext = node->mLink.mNext;
        if (node->mLink.mNext)
            node->mLink.mNext->mLink.mPrev = node->mLink.mPrev;
        node->mLink = {};
        __atomic_store_n(&node->mList, nullptr, __ATOMIC_RELAXED);
    }
}

// --- the same release with the Destroy path as the likely one (the early ret is placed last)
void ReleaseRefAt8Plain(RefAt8* h);  // 0x71012E08F0

// 0x71012E08F0
void ReleaseRefAt8Plain(RefAt8* h) {
    if (__atomic_sub_fetch(&h->mRef->mRefCount, 1, __ATOMIC_SEQ_CST) > 0)
        return;  // cold
    h->mRef->Destroy();
}

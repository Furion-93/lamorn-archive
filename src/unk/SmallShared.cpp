// Small helpers with many exact copies (found with dupes.py: one decompilation covers the group).
// Names are guesses.
#include "types.h"

void FreeGameMemory(void* ptr) __asm__("Fn_71000FBF14");  // 0x71000FBF14
void Free(void* ptr);  // 0x7100002A38

// --- 0x7100B794E4 (32 exact copies): destroy through vtable slot +0x10, then free the memory
struct DestroyedB794E4 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Destruct();  // +0x10
};

void DestroyAndFreeB794E4(DestroyedB794E4* obj);  // 0x7100B794E4

// 0x7100B794E4
void DestroyAndFreeB794E4(DestroyedB794E4* obj) {
    obj->Destruct();
    FreeGameMemory(obj);
}

// --- 0x710065CF6C (16 exact copies): append a node to an intrusive doubly linked list (m: the
// original computes the link address before clearing it)
struct ListNode65CF6C;
struct ListLink65CF6C {
    ListNode65CF6C* mPrev;
    ListNode65CF6C* mNext;
};
struct List65CF6C;
struct ListNode65CF6C {
    void* mUnk00;               // 0x00
    ListLink65CF6C mLink;       // 0x08
    u8 mUnk18[0x38 - 0x18];
    List65CF6C* mList;          // 0x38, only for nodes that know their list
};
struct List65CF6C {
    ListNode65CF6C* mHead;      // 0x00
    ListNode65CF6C* mTail;      // 0x08
    u64 mCount;                 // 0x10
};

void PushBack65CF6C(List65CF6C* list, ListNode65CF6C* node);  // 0x710065CF6C

// 0x710065CF6C
void PushBack65CF6C(List65CF6C* list, ListNode65CF6C* node) {
    ListNode65CF6C* tail = list->mTail;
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

// --- 0x7100D33A44 (11 exact copies): unlink a node from the list it is in (m: clang pairs the two
// link loads; the original reloads the next link after the cold store)
void Unlink65CF6C(ListNode65CF6C* node);  // 0x7100D33A44

// 0x7100D33A44
void Unlink65CF6C(ListNode65CF6C* node) {
    if (List65CF6C* list = node->mList) {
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
        node->mList = nullptr;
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
struct FrontNodeE83964 {
    FrontNodeE83964* mNext;  // 0x00
    FrontNodeE83964* mPrev;  // 0x08
};
struct FrontListE83964 {
    FrontNodeE83964* mTail;  // 0x00
    FrontNodeE83964* mHead;  // 0x08
    u64 mCount;              // 0x10
};

void PushFrontE83964(FrontListE83964* list, FrontNodeE83964* node);  // 0x7100E83964

// 0x7100E83964
void PushFrontE83964(FrontListE83964* list, FrontNodeE83964* node) {
    FrontNodeE83964* head = list->mHead;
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
struct BucketNode2F4538 {
    u8 mUnk00[0x10];
    void* mFirst;  // 0x10
};
struct Bucket2F4538 {
    BucketNode2F4538* mNode;
    u64 mUnk08;
};
struct BucketIter2F4538 {
    Bucket2F4538* mCur;    // 0x00
    Bucket2F4538* mEnd;    // 0x08
    void* mFirst;          // 0x10
    void* mFirstSlot;      // 0x18
    void* mUnk20;          // 0x20
    void* mSlot;           // 0x28
    bool mValid;           // 0x30
};

void SeekBucket2F4538(BucketIter2F4538* it);  // 0x71002F4538

// 0x71002F4538
[[gnu::cold]] void SeekBucket2F4538(BucketIter2F4538* it) {
    Bucket2F4538* end = it->mEnd;
    Bucket2F4538* cur = it->mCur;
    it->mValid = false;
    for (;;) {
        if (cur == end)
            return;
        BucketNode2F4538* node = cur->mNode;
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

// --- erase(node) on List65CF6C, returning the iterator {next, list}; three layouts (6 exact copies each).
// m: LLVM 19 forwards node->next across the store to prev->next (the same value if prev == node) and
// pairs the two link loads; the original loads the next link again after that store.
struct ListIter65CF6C {
    ListNode65CF6C* mNode;
    List65CF6C* mList;
};

ListIter65CF6C EraseNode7ECC98(List65CF6C* list, ListNode65CF6C* node);  // 0x71007ECC98
ListIter65CF6C EraseNode71B6AC(List65CF6C* list, ListNode65CF6C* node);  // 0x710071B6AC
ListIter65CF6C EraseNodeEAD4F0(List65CF6C* list, ListNode65CF6C* node);  // 0x7100EAD4F0

// the end updates inline, the neighbours' links cold
// 0x71007ECC98
ListIter65CF6C EraseNode7ECC98(List65CF6C* list, ListNode65CF6C* node) {
    ListNode65CF6C* next = node ? node->mLink.mNext : nullptr;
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

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

// the neighbours' links inline, the end updates cold
// 0x710071B6AC
ListIter65CF6C EraseNode71B6AC(List65CF6C* self, ListNode65CF6C* node) {
    u8* a1 = (u8*)node;
    void* m1;
    u64 m0;
    if ((u64)a1 == 0) {
        m1 = a1;  // cold
        m0 = 0x0;  // cold
    } else {
        u64 v0 = At<u64>(a1, 0x10);
        m1 = a1;
        m0 = v0;
    }
    u64 v1 = At<u64>(self, 0x0);
    if (v1 == (u64)(u64)m1) {
        u64 v2 = At<u64>((void*)m1, 0x10);  // warm 10
        At<u64>(self, 0x0) = v2;  // warm 10
    }
    u64 v3 = At<u64>(self, 0x8);
    if (v3 == (u64)(u64)m1) {
        u64 v4 = At<u64>((void*)m1, 0x8);  // warm 300
        At<u64>(self, 0x8) = v4;  // cold
    }
    u64 v5 = At<u64>(self, 0x10);
    At<void*>(self, 0x10) = (u8*)v5 - 0x1;
    u64 v6 = At<u64>((void*)m1, 0x8);
    if (!(v6 == 0)) {
        u64 v7 = At<u64>((void*)m1, 0x10);
        At<u64>((void*)v6, 0x10) = v7;
    }
    u64 v8 = At<u64>((void*)m1, 0x10);
    if (!(v8 == 0)) {
        u64 v9 = At<u64>((void*)m1, 0x8);
        At<u64>((void*)v8, 0x8) = v9;
    }
    At<u64>((void*)m1, 0x8) = 0x0;
    At<u64>((void*)m1, 0x10) = 0x0;
    return {(ListNode65CF6C*)m0, self};
}

// 0x7100EAD4F0
ListIter65CF6C EraseNodeEAD4F0(List65CF6C* list, ListNode65CF6C* node) {
    ListNode65CF6C* next = node ? node->mLink.mNext : nullptr;
    if (list->mHead == node)
        list->mHead = node->mLink.mNext;  // warm 2
    if (list->mTail == node)
        list->mTail = node->mLink.mPrev;  // warm 1
    list->mCount--;
    if (node->mLink.mPrev)
        node->mLink.mPrev->mLink.mNext = node->mLink.mNext;
    if (node->mLink.mNext)
        node->mLink.mNext->mLink.mPrev = node->mLink.mPrev;
    node->mLink = {};
    return {next, list};
}

// --- 0x7100E83914 (11 exact copies): push a node at the front ({prev, next} at +0)
struct Node2E83914 {
    Node2E83914* mPrev;  // 0x00
    Node2E83914* mNext;  // 0x08
};
struct List2E83914 {
    Node2E83914* mHead;  // 0x00
    Node2E83914* mTail;  // 0x08
    u64 mCount;          // 0x10
};

void PushFrontE83914(List2E83914* list, Node2E83914* node);  // 0x7100E83914

// 0x7100E83914
void PushFrontE83914(List2E83914* list, Node2E83914* node) {
    Node2E83914* head = list->mHead;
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

void DestroyBase2ED5C4(TwoAttached* self) __asm__("Fn_71002ED5C4");
void DetachTwoC167CC(TwoAttached* self);  // 0x7100C167CC

// 0x7100C167CC
void DetachTwoC167CC(TwoAttached* self) {  // hot
    if (Detachable* a = self->mA) {
        self->mA = nullptr;  // warm 500
        a->Detach();  // warm 500
    }
    if (Detachable* b = self->mB) {
        self->mB = nullptr;  // warm 500
        b->Detach();  // warm 500
    }
    DestroyBase2ED5C4(self);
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
struct BufEntry8D75C4 {
    u64 mUnk00;
    void* mBuffer;  // 0x08
};
struct BufArray8D75C4 {
    s32 mCount;               // 0x00
    BufEntry8D75C4* mData;    // 0x08
};

void FreeBufArray8D75C4(BufArray8D75C4* a);  // 0x71008D75C4

// 0x71008D75C4
void FreeBufArray8D75C4(BufArray8D75C4* a) {
    BufEntry8D75C4* data = a->mData;
    if (a->mCount != 0) {
        for (BufEntry8D75C4 *it = data, *end = data + a->mCount; it != end; ++it)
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
struct TwoEntries8676B4 {
    u8 mUnk00[0x40];
    u8 mEntryA[8];              // 0x40
    EntryListener* mListenerA;  // 0x48
    u8 mUnk50[0x30];
    u8 mEntryB[8];              // 0x80
    EntryListener* mListenerB;  // 0x88
};

void DetachEntries8676B4(TwoEntries8676B4* self);  // 0x71008676B4

// 0x71008676B4
void DetachEntries8676B4(TwoEntries8676B4* self) {
    if (self->mListenerA)
        self->mListenerA->OnDetached(self->mEntryA);
    self->mListenerA = nullptr;
    if (self->mListenerB)
        self->mListenerB->OnDetached(self->mEntryB);
    self->mListenerB = nullptr;
}

// --- 0x7100E83560 (5 exact copies): Unlink65CF6C with the end updates cold and the links inline
void Unlink65CF6CB(ListNode65CF6C* node);  // 0x7100E83560

// 0x7100E83560
void Unlink65CF6CB(ListNode65CF6C* node) {
    if (List65CF6C* list = node->mList) {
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

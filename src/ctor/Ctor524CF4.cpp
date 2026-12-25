// Destructor of a large object (0x1538 bytes; deleted by Fn_7100524BAC and Fn_7100532BA0): deletes the four
// owned objects at the end, empties four intrusive lists (each node's back pointer cleared first), frees the
// pool tree at 0x10 and destroys the array of 0x28-byte entries at 0 (shared ref + counted owner each).
// The fourth list's Unlink is out of line (fn_7100F1CC3C), the others inline. Names are guesses.
// equiv: REAL-EQUAL with tools/synth/Destroy524CF4.py (--real --no-step-in --native 0x71004CC338,0x7100F1CC3C,0x710052EE94).
#include "util/Heap.h"

struct Deletable524CF4 {
    virtual void Unk00();
    virtual void Delete();  // +0x08
};

struct CountedOwner52EE94;
void ReleaseCountedOwner(CountedOwner52EE94* c);  // 0x710052EE94

struct Node4CC338;
struct Pool4CC338 {
    u8* mBase;    // 0x00
    void* mFree;  // 0x08

    void FreeTree(Node4CC338* node);  // 0x71004CC338
};

struct Shared524CF4 {
    virtual void Unk00();
    virtual void Destroy();  // +0x08
    s32 mRefCount;           // 0x08
};

struct Entry524CF4 {
    u64 m00;
    CountedOwner52EE94* mOwner;  // 0x08
    void* mPtr;                  // 0x10
    Shared524CF4* mShared;       // 0x18
    u64 m20;
};

struct ListNode524CF4 {
    void* vtable;
    ListNode524CF4* mPrev;  // 0x08
    ListNode524CF4* mNext;  // 0x10
    u8 _18[0x20];
    void* mList;            // 0x38
};

struct List524CF4 {
    ListNode524CF4* mHead;  // 0x00
    ListNode524CF4* mTail;  // 0x08
    s64 mCount;             // 0x10

    [[gnu::always_inline]] void Unlink(ListNode524CF4* n) {
        if (mHead == n)
            mHead = n->mNext;
        if (mTail == n)
            mTail = n->mPrev;
        mCount--;
        if (n->mPrev)
            n->mPrev->mNext = n->mNext;
        if (n->mNext)
            n->mNext->mPrev = n->mPrev;
        n->mPrev = nullptr;
        n->mNext = nullptr;
    }
    [[gnu::always_inline]] void Clear() {
        ListNode524CF4* n = mHead;
        while (n) {
            ListNode524CF4* next = n->mNext;
            Unlink(n);
            n = next;
        }
    }
    [[gnu::always_inline]] void Destroy() {
        for (ListNode524CF4* n = mHead; n; n = n->mNext)
            n->mList = nullptr;
        Clear();
        Clear();
    }
};

void UnlinkOutOfLine524CF4(List524CF4* list, ListNode524CF4* n) __asm__("Fn_7100F1CC3C");  // 0x7100F1CC3C (D)

[[gnu::always_inline]] static inline void ClearOutOfLine524CF4(List524CF4* list) {
    ListNode524CF4* n = list->mHead;
    while (n) {
        ListNode524CF4* next = n->mNext;
        UnlinkOutOfLine524CF4(list, n);
        n = next;
    }
}

struct Obj524CF4 {
    s32 mCount;               // 0x00
    s32 mCapacity;            // 0x04
    Entry524CF4* mEntries;    // 0x08
    Pool4CC338 mPool;         // 0x10
    u32 m20;
    u8 m24[0x14];
    Node4CC338* mRoot;        // 0x38
    u8 _40[0x1498 - 0x40];
    List524CF4 mListA;        // 0x1498
    List524CF4 mListB;        // 0x14B0
    List524CF4 mListC;        // 0x14C8
    List524CF4 mListD;        // 0x14E0
    u8 _14F8[0x1518 - 0x14F8];
    Deletable524CF4* mOwned[4];  // 0x1518
};

void Destroy524CF4(Obj524CF4* self) __asm__("Fn_7100524CF4");  // 0x7100524CF4

// 0x7100524CF4
void Destroy524CF4(Obj524CF4* self) {
    for (s32 i = 3; i >= 0; i--) {
        if (Deletable524CF4* p = self->mOwned[i]) {
            self->mOwned[i] = nullptr;
            p->Delete();
        }
    }

    for (ListNode524CF4* n = self->mListD.mHead; n; n = n->mNext)
        n->mList = nullptr;
    ClearOutOfLine524CF4(&self->mListD);
    ClearOutOfLine524CF4(&self->mListD);
    self->mListC.Destroy();
    self->mListB.Destroy();
    self->mListA.Destroy();

    if (self->mRoot)
        self->mPool.FreeTree(self->mRoot);
    __builtin_memset(self->m24, 0, 0x1C);

    Entry524CF4* e = self->mEntries;
    for (Entry524CF4* end = e + self->mCount; e != end; e++) {
        if (__atomic_sub_fetch(&e->mShared->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            e->mShared->Destroy();
        if (e->mOwner) {
            ReleaseCountedOwner(e->mOwner);
            e->mOwner = nullptr;
        }
    }
    HeapFree(self->mEntries);
}

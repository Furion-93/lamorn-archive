// Destroys a range of elements that each hold an intrusive list of nodes: the element first makes every
// node forget it and unlinks them, then the list's own destructor unlinks whatever is left (the nodes
// belong to someone else). Names are guesses.
#include "types.h"

struct Node49C2B0 {
    u8 _00[0x8];
    Node49C2B0* mPrev;  // 0x08
    Node49C2B0* mNext;  // 0x10
    u8 _18[0x20];
    void* mOwner;       // 0x38
};

struct List49C2B0 {
    Node49C2B0* mHead;  // 0x00
    Node49C2B0* mTail;  // 0x08
    s64 mCount;         // 0x10

    // unlinks n -> the node after it
    [[gnu::always_inline]] Node49C2B0* Erase(Node49C2B0* n) {
        Node49C2B0* next = n ? n->mNext : nullptr;
        if (mHead == n)
            mHead = n->mNext;
        if (mTail == n)
            mTail = n->mPrev;
        --mCount;
        if (n->mPrev)
            n->mPrev->mNext = n->mNext;
        if (n->mNext)
            n->mNext->mPrev = n->mPrev;
        n->mPrev = nullptr;
        n->mNext = nullptr;
        return next;
    }
    [[gnu::always_inline]] void Clear() {
        for (Node49C2B0* n = mHead; n;)
            n = Erase(n);
    }
    [[gnu::always_inline]] ~List49C2B0() { Clear(); }
};

struct Elem49C2B0 {
    u8 _00[0x28];
    List49C2B0 mNodes;  // 0x28
    u8 _40[0x18];

    [[gnu::always_inline]] ~Elem49C2B0() {
        for (Node49C2B0* n = mNodes.mHead; n; n = n->mNext)
            n->mOwner = nullptr;
        mNodes.Clear();
    }
};
static_assert(sizeof(Elem49C2B0) == 0x58);

void DestroyRange49C2B0(Elem49C2B0* first, Elem49C2B0* last);  // 0x710049C2B0

// M: equiv on 12 hand-made states (tools/synth/DestroyRange49C2B0.py, --real --max-insns 100000): REAL-EQUAL at
// 53 % / 52 % (the rest is the list destructor's second unlink loop, which cannot run: Clear() has emptied the
// list by then); a wrong count or owner store is caught. The block order differs.
// 0x710049C2B0
void DestroyRange49C2B0(Elem49C2B0* first, Elem49C2B0* last) {  // hot
    if (first == last)
        return;
    first->~Elem49C2B0();
    DestroyRange49C2B0(first + 1, last);
}

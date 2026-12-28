// Destroys a range of elements that each hold an intrusive list of nodes: the element first makes every
// node forget it and unlinks them, then the list's own destructor unlinks whatever is left (the nodes
// belong to someone else). Names are guesses.
#include "types.h"

struct Node {
    u8 _00[0x8];
    Node* mPrev;   // 0x08
    Node* mNext;   // 0x10
    u8 _18[0x20];
    void* mOwner;  // 0x38
};

struct List {
    Node* mHead;  // 0x00
    Node* mTail;  // 0x08
    s64 mCount;   // 0x10

    // unlinks n -> the node after it
    [[gnu::always_inline]] Node* Erase(Node* n) {
        Node* next = n ? n->mNext : nullptr;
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
        for (Node* n = mHead; n;)
            n = Erase(n);
    }
    [[gnu::always_inline]] ~List() { Clear(); }
};

struct Elem {
    u8 _00[0x28];
    List mNodes;  // 0x28
    u8 _40[0x18];

    [[gnu::always_inline]] ~Elem() {
        for (Node* n = mNodes.mHead; n; n = n->mNext)
            n->mOwner = nullptr;
        mNodes.Clear();
    }
};
static_assert(sizeof(Elem) == 0x58);

void DestroyRange(Elem* first, Elem* last) __asm__("_Z18DestroyRange49C2B0P10Elem49C2B0S0_");  // 0x710049C2B0

// M: equiv on 12 hand-made states (tools/synth/DestroyRange49C2B0.py, --real --max-insns 100000): REAL-EQUAL at
// 53 % / 52 % (the rest is the list destructor's second unlink loop, which cannot run: Clear() has emptied the
// list by then); a wrong count or owner store is caught. The block order differs.
// 0x710049C2B0
void DestroyRange(Elem* first, Elem* last) {  // hot
    if (first == last)
        return;
    first->~Elem();
    DestroyRange(first + 1, last);
}

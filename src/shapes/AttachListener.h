#pragma once
// shape: 0x71003214F8
// member: void (ListenOwner* owner, Listener* l)
// refs: Queue
// param Queue: void (void*, PendingOp*)
// profile: hot 100000 // inline AttachListener
//
// Attaches a listener to an owner: it leaves its old owner first (virtual +0x08 of that owner), then
// goes to the front of the owner's second list (+0x60, back pointer +0x40); while the owner is busy
// (+0x80) the insertion into the first list (+0x50) is queued as operation 2 instead. Names are guesses.
// The counts keep the first test apart from the old-owner test: with a likely early return clang joins both.
#include "types.h"

struct ListenOwner;

struct Listener {
    void* mListA;           // 0x00
    ListenOwner* mOwner;    // 0x08
    Listener* mNextA;       // 0x10
    void* mListB;           // 0x18
    Listener* mNextB;       // 0x20
};

struct PendingOp {
    Listener* mListener;
    u32 mOp;
};

struct ListenOwner {
    virtual void Unk00();
    virtual void Remove(Listener* l);  // +0x08
    u8 mUnk08[0x40 - 8];
    u8 mAnchor[0x10];       // 0x40
    Listener* mHeadA;       // 0x50
    u8 mUnk58[8];
    Listener* mHeadB;       // 0x60
    u8 mUnk68[0x80 - 0x68];
    u8 mBusy;               // 0x80
    u8 mUnk81[7];
    u8 mQueue[8];           // 0x88
};

template <void (*Queue)(void*, PendingOp*)>
[[gnu::always_inline]] inline void AttachListener(ListenOwner* owner, Listener* l) {
    if (l->mOwner == owner)
        return;
    if (l->mOwner)  // count 50000
        l->mOwner->Remove(l);  // count 1
    void* anchor = owner->mAnchor;  // count 50000
    l->mOwner = owner;  // count 50000
    l->mListB = anchor;  // count 50000
    l->mNextB = owner->mHeadB;  // count 50000
    owner->mHeadB = l;  // count 50000
    *(Listener**)((u8*)l->mNextB + 0x18) = l;  // count 50000
    if (owner->mBusy) {  // count 50000
        void* queue = owner->mQueue;  // count 2
        PendingOp op = {l, 2};        // count 2
        Queue(queue, &op);            // count 2
        return;                       // count 2
    }
    l->mListA = anchor;  // count 50000
    l->mNextA = owner->mHeadA;  // count 50000
    owner->mHeadA = l;  // count 50000
    *(Listener**)l->mNextA = l;  // count 50000
}

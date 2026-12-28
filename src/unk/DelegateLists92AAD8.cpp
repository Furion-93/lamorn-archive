// Calls the delegate list (+0x3E20 of each node's owner) of every node of a list with three arguments.
// Names are guesses.
#include "types.h"

struct Target;

struct Delegate {
    u8 _00[0x10];
    Delegate* mNext;                           // 0x10
    Target* mObj;                              // 0x18
    void (Target::*mFn)(u64 a, u64 b, u64 c);  // 0x20
};

struct Owner {
    u8 _00[0x3E20];
    Delegate* mDelegates;  // 0x3E20
};

struct Node {
    u64 _00;
    Node* mNext;    // 0x08
    Owner* mOwner;  // 0x10
};

struct List {
    u8 _00[0x30];
    Node* mBegin;  // 0x30
    Node* mEnd;    // 0x38

    void Invoke(u64 a, u64 b, u64 c) __asm__("_ZN10List92AAD86InvokeEmmm");  // 0x710092AAD8
};

// 0x710092AAD8
void List::Invoke(u64 a, u64 b, u64 c) {
    for (Node *n = mBegin, *end = mEnd; n != end; n = n->mNext) {  // hot
#pragma nounroll
        for (Delegate* d = n->mOwner->mDelegates; d;) {
            Delegate* next = d->mNext;
            (d->mObj->*d->mFn)(a, b, c);
            d = next;
        }
    }
}

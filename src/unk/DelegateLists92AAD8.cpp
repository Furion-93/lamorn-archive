// Calls the delegate list (+0x3E20 of each node's owner) of every node of a list with three arguments.
// Names are guesses.
#include "types.h"

struct Target92AAD8;

struct Delegate92AAD8 {
    u8 _00[0x10];
    Delegate92AAD8* mNext;                              // 0x10
    Target92AAD8* mObj;                                 // 0x18
    void (Target92AAD8::*mFn)(u64 a, u64 b, u64 c);     // 0x20
};

struct Owner92AAD8 {
    u8 _00[0x3E20];
    Delegate92AAD8* mDelegates;  // 0x3E20
};

struct Node92AAD8 {
    u64 _00;
    Node92AAD8* mNext;    // 0x08
    Owner92AAD8* mOwner;  // 0x10
};

struct List92AAD8 {
    u8 _00[0x30];
    Node92AAD8* mBegin;  // 0x30
    Node92AAD8* mEnd;    // 0x38

    void Invoke(u64 a, u64 b, u64 c);  // 0x710092AAD8
};

// 0x710092AAD8
void List92AAD8::Invoke(u64 a, u64 b, u64 c) {
    for (Node92AAD8 *n = mBegin, *end = mEnd; n != end; n = n->mNext) {  // hot
#pragma nounroll
        for (Delegate92AAD8* d = n->mOwner->mDelegates; d;) {
            Delegate92AAD8* next = d->mNext;
            (d->mObj->*d->mFn)(a, b, c);
            d = next;
        }
    }
}

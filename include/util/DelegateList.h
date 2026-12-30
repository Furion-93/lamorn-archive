#pragma once
// A list of delegates (util/Delegate.h) that are called one after the other when something happens. Whoever wants to
// know of it adds a node and takes it out by deleting it; the whole node is CallbackNode in util/CallbackList.h,
// this is what a caller needs of it. Names are guesses.
#include "util/Delegate.h"

template <typename Signature>
struct DelegateNode {
    u8 _00[0x10];               // its vtable and the node before it
    DelegateNode* mNext;        // 0x10
    Delegate<Signature> mCall;  // 0x18
};

template <typename Signature>
struct DelegateList {
    DelegateNode<Signature>* mHead;  // 0x00
    DelegateNode<Signature>* mTail;  // 0x08
    u64 mCount;                      // 0x10
};

// keeps an argument out of the deduction of the list's type: it is converted as in any other call
template <typename T>
struct ArgumentOf {
    using Type = T;
};

// calls every delegate from `first` on; the next node is read first, because a delegate may take itself out of the list
template <typename... Args>
[[gnu::always_inline, gnu::nodebug]] inline void CallAll(DelegateNode<void(Args...)>* first,
                                                         typename ArgumentOf<Args>::Type... args) {
#pragma nounroll
    for (DelegateNode<void(Args...)>* node = first; node;) {
        DelegateNode<void(Args...)>* next = node->mNext;
        node->mCall(args...);
        node = next;
    }
}

// the same for lists that are seldom empty: the profile of the game has the call in the loop as its most frequent part
template <typename... Args>
[[gnu::always_inline]] inline void CallAllHot(DelegateNode<void(Args...)>* first,
                                              typename ArgumentOf<Args>::Type... args) {
#pragma nounroll
    for (DelegateNode<void(Args...)>* node = first; node;) {
        DelegateNode<void(Args...)>* next = node->mNext;
        node->mCall(args...);  // hot
        node = next;
    }
}

// the same for lists that are mostly empty: the loop lies behind the function
template <typename... Args>
[[gnu::always_inline]] inline void CallAllRare(DelegateNode<void(Args...)>* first,
                                               typename ArgumentOf<Args>::Type... args) {
#pragma nounroll
    for (DelegateNode<void(Args...)>* node = first; node;) {
        DelegateNode<void(Args...)>* next = node->mNext;  // cold
        node->mCall(args...);                             // cold
        node = next;                                      // cold
    }
}

#pragma once
// The callbacks of those who want to be told of something, as a list. Whoever adds one keeps its node and takes the
// callback out of the list by deleting the node. The lists differ in the arguments of the callbacks, and each kind of
// node has a vtable of its own; DelegateList.h is the same list for calling it. Names are guesses.
#include "util/LinkedList.h"

// a member function with the object it is called on, as Delegate in util/Delegate.h
struct BoundCallback {
    void* mSelf;
    void* mFn;
    u64 mUnk10;
    u64 mPlain;  // not 0: a plain function to call instead, then mSelf is the callback itself
};

struct CallbackNode;
using CallbackList = LinkedList<CallbackNode>;

struct CallbackNode {
    // for a node that is being made: its class is only known by the vtable
    [[gnu::always_inline, gnu::nodebug]] void SetVtable(const void* vtable) { *(const void**)this = vtable; }

    virtual void Unk00();
    virtual void Delete();    // +0x08
    CallbackNode* mPrev;      // 0x08
    CallbackNode* mNext;      // 0x10
    BoundCallback mCallback;  // 0x18
    CallbackList* mList;      // 0x38, null: the list is gone
};
static_assert(sizeof(CallbackNode) == 0x40);

// for a list that goes away before its nodes
[[gnu::always_inline]] inline void ForgetList(CallbackList* list) {
    for (CallbackNode* node = list->mHead; node; node = node->mNext)
        node->mList = nullptr;
}

// gives an owning pointer a new node; the old one goes
inline void SetNode(CallbackNode** slot, CallbackNode* node) {
    CallbackNode* old = *slot;
    if (old != node) {
        *slot = node;
        if (old)
            old->Delete();
    }
}

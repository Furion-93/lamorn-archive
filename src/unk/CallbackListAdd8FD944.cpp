// Appends a callback node to an intrusive list (head, tail, count) and hands the node back.
// Names are guesses.
#include "main/Module.h"

void* operator new(size_t size, const char* tag, void* heap);  // 0x710001B840

extern u8 gVtbl8FD944[] __asm__("g_71017C1850");

struct CallbackList8FD944;

struct CallbackNode8FD944 {
    void* mVtbl;                        // 0x00
    CallbackNode8FD944* mPrev;          // 0x08
    CallbackNode8FD944* mNext;          // 0x10
    Callback<void(void*)> mCallback;    // 0x18
    CallbackList8FD944* mOwner;         // 0x38

    CallbackNode8FD944() : mVtbl(gVtbl8FD944), mPrev(nullptr), mNext(nullptr) {}
};

struct CallbackList8FD944 {
    CallbackNode8FD944* mHead;  // 0x00
    CallbackNode8FD944* mTail;  // 0x08
    s64 mCount;                 // 0x10
};

struct NodeRef8FD944 {
    CallbackNode8FD944* mNode;
    NodeRef8FD944(CallbackNode8FD944* node) : mNode(node) {}
    NodeRef8FD944(const NodeRef8FD944& o) : mNode(o.mNode) {}
};

struct CallbackOwner8FD944 {
    u8 mUnk000[0x8F8];
    CallbackList8FD944 mList;  // 0x8F8

    NodeRef8FD944 Add(const Callback<void(void*)>& cb);  // 0x71008FD944
};

// m: the original clears the callback's first word before the other three
// 0x71008FD944
NodeRef8FD944 CallbackOwner8FD944::Add(const Callback<void(void*)>& cb) {  // hot
    CallbackList8FD944* list = &mList;
    CallbackNode8FD944* node = new ("NA(0)", nullptr) CallbackNode8FD944();
    node->mCallback.mSelf = cb.mSelf;
    __builtin_memcpy(&node->mCallback.mInvoke, &cb.mInvoke, sizeof(cb.mInvoke) + sizeof(cb.mUnk10));
    node->mCallback.mFn = cb.mFn;
    if (node->mCallback.mFn)
        node->mCallback.mSelf = &node->mCallback;  // cold
    node->mOwner = list;
    CallbackNode8FD944* tail = list->mTail;
    if (tail) {
        node->mPrev = tail;  // warm 1
        node->mNext = nullptr;  // warm 1
        tail->mNext = node;  // warm 1
    } else {
        node->mPrev = nullptr;
        node->mNext = nullptr;
    }
    list->mCount++;
    if (!list->mHead)
        list->mHead = node;
    if (list->mTail == tail)
        list->mTail = node;
    return node;
}

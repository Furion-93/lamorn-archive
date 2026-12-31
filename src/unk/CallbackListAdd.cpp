// Callback listeners in intrusive lists {head, tail, count}: a slot table of 3 lists per group at
// +0x170 of the owner. Adding a callback allocates a node (vtable 0x71017BE438) and appends it; the
// caller gets a handle to the node. Names are guesses.
#include "memory/HeapAlloc.h"
#include "util/CallbackList.h"
#include "util/Heap.h"

extern u8 gCallbackNodeVtbl[] __asm__("g_71017BE438");

struct CallbackListGroup {
    CallbackList lists[3];
};

struct CallbackListOwner {
    u8 unk00[0x170];
    CallbackListGroup groups[1];  // 0x170
};

CallbackHandle AddListCallback(CallbackListOwner* owner, s32 group, s32 slot, const BoundCallback& cb)
    __asm__("_Z15AddListCallbackP17CallbackListOwneriiRK8CallbackIFvvEE");  // 0x71005DC5F4

// m: the vtable address is built before the copy of the node pointer (scheduling)
// 0x71005DC5F4
CallbackHandle AddListCallback(CallbackListOwner* owner, s32 group, s32 slot, const BoundCallback& cb) {
    CallbackList* list = &owner->groups[group].lists[slot];
    CallbackNode* node = AllocFor<CallbackNode>();
    node->SetVtable(gCallbackNodeVtbl);
    node->mPrev = nullptr;
    node->mNext = nullptr;
    node->mCallback.CopyFrom(cb);
    if (node->mCallback.mPlain)
        node->mCallback.mSelf = &node->mCallback;  // warm 1
    node->mList = list;
    CallbackNode* tail = list->mTail;
    node->mPrev = tail;
    node->mNext = nullptr;
    if (tail)
        tail->mNext = node;
    list->mCount++;
    if (!list->mHead)
        list->mHead = node;
    if (list->mTail == tail)
        list->mTail = node;
    return {node};
}

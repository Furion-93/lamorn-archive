// Callback listeners in intrusive lists {head, tail, count}: a slot table of 3 lists per group at
// +0x170 of the owner. Adding a callback allocates a node (vtable 0x71017BE438) and appends it; the
// caller gets a handle to the node. Names are guesses.
#include "main/Module.h"
#include "util/Heap.h"

extern u8 gCallbackNodeVtbl[] __asm__("g_71017BE438");

struct CallbackNodeList;

struct CallbackNode {
    void* vtable;
    CallbackNode* prev;        // 0x08
    CallbackNode* next;        // 0x10
    Callback<void()> cb;       // 0x18
    CallbackNodeList* list;    // 0x38

    CallbackNode() : vtable(gCallbackNodeVtbl), prev(nullptr), next(nullptr) {}
};

struct CallbackNodeList {
    CallbackNode* head;
    CallbackNode* tail;
    u64 count;
};

struct CallbackListGroup {
    CallbackNodeList lists[3];
};

struct CallbackListOwner {
    u8 unk00[0x170];
    CallbackListGroup groups[1];  // 0x170
};

struct CallbackHandle {
    CallbackNode* node;
    ~CallbackHandle();
};

CallbackHandle AddListCallback(CallbackListOwner* owner, s32 group, s32 slot, const Callback<void()>& cb);  // 0x71005DC5F4

// m: the vtable address is built before the copy of the node pointer (scheduling)
// 0x71005DC5F4
CallbackHandle AddListCallback(CallbackListOwner* owner, s32 group, s32 slot, const Callback<void()>& cb) {
    CallbackNodeList* list = &owner->groups[group].lists[slot];
    CallbackNode* node = new ("NA(0)", nullptr) CallbackNode;
    node->cb.mSelf = cb.mSelf;
    __builtin_memcpy(&node->cb.mInvoke, &cb.mInvoke, sizeof(cb.mInvoke) + sizeof(cb.mUnk10));
    node->cb.mFn = cb.mFn;
    if (node->cb.mFn)
        node->cb.mSelf = &node->cb;  // warm 1
    node->list = list;
    CallbackNode* tail = list->tail;
    node->prev = tail;
    node->next = nullptr;
    if (tail)
        tail->next = node;
    list->count++;
    if (!list->head)
        list->head = node;
    if (list->tail == tail)
        list->tail = node;
    return {node};
}

#pragma once
// How a component has itself called by the other components of its entity: what the components in src/game/components
// do when they are activated. Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "memory/Alloc.h"
#include "ui/ComponentLinks.h"

// a member function with the object it is called on, as Delegate in util/Delegate.h
struct BoundCallback {
    void* mSelf;
    void* mFn;
    u64 mUnk10;
    u64 mUnk18;  // not 0: the object is the callback itself
};

struct CallbackList;

// a callback in a list; whoever owns the node takes it out by deleting it
struct CallbackNode {
    virtual void Unk00();
    virtual void Delete();    // +0x08
    CallbackNode* mPrev;      // 0x08
    CallbackNode* mNext;      // 0x10
    BoundCallback mCallback;  // 0x18
    CallbackList* mList;      // 0x38
};

struct CallbackList {
    CallbackNode* mHead;  // 0x00
    CallbackNode* mTail;  // 0x08
    u64 mCount;           // 0x10
};

// the same node while it is being made: its class is only known by the vtable
struct CallbackNodeData {
    const void* mVtable;
    CallbackNode* mPrev;
    CallbackNode* mNext;
    BoundCallback mCallback;
    CallbackList* mList;
};

// appends a new node (AddCallbackNodeCopy in src/util/CallbackLists.cpp)
[[gnu::always_inline]] inline CallbackNode* AddNode(CallbackList* list, const BoundCallback& cb, const void* vtable) {
    CallbackNodeData* node = AllocFor<CallbackNodeData>();
    node->mVtable = vtable;
    node->mNext = nullptr;
    node->mPrev = nullptr;
    node->mCallback.mSelf = nullptr;
    node->mCallback.mUnk18 = 0;
    node->mCallback.mFn = nullptr;
    node->mCallback.mUnk10 = 0;
    node->mCallback.mSelf = cb.mSelf;
    node->mCallback.mFn = cb.mFn;
    node->mCallback.mUnk10 = cb.mUnk10;
    node->mCallback.mUnk18 = cb.mUnk18;
    if (node->mCallback.mUnk18)
        node->mCallback.mSelf = &node->mCallback;
    node->mList = list;
    CallbackNode* tail = list->mTail;
    node->mPrev = tail;
    node->mNext = nullptr;
    if (tail)
        tail->mNext = (CallbackNode*)node;
    list->mCount++;
    if (!list->mHead)
        list->mHead = (CallbackNode*)node;
    if (list->mTail == tail)
        list->mTail = (CallbackNode*)node;
    return (CallbackNode*)node;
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

// called by the script component under that number, once: the function registers the script functions of the component,
// void RegisterScriptFunctions(void* self, void* registry), see src/script/BindingsGen_00.cpp
void AddScriptCallback(EntityBase* script, const BoundCallback& cb,
                       u32 id) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");  // 0x710040DB38
// called when the components have to start again
void AddRestartCallback(EntityBase* restarter, const BoundCallback& cb) __asm__("Fn_71003AFF20");  // 0x71003AFF20
void AddAvoiderCallback(EntityBase* avoider, const BoundCallback& cb)
    __asm__("_ZN20CallbackHolder5E92E811AddCallbackERK14InlineCallback");  // 0x71005E92E8

// what tells an event listener from the others (0x2C bytes are written)
struct AnimationListener {
    u8 mData[0x30];
};
// called at that event in an animation; `events` is AnimatedModelComponent::mAnimationEvents
AnimationListener ListenToAnimation(void* events, u32 event,
                                    const BoundCallback* cb) __asm__("Fn_71002ECDC0");  // 0x71002ECDC0

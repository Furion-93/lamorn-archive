#pragma once
// How a component has itself called by the other components of its entity: what the components in src/game/components
// do when they are activated. Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "memory/Alloc.h"
#include "ui/ComponentLinks.h"
#include "util/CallbackList.h"

// appends a new node (AddCallbackNodeCopy in src/util/CallbackLists.cpp)
[[gnu::always_inline]] inline CallbackNode* AddNode(CallbackList* list, const BoundCallback& cb, const void* vtable) {
    CallbackNode* node = AllocFor<CallbackNode>();
    node->SetVtable(vtable);
    node->mNext = nullptr;
    node->mPrev = nullptr;
    node->mCallback.mSelf = nullptr;
    node->mCallback.mPlain = 0;
    node->mCallback.mFn = nullptr;
    node->mCallback.mUnk10 = 0;
    node->mCallback.mSelf = cb.mSelf;
    node->mCallback.mFn = cb.mFn;
    node->mCallback.mUnk10 = cb.mUnk10;
    node->mCallback.mPlain = cb.mPlain;
    if (node->mCallback.mPlain)
        node->mCallback.mSelf = &node->mCallback;
    node->mList = list;
    list->Append(node);
    return node;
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

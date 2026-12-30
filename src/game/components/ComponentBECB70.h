#pragma once
// Containers of ComponentBECB70 (src/game/components/ComponentBECB70.cpp). Names are guesses.
#include "game/Component.h"
#include "util/Atomic.h"
#include "util/CallbackList.h"
#include "util/InlineBuffer.h"
#include "util/RefCounted.h"
#include "util/RefPairs.h"

struct SlotEntryRef {
    void* mSlots;  // 0x00
    void* mOwner;  // 0x08
    s32 mId;       // 0x10
    u32 mSlot;     // 0x14
};
void ReleaseSlotEntryRef(SlotEntryRef* r);  // 0x71001DD0B4

struct OptionalSlotEntry {
    [[gnu::always_inline]] ~OptionalSlotEntry() {
        if (mHas)
            ReleaseSlotEntryRef(&mRef);  // cold
    }
    SlotEntryRef mRef;  // 0x00
    bool mHas;          // 0x18
};

// shared pointers: one inline, the rest on the heap
struct SharedPtrs {
    [[gnu::always_inline]] ~SharedPtrs() {
        for (SharedRef *it = mHeap, *end = mHeap + mHeapCount; it != end; ++it) {  // count 20000
            if (DropCount(&it->mOwner->mRefCount) <= 0)  // count 20000
                it->mOwner->Destroy();  // cold
        }
        if (mHeap)
            HeapFree(mHeap);  // cold
        for (s64 i = 0; i < mCount; i++) {  // cold
            if (DropCount(&mItems[i].mOwner->mRefCount) <= 0)  // cold
                mItems[i].mOwner->Destroy();  // cold
        }
    }
    s32 mCount;
    SharedRef mItems[1];  // 0x08
    s32 mHeapCount;  // 0x18
    s32 mHeapCapacity;
    SharedRef* mHeap;  // 0x20
};

// intrusive list of nodes: the destructor unlinks every node
struct NodeList : CallbackList {
    [[gnu::always_inline]] void Remove(CallbackNode* n) {
        if (mHead == n)
            mHead = n->mNext;
        if (mTail == n)
            mTail = n->mPrev;
        mCount--;
        if (n->mPrev)
            n->mPrev->mNext = n->mNext;  // cold
        if (n->mNext)
            n->mNext->mPrev = n->mPrev;  // cold
        n->mPrev = nullptr;
        n->mNext = nullptr;
    }
    [[gnu::always_inline]] void RemoveAll() {
        for (CallbackNode *n = mHead, *next; n; n = next) {  // cold
            next = n->mNext;  // cold
            Remove(n);
        }
    }
    [[gnu::always_inline]] ~NodeList() { RemoveAll(); }
};

// list of listeners: they are detached (their list pointer cleared) before the list is emptied
struct ListenerList : NodeList {
    [[gnu::always_inline]] ~ListenerList() {
        for (CallbackNode* n = mHead; n; n = n->mNext)  // cold
            n->mList = nullptr;  // cold
        RemoveAll();
    }
};

// owned objects: ten inline, the rest on the heap
struct Uniques {
    [[gnu::always_inline]] ~Uniques() {
        for (ComponentOwnedObject **it = mHeap, **end = mHeap + mHeapCount; it != end; ++it) {  // cold
            if (ComponentOwnedObject* obj = *it) {  // cold
                *it = nullptr;  // cold
                delete obj;  // cold
            }
        }
        if (mHeap)
            HeapFree(mHeap);  // cold
        for (s64 i = 0; i < mCount; i++) {  // cold
            if (ComponentOwnedObject* obj = mItems[i]) {  // cold
                mItems[i] = nullptr;  // cold
                delete obj;  // cold
            }
        }
    }
    s32 mCount;
    ComponentOwnedObject* mItems[10];  // 0x08
    s32 mHeapCount;  // 0x58
    s32 mHeapCapacity;
    ComponentOwnedObject** mHeap;  // 0x60
};

// optionally owned object whose delete is rare
struct OwnedRef {
    [[gnu::always_inline]] ~OwnedRef() {
        if (owned) {
            if (ComponentOwnedObject* obj = ptr)  // cold
                delete obj;  // cold
        }
    }
    bool owned;
    ComponentOwnedObject* ptr;  // 0x08
};

// optionally owned objects: fifteen inline, the rest on the heap
struct OwnedRefs {
    [[gnu::always_inline]] ~OwnedRefs() {
        for (ComponentOwnedRef *it = mHeap, *end = mHeap + mHeapCount;
             it != end;
             ++it) {  // cold
            if (it->owned) {  // cold
                if (ComponentOwnedObject* obj = it->ptr)  // cold
                    delete obj;  // cold
            }
        }
        if (mHeap)
            HeapFree(mHeap);  // cold
        for (s64 i = 0; i < mCount; i++) {  // count 20000
            if (mItems[i].owned) {  // count 20000
                if (ComponentOwnedObject* obj = mItems[i].ptr)  // count 1000
                    delete obj;  // count 1000
            }
        }
    }
    s32 mCount;
    union {
        ComponentOwnedRef mItems[15];  // 0x08
    };
    s32 mHeapCount;  // 0xF8
    s32 mHeapCapacity;
    ComponentOwnedRef* mHeap;  // 0x100
    u64 _108[2];
};


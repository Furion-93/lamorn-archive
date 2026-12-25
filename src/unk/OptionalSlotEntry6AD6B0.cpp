// Sets an optional slot entry (engaged flag +0x18) from an rvalue: assigns through Fn_71006AD7E0 when it
// holds one already, otherwise move-constructs it. The moved-from entry is left empty (no slots, owner
// gNullResource). Entry layout as SlotEntryRef (SlotEntryRef.cpp). Names are guesses.
#include "util/RefCounted.h"

struct EntrySlot;

struct SlotEntry6AD6B0 {
    EntrySlot* mSlots;         // 0x00
    TRef<RefCounted> mOwner;   // 0x08
    s32 mId;                   // 0x10
    u32 mSlot;                 // 0x14

    SlotEntry6AD6B0(SlotEntry6AD6B0&& o)
        : mSlots(o.mSlots), mOwner(o.mOwner.mPtr, TRef<RefCounted>::Adopt{}) {
        o.mSlots = nullptr;
        o.mOwner.mPtr = &gNullResource;
        o.mOwner.mPtr->AddRef();
        mId = o.mId;
        mSlot = o.mSlot;
        o.Clear();
    }
    void Clear() {
        TRef<RefCounted> empty(&gNullResource);
        if (mSlots) {
            mOwner.ReleaseRef();
            mSlots = nullptr;
            mOwner.mPtr = &gNullResource;
            mOwner.mPtr->AddRef();
        }
    }
};

struct OptionalSlotEntry6AD6B0;
void AssignSlotEntry6AD7E0(OptionalSlotEntry6AD6B0* self, SlotEntry6AD6B0* v) __asm__("Fn_71006AD7E0");

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

struct OptionalSlotEntry6AD6B0 {
    union {
        SlotEntry6AD6B0 mValue;  // 0x00
    };
    bool mHas;  // 0x18

    OptionalSlotEntry6AD6B0& Set(SlotEntry6AD6B0* v);  // 0x71006AD6B0
};

// 0x71006AD6B0
OptionalSlotEntry6AD6B0& OptionalSlotEntry6AD6B0::Set(SlotEntry6AD6B0* v) {  // hot 100000
    if (mHas) {
        AssignSlotEntry6AD7E0(this, v);  // cold
    } else {
        // the move constructor, written out so the markers apply
        mValue.mSlots = v->mSlots;
        mValue.mOwner.mPtr = v->mOwner.mPtr;
        v->mSlots = nullptr;
        v->mOwner.mPtr = &gNullResource;
        v->mOwner.mPtr->AddRef();
        mValue.mId = v->mId;
        mValue.mSlot = v->mSlot;
        RefCounted* empty = &gNullResource;
        empty->AddRef();
        if (v->mSlots) {
            if (__atomic_sub_fetch(&v->mOwner.mPtr->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // cold
                v->mOwner.mPtr->Destroy();  // cold
            v->mSlots = nullptr;  // cold
            v->mOwner.mPtr = &gNullResource;  // cold
            v->mOwner.mPtr->AddRef();  // cold
        }
        if (__atomic_sub_fetch(&empty->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            empty->Destroy();  // warm 1
        mHas = true;
    }
    return *this;
}

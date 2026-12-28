#pragma once
// The component of an object that a reference names by its id, and a call through it. Names are guesses.
#include "util/NameHash.h"
#include "util/SharedPtr.h"

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

// only the functions used here have known places in the vtable
struct RefComponent {
    void* const* mVtbl;
    u32 GetTypeId() { return ((u32 (*)(RefComponent*))mVtbl[0x10 / 8])(this); }
    const u32* GetId() { return ((const u32* (*)(RefComponent*))mVtbl[0x110 / 8])(this); }
};

struct ComponentRef {
    u32 mUnk00[2];
    u32 mId;  // 0x08
};

struct ComponentOwner {
    u8 mPad0[0xF0];
    s32 mCount;                        // 0xF0
    TSharedPtr<RefComponent>* mItems;  // 0xF8
};

struct ComponentUser {
    u64 mUnk00;
    ComponentRef* mRef;  // 0x08
    u64 mUnk10;
    ComponentOwner* mOwner;  // 0x18
};

[[gnu::always_inline]] inline TSharedPtr<RefComponent> FindRefComponent(ComponentOwner* owner, const ComponentRef* ref) {
    if (ref->mId == kNoNameHash)
        return TSharedPtr<RefComponent>();  // cold
    TSharedPtr<RefComponent>* end = owner->mItems + owner->mCount;
    if (owner->mCount == 0)
        return TSharedPtr<RefComponent>();  // cold
    for (TSharedPtr<RefComponent>* it = owner->mItems; it != end; ++it) {  // count 1000
        if ((*it)->GetTypeId() == 0xE720399C)  // count 1000
            continue;  // cold
        if (*(*it)->GetId() == ref->mId)
            return *it;  // count 500
    }
    return TSharedPtr<RefComponent>();
}

// the owner is still held by the object, so this is hardly ever the last reference
[[gnu::always_inline]] inline void ReleaseRefComponent(RefCounted* owner) {
    if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        owner->Destroy();  // warm 10
}

// The found component; the temporary pointer to it is dropped before the call.
[[gnu::always_inline]] inline RefComponent* GetRefComponent(ComponentUser* self) {
    alignas(8) u8 mem[sizeof(TSharedPtr<RefComponent>)];
    TSharedPtr<RefComponent>* found = new (mem) TSharedPtr<RefComponent>(FindRefComponent(self->mOwner, self->mRef));
    RefComponent* component = found->mPtr;
    ReleaseRefComponent(found->mOwner);
    return component;
}

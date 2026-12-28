// Small helpers that many component types share (each is an exact copy in dozens of places): a
// dispatch on a four-character type tag, and two variants of "unregister and notify the listener".
// Names are guesses.
#include "game/ComponentState.h"
#include "types.h"

#pragma clang diagnostic ignored "-Wfour-char-constants"

struct TaggedObject {
    u8 unk00[0x40];
    s32 mTag;  // 0x40, four-character code
};

void HandleActivateComponent(void* a, void* b, TaggedObject* obj) __asm__("Fn_71003C29A0");
void HandleActivate(void* a, void* b, TaggedObject* obj) __asm__("Fn_7100507A34");
void HandleDeactivateComponent(void* a, void* b, TaggedObject* obj) __asm__("Fn_710055868C");
void HandleDeactivate(void* a, void* b, TaggedObject* obj) __asm__("Fn_71005072C4");
void BaseHandleMessage(void* a, void* b, TaggedObject* obj) __asm__("Fn_710042FD18");

void DispatchByTag(void* a, void* b, TaggedObject* obj);  // 0x7100BCCB58 (69 exact copies)

// 0x7100BCCB58
void DispatchByTag(void* a, void* b, TaggedObject* obj) {  // hot
    switch (obj->mTag) {
    case 'XDEL':
        return;
    case 'ACMP':
        return HandleActivateComponent(a, b, obj);  // warm 1
    case 'ACTV':
        return HandleActivate(a, b, obj);  // warm 1
    case 'ICMP':
        return HandleDeactivateComponent(a, b, obj);  // warm 1
    case 'ICTV':
        return HandleDeactivate(a, b, obj);  // warm 1
    default:
        return BaseHandleMessage(a, b, obj);  // cold
    }
}

void DispatchByTagB(void* a, void* b, TaggedObject* obj);  // 0x7100BE15C0 (15 exact copies)

// the same with the default handler laid out before ACMP/ICMP
// 0x7100BE15C0
void DispatchByTagB(void* a, void* b, TaggedObject* obj) {  // hot
    switch (obj->mTag) {
    case 'XDEL':
        return;
    case 'ACMP':
        return HandleActivateComponent(a, b, obj);  // warm 1
    case 'ACTV':
        return HandleActivate(a, b, obj);  // warm 1
    case 'ICMP':
        return HandleDeactivateComponent(a, b, obj);  // warm 1
    case 'ICTV':
        return HandleDeactivate(a, b, obj);  // warm 1
    default:
        return BaseHandleMessage(a, b, obj);  // warm 2
    }
}

void DispatchByTagC(void* a, void* b, TaggedObject* obj);  // 0x7100BBA414 (6 exact copies)

// the same with other tag weights (the cases are split at 'ACTU')
// 0x7100BBA414
void DispatchByTagC(void* a, void* b, TaggedObject* obj) {  // hot
    switch (obj->mTag) {
    case 'XDEL':
        return;
    case 'ACMP':
        return HandleActivateComponent(a, b, obj);  // warm 80
    case 'ACTV':
        return HandleActivate(a, b, obj);  // warm 15
    case 'ICMP':
        return HandleDeactivateComponent(a, b, obj);  // warm 20
    case 'ICTV':
        return HandleDeactivate(a, b, obj);  // warm 30
    default:
        return BaseHandleMessage(a, b, obj);  // warm 10
    }
}

class IDetachable {
public:
    virtual void Unk00();
    virtual void Detach();  // +0x08
};

struct DetachOwner {
    u8 unk00[0x38];
    IDetachable* mAttached;  // 0x38
};

void DispatchByTagDetach(DetachOwner* a, void* b, TaggedObject* obj);  // 0x7100BCC948 (7 exact copies)

// DispatchByTag where 'XDEL' drops and detaches the object at +0x38
// 0x7100BCC948
void DispatchByTagDetach(DetachOwner* a, void* b, TaggedObject* obj) {  // hot
    switch (obj->mTag) {
    case 'XDEL':
        if (IDetachable* d = a->mAttached) {
            a->mAttached = nullptr;  // cold
            d->Detach();  // cold
        }
        return;
    case 'ACMP':
        return HandleActivateComponent(a, b, obj);  // warm 2
    case 'ACTV':
        return HandleActivate(a, b, obj);  // warm 2
    case 'ICMP':
        return HandleDeactivateComponent(a, b, obj);  // warm 2
    case 'ICTV':
        return HandleDeactivate(a, b, obj);  // warm 2
    default:
        return BaseHandleMessage(a, b, obj);  // warm 1
    }
}

void DispatchByTagDetachB(DetachOwner* a, void* b, TaggedObject* obj);  // 0x7100BDB5B8 (6 exact copies)

// the same with the detach right after the 'XDEL' test
// 0x7100BDB5B8
void DispatchByTagDetachB(DetachOwner* a, void* b, TaggedObject* obj) {  // hot
    switch (obj->mTag) {
    case 'XDEL':
        if (IDetachable* d = a->mAttached) {
            a->mAttached = nullptr;  // warm 50
            d->Detach();  // warm 50
        }
        return;
    case 'ACMP':
        return HandleActivateComponent(a, b, obj);  // warm 1
    case 'ACTV':
        return HandleActivate(a, b, obj);  // warm 1
    case 'ICMP':
        return HandleDeactivateComponent(a, b, obj);  // warm 1
    case 'ICTV':
        return HandleDeactivate(a, b, obj);  // warm 1
    default:
        return BaseHandleMessage(a, b, obj);  // cold
    }
}

struct DetachTwoOwner {
    u8 unk00[0x38];
    IDetachable* mAttached;  // 0x38
    IDetachable* mAttached2; // 0x40
};

void DispatchByTagDetachTwo(DetachTwoOwner* a, void* b, TaggedObject* obj);  // 0x7100CB7E00 (4 exact copies)

// DispatchByTagDetach with two attached objects. M: the original keeps a in x19 from the entry (and
// passes it on with `mov x0, x19`); clang saves it only in the cold detach block.
// 0x7100CB7E00
void DispatchByTagDetachTwo(DetachTwoOwner* a, void* b, TaggedObject* obj) {  // hot
    switch (obj->mTag) {
    case 'XDEL':
        if (IDetachable* d = a->mAttached) {
            a->mAttached = nullptr;  // cold
            d->Detach();  // cold
        }
        if (IDetachable* d = a->mAttached2) {
            a->mAttached2 = nullptr;  // cold
            d->Detach();  // cold
        }
        return;
    case 'ACMP':
        return HandleActivateComponent(a, b, obj);  // warm 2
    case 'ACTV':
        return HandleActivate(a, b, obj);  // warm 2
    case 'ICMP':
        return HandleDeactivateComponent(a, b, obj);  // warm 2
    case 'ICTV':
        return HandleDeactivate(a, b, obj);  // warm 2
    default:
        return BaseHandleMessage(a, b, obj);  // warm 1
    }
}

struct RegistryOwner {
    u8 unk00[0x90];
    u8* mRegistry;  // 0x90, the list lives at +0x2C0
};

class IRegistryListener {
public:
    virtual void Unk00();
    virtual void OnDetached(void* entry);  // +0x08
    virtual void OnRemoved(void* entry, bool flag);  // +0x10
};

void RemoveRegistryEntry(void* list, void* entry) __asm__("Fn_71001C2404");

struct RegisteredEntry {
    u8 unk00[0x1C];
    u8 mFlags;
    u8 unk1D[0x3];
    RegistryOwner* mOwner;          // 0x20
    u8 unk28[0x18];
    u8 mEntry[0x8];                 // 0x40
    IRegistryListener* mListener;   // 0x48

    void UnregisterFlagged();  // 0x7100BCA8F0 (43 exact copies)
    void Unregister();         // 0x7100BCCA8C (39 exact copies)
    void UnregisterFlaggedEarly();  // 0x7100C27A70 (14 exact copies)
    void DispatchByTag(void* b, TaggedObject* obj);  // 0x7100BCA7C8 (14 exact copies)
};

void HandleActivateComponent(RegisteredEntry* a, void* b, TaggedObject* obj) __asm__("Fn_71003C29A0");
void HandleActivate(RegisteredEntry* a, void* b, TaggedObject* obj) __asm__("Fn_7100507A34");
void HandleDeactivateComponent(RegisteredEntry* a, void* b, TaggedObject* obj) __asm__("Fn_710055868C");
void HandleDeactivate(RegisteredEntry* a, void* b, TaggedObject* obj) __asm__("Fn_71005072C4");
void BaseHandleMessage(RegisteredEntry* a, void* b, TaggedObject* obj) __asm__("Fn_710042FD18");

// 0x7100BCA8F0
void RegisteredEntry::UnregisterFlagged() {  // hot
    void* entry = mEntry;
    RemoveRegistryEntry(mOwner->mRegistry + 0x2C0, entry);
    if (mListener)
        mListener->OnRemoved(entry, IsActiveState(mFlags));
}

// UnregisterFlagged with the flags read before the removal (M like the others: clang rematerializes
// the entry address instead of keeping it in x19)
// 0x7100C27A70
void RegisteredEntry::UnregisterFlaggedEarly() {  // hot
    u8 flags = mFlags;
    void* entry = mEntry;
    RemoveRegistryEntry(mOwner->mRegistry + 0x2C0, entry);
    if (mListener)
        mListener->OnRemoved(entry, IsActiveState(flags));
}

// 0x7100BCCA8C
void RegisteredEntry::Unregister() {  // hot
    void* entry = mEntry;
    RemoveRegistryEntry(mOwner->mRegistry + 0x2C0, entry);
    if (mListener)
        mListener->OnRemoved(entry, false);
}

// 0x7100BCA7C8: DispatchByTag, but 'XDEL' detaches the listener
void RegisteredEntry::DispatchByTag(void* b, TaggedObject* obj) {  // hot
    switch (obj->mTag) {
    case 'XDEL':
        if (mListener)
            mListener->OnDetached(mEntry);
        mListener = nullptr;
        return;
    case 'ACMP':
        return HandleActivateComponent(this, b, obj);  // warm 1
    case 'ACTV':
        return HandleActivate(this, b, obj);  // warm 1
    case 'ICMP':
        return HandleDeactivateComponent(this, b, obj);  // warm 1
    case 'ICTV':
        return HandleDeactivate(this, b, obj);  // warm 1
    default:
        return BaseHandleMessage(this, b, obj);  // cold
    }
}

class IReleasable {
public:
    virtual void Unk00();
    virtual void Release(void* owner);  // +0x08
};

struct ReleaseOwner {
    u8 unk00[0x40];
    u8 mHandle[8];          // 0x40
    IReleasable* mObject;   // 0x48
};

void DispatchByTagRelease(ReleaseOwner* a, void* b, TaggedObject* obj);  // 0x7100BD6B60 (9 exact copies)

// DispatchByTag where 'XDEL' releases the object at +0x48 (passing the handle at +0x40) and clears it
// 0x7100BD6B60
void DispatchByTagRelease(ReleaseOwner* a, void* b, TaggedObject* obj) {  // hot
    switch (obj->mTag) {
    case 'XDEL':
        if (IReleasable* r = a->mObject)
            r->Release(a->mHandle);
        a->mObject = nullptr;
        return;
    case 'ACMP':
        return HandleActivateComponent(a, b, obj);  // warm 1
    case 'ACTV':
        return HandleActivate(a, b, obj);  // warm 1
    case 'ICMP':
        return HandleDeactivateComponent(a, b, obj);  // warm 1
    case 'ICTV':
        return HandleDeactivate(a, b, obj);  // warm 1
    default:
        return BaseHandleMessage(a, b, obj);  // warm 2
    }
}

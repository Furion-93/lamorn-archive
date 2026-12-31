// Small helpers that many component types share (each is an exact copy in dozens of places): a dispatch on a
// four-character type tag, and variants of adding the component's ticker to the tick signal of its room. Names are
// guesses.
#include "game/ComponentState.h"
#include "game/EntityComponent.h"
#include "types.h"
#include "util/OwnedObject.h"
#include "util/SignalLink.h"
#include "world/Room.h"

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

struct DetachOwner {
    u8 unk00[0x38];
    OwnedObject* mAttached;  // 0x38
};

void DispatchByTagDetach(DetachOwner* a, void* b, TaggedObject* obj);  // 0x7100BCC948 (7 exact copies)

// DispatchByTag where 'XDEL' drops and detaches the object at +0x38
// 0x7100BCC948
void DispatchByTagDetach(DetachOwner* a, void* b, TaggedObject* obj) {  // hot
    switch (obj->mTag) {
    case 'XDEL':
        DeleteRareObject(a->mAttached);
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
        if (OwnedObject* d = a->mAttached) {
            a->mAttached = nullptr;  // warm 50
            d->Delete();  // warm 50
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
    OwnedObject* mAttached;   // 0x38
    OwnedObject* mAttached2;  // 0x40
};

void DispatchByTagDetachTwo(DetachTwoOwner* a, void* b, TaggedObject* obj);  // 0x7100CB7E00 (4 exact copies)

// DispatchByTagDetach with two attached objects. M: the original keeps a in x19 from the entry (and
// passes it on with `mov x0, x19`); clang saves it only in the cold detach block.
// 0x7100CB7E00
void DispatchByTagDetachTwo(DetachTwoOwner* a, void* b, TaggedObject* obj) {  // hot
    switch (obj->mTag) {
    case 'XDEL':
        DeleteRareObject(a->mAttached);
        DeleteRareObject(a->mAttached2);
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

struct TickedComponent : EntityComponent {
    u8 unk28[0x18];
    SignalLink mTicker;  // 0x40

    // 0x7100BCA8F0 (43 exact copies)
    void AddTicker() __asm__("_ZN15RegisteredEntry17UnregisterFlaggedEv");
    // 0x7100BCCA8C (39 exact copies)
    void AddTickerOff() __asm__("_ZN15RegisteredEntry10UnregisterEv");
    // 0x7100C27A70 (14 exact copies)
    void AddTickerEarly() __asm__("_ZN15RegisteredEntry22UnregisterFlaggedEarlyEv");
    // 0x7100BCA7C8 (14 exact copies)
    void DispatchByTag(void* b, TaggedObject* obj) __asm__("_ZN15RegisteredEntry13DispatchByTagEPvP12TaggedObject");
};

void HandleActivateComponent(TickedComponent* a, void* b, TaggedObject* obj) __asm__("Fn_71003C29A0");
void HandleActivate(TickedComponent* a, void* b, TaggedObject* obj) __asm__("Fn_7100507A34");
void HandleDeactivateComponent(TickedComponent* a, void* b, TaggedObject* obj) __asm__("Fn_710055868C");
void HandleDeactivate(TickedComponent* a, void* b, TaggedObject* obj) __asm__("Fn_71005072C4");
void BaseHandleMessage(TickedComponent* a, void* b, TaggedObject* obj) __asm__("Fn_710042FD18");

// adds the ticker to the tick signal of the room; it is on while the component is active
// 0x7100BCA8F0
void TickedComponent::AddTicker() {  // hot
    SignalLink* ticker = &mTicker;
    AddLink(mEntity->mRoom->mTickSignal, ticker);
    if (mTicker.mSignal)
        mTicker.mSignal->SetActive(ticker, IsActiveState(mFlags));
}

// AddTicker with the flags read before the ticker is added (M like the others: clang rematerializes
// the ticker's address instead of keeping it in x19)
// 0x7100C27A70
void TickedComponent::AddTickerEarly() {  // hot
    u8 flags = mFlags;
    SignalLink* ticker = &mTicker;
    AddLink(mEntity->mRoom->mTickSignal, ticker);
    if (mTicker.mSignal)
        mTicker.mSignal->SetActive(ticker, IsActiveState(flags));
}

// AddTicker for a component that switches the ticker on later
// 0x7100BCCA8C
void TickedComponent::AddTickerOff() {  // hot
    SignalLink* ticker = &mTicker;
    AddLink(mEntity->mRoom->mTickSignal, ticker);
    if (mTicker.mSignal)
        mTicker.mSignal->SetActive(ticker, false);
}

// 0x7100BCA7C8: DispatchByTag, but 'XDEL' takes the ticker out of its signal
void TickedComponent::DispatchByTag(void* b, TaggedObject* obj) {  // hot
    switch (obj->mTag) {
    case 'XDEL':
        if (mTicker.mSignal)
            mTicker.mSignal->Remove(&mTicker);
        mTicker.mSignal = nullptr;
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

struct LinkedComponent {
    u8 unk00[0x40];
    SignalLink mLink;  // 0x40
};

void DispatchByTagRelease(LinkedComponent* a, void* b, TaggedObject* obj)
    __asm__("_Z20DispatchByTagReleaseP12ReleaseOwnerPvP12TaggedObject");  // 0x7100BD6B60 (9 exact copies)

// DispatchByTag where 'XDEL' takes the link out of its signal
// 0x7100BD6B60
void DispatchByTagRelease(LinkedComponent* a, void* b, TaggedObject* obj) {  // hot
    switch (obj->mTag) {
    case 'XDEL':
        if (SignalBase* signal = a->mLink.mSignal)
            signal->Remove(&a->mLink);
        a->mLink.mSignal = nullptr;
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

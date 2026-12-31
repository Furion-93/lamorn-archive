#pragma once
// CBoolSwitchComponent (component type 0x05dd288e, vtable 0x71017D27F0): holds one bool that messages set,
// clear or toggle. A change tells the listeners and fires the connections of its new value. The property
// meanings are documented in tools/assets/known/props_s3.tsv; names are guesses.
#include "ui/ValueComponent.h"

// property block, read by 0x7100C2A3F4 (src/props/PropsC2A3F4.cpp)
struct BoolSwitchProps {
    void* vtable;
    bool mInitialValue;    // 0x08, property feb45495
    bool mFireOnStart;     // 0x09, property 2e1dc6d4: fire once for the initial value
    bool mFireOnSet;       // 0x0A, property ac3280d4: fire when the value changes
    bool mAutoReset;       // 0x0B, property 7e217c6f: false again right after it became true
    bool mAutoSet;         // 0x0C, property da611814: true again right after it became false
    bool mNotifyOnDelete;  // 0x0D, property a670dc6e: tell the listeners when the component is deleted
};

class CBoolSwitchComponent : public TPropsComponent<BoolSwitchProps> {
public:
    // message ids it handles
    enum : s32 {
        kMsgSetTrue = (s32)0x9C2A6BBE,
        kMsgSetFalse = 0x48F65003,
        kMsgToggle = (s32)0xCB67EBC0,
        kMsgSetValue = (s32)0xA76343E5,  // to the bool in the payload
        kMsgReport = (s32)0xBA7CE752,    // fire for the current value again
        kMsgIgnored = (s32)0xE5A2902E,   // taken without an effect
    };
    // states it fires
    enum : u32 {
        kStateTrue = 0xA12A38A8,
        kStateFalse = 0x2A88DB57,
    };

    ~CBoolSwitchComponent();                              // 0x7100C2A730
    u32 GetType() const;                                  // 0x7100FBD490
    u32 GetClassType() const;                             // 0x7100FBD49C
    void OnLinksResolved(StateContext* ctx);              // 0x7100C2A7E4, vtable slot 5
    void HandleMessage(StateContext* ctx, Message* msg);  // 0x71003C7010, vtable slot 6
    static void OnStateChange(CBoolSwitchComponent* self, StateContext* ctx, Message* msg);  // 0x7100C2A914, vtable slot 7
    bool InitState();                                     // 0x7100FBD45C, vtable slot 10

    bool SetValue(StateContext* ctx, bool value);            // 0x71008F3A7C, returns whether it changed
    void FireValue(StateContext* ctx, SenderInfo* sender);   // 0x71003C747C
    // not a member function: the original does not read ahead through `self`
    static void FireStartValue(CBoolSwitchComponent* self, StateContext* ctx);  // 0x7100C2A898

    bool mValue;                   // 0x38
    bool mChanging;                // 0x39, set while a change is reported: no nested changes
    bool mStartPending;            // 0x3A, the initial value has not been fired yet
    ValueListenerList mListeners;  // 0x40

    // SetValue as its callers inline it
    bool SetValueInline(StateContext* ctx, bool value);

private:
    void QueueStart();
    void FireOwnValue(StateContext* ctx);
    void FireStartValueInline(StateContext* ctx);
};
OFFSET_ASSERT(CBoolSwitchComponent, mProps, 0x30);
OFFSET_ASSERT(CBoolSwitchComponent, mValue, 0x38);
OFFSET_ASSERT(CBoolSwitchComponent, mListeners, 0x40);
SIZE_ASSERT(CBoolSwitchComponent, 0x58);

// fires for the current value with the component itself as the sender
[[gnu::always_inline]] inline void CBoolSwitchComponent::FireOwnValue(StateContext* ctx) {
    SenderInfo sender;
    FillOwnSender(sender);
    FireValue(ctx, &sender);
}

[[gnu::always_inline]] inline bool CBoolSwitchComponent::SetValueInline(StateContext* ctx, bool value) {
    if (mValue == value)
        return false;
    if (mChanging)
        return false;
    mValue = value;
    mChanging = true;
    mListeners.Notify(ctx);  // inline Notify
    if (mProps->mFireOnSet)
        FireOwnValue(ctx);  // cold
    mChanging = false;
    return true;
}

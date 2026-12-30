#pragma once
// CFloatValueComponent (component type 0xd855b36e, vtable 0x71017C6500): holds one float that messages set. A
// change tells the listeners and fires the connections of the new value with it. The property meanings are
// documented in tools/assets/known/props_s*.tsv; names are guesses.
#include "ui/ValueComponent.h"

struct FloatValueProps {
    void* vtable;
    f32 mInitialValue;  // 0x08, property 34221c6d
    bool mSendOnStart;  // 0x0C, property f96c80c6: send the initial value once
    bool mStartUnset;   // 0x0D, property d5403a32: the first SetValue counts as a change with any value
};

class CFloatValueComponent : public TPropsComponent<FloatValueProps> {
public:
    // message ids it handles
    enum : s32 {
        kMsgSetValue = (s32)0x909DFDC5,  // to the float in the payload
        kMsgReport = 0x11CE720B,         // send the current value to the sender's connections
        kMsgIgnored = (s32)0xFD7DEDA8,   // taken without an effect
    };
    // states it fires, both with the value as the payload
    enum : u32 {
        kStateChanged = 0xEB6BBA23,
        kStateReport = 0x99A2A3C4,
    };

    ~CFloatValueComponent();                              // 0x7100BE679C
    u32 GetType() const;                                  // 0x7100F43E38
    u32 GetClassType() const;                             // 0x7100F43E44
    void OnLinksResolved(StateContext* ctx);              // 0x7100BE6850, vtable slot 5
    void HandleMessage(StateContext* ctx, Message* msg);  // 0x710048BD30, vtable slot 6
    static void OnStateChange(CFloatValueComponent* self, StateContext* ctx, Message* msg);  // 0x7100BE6930, vtable slot 7

    bool SetValue(StateContext* ctx, f32 value);            // 0x710018523C, returns whether it changed
    void SendValue(StateContext* ctx, SenderInfo* sender);  // 0x710048BEAC
    // not a member function: the original does not read ahead through `self`
    static void SendStartValue(CFloatValueComponent* self, StateContext* ctx);  // 0x7100BE68B4

    f32 mValue;                    // 0x38
    bool mChanging;                // 0x3C, set while a change is reported: no nested changes
    bool mStartPending;            // 0x3D, the initial value has not been sent yet
    bool mHasValue;                // 0x3E, false until the first SetValue when it starts unset
    ValueListenerList mListeners;  // 0x40

private:
    void QueueStart();
    void SendStartValueInline(StateContext* ctx);
};
OFFSET_ASSERT(CFloatValueComponent, mValue, 0x38);
OFFSET_ASSERT(CFloatValueComponent, mHasValue, 0x3E);
OFFSET_ASSERT(CFloatValueComponent, mListeners, 0x40);
SIZE_ASSERT(CFloatValueComponent, 0x58);

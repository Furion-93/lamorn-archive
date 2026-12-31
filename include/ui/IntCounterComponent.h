#pragma once
// CIntCounterComponent (component type 0xa7db53c1, vtable 0x71017D45D8): holds an integer from 0 to a maximum
// that messages set, count up and down. A change fires connections for the new value and passes value / maximum
// on to the linked components (animation players, for example a bar). The property meanings are documented in
// tools/assets/known/props_s*.tsv, the messages in msgs_s*.tsv; names are guesses.
#include "ui/ValueComponent.h"

struct IntCounterProps {
    // what happens to a value outside of 0..maximum (property 9335598b)
    enum OverflowMode : u32 {
        kClamp = 0,
        kReset = 1,  // back to the initial value
        kWrap = 2,   // modulo maximum + 1
    };

    void* vtable;
    s32 mInitialValue;           // 0x08, property c44c38ad
    s32 mMax;                    // 0x0C, property ce73c1a7
    OverflowMode mOverflowMode;  // 0x10
};

struct OwnedBlendTargets;

class CIntCounterComponent : public TPropsComponent<IntCounterProps> {
public:
    // message ids it handles; "Quiet" ones do without FireValue
    enum : s32 {
        kMsgIncrement = (s32)0xC88D3067,
        kMsgDecrement = (s32)0xFE64C574,
        kMsgIncrementQuiet = 0x2BB7337F,
        kMsgDecrementQuiet = (s32)0xCDF104CD,
        kMsgIncrementIfPossible = 0x787F7B2B,          // FireValue only when the value has changed
        kMsgDecrementIfPossible = (s32)0x93C513FB,
        kMsgAdd = 0x16AD9D0F,                          // the int in the payload
        kMsgSet = (s32)0xB8FE9FD9,                     // to the int in the payload
        kMsgSetInitial = (s32)0xA8AA453F,
        kMsgSetZero = (s32)0xA23E0E53,
        kMsgSetToMax = (s32)0xC38AFBC1,
        kMsgSetMax = (s32)0xCEA163D6,                  // the maximum to the int in the payload
        kMsgResetMax = (s32)0xA82C4C8E,                // the maximum to the one of the properties
        kMsgReport = (s32)0xE3CD40CA,                  // only FireValue
        kMsgIgnored = 0x40ECD748,                      // taken without an effect
    };
    // states SetValue fires after a change
    enum : u32 {
        kStateChanged = 0x1542A1A0,  // with the value as the payload
        kStateChangedToZero = 0x14F6ECB8,
        kStateChangedToNonzero = 0x646CF055,
        kStateChangedToMax = 0xE5D0B94A,
        kStateChangedBelowMax = 0x2D2CA054,
    };
    // states FireValue fires
    enum : u32 {
        kStateZero = 0xC163BEB5,
        kStateNonzero = 0x40E54906,
        kStateMax = 0x9AD068DB,
        kStateBelowMax = 0x1ECD690A,
        kStateValue = 0x949880C3,      // with the value as the payload
        kStateEqual = 0x3C8EE46A,      // only connections whose filter is the value
        kStateDifferent = 0x379675DA,  // only connections whose filter is another value
    };
    // kind of the links to the components that show value / maximum
    enum : u32 {
        kLinkTargets = 0xACC6ECA4,
    };

    ~CIntCounterComponent();                              // 0x7100C2ECB8
    u32 GetType() const;                                  // 0x7100FCE600
    u32 GetClassType() const;                             // 0x7100FCE60C
    void OnLinksResolved(StateContext* ctx);              // 0x71004521A8, vtable slot 5
    void HandleMessage(StateContext* ctx, Message* msg);  // 0x7100405C44, vtable slot 6
    void OnStateChange(StateContext* ctx, Message* msg);  // 0x7100FCE528, vtable slot 7
    bool InitState(StateContext* ctx);                    // 0x7100FCE458, vtable slot 10

    void SetValue(StateContext* ctx, s32 value, SenderInfo* sender);  // 0x710011D1C8
    void FireValue(StateContext* ctx, SenderInfo* sender);            // 0x71004061D4
    s32 ApplyOverflow(s32 value) const;                               // 0x7100406778
    void ResolveTargets(StateContext* ctx);                           // 0x71004521D4
    void SetTargetsActive(StateContext* ctx, SenderInfo* sender, bool active);  // 0x710045245C

    ValueListenerList mListeners;  // 0x38
    s32 mValue;                    // 0x50
    s32 mMax;                      // 0x54
    OwnedBlendTargets* mTargets;        // 0x58, owned; null without such links
    bool mTargetsActive;           // 0x60

private:
    s32 ApplyOverflowInline(s32 value) const;
    void BlendTargetsToValue(StateContext* ctx, SenderInfo* sender);
};
OFFSET_ASSERT(CIntCounterComponent, mListeners, 0x38);
OFFSET_ASSERT(CIntCounterComponent, mValue, 0x50);
OFFSET_ASSERT(CIntCounterComponent, mTargets, 0x58);
SIZE_ASSERT(CIntCounterComponent, 0x68);

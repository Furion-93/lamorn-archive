#pragma once
// CBoolStoreComponent (component type 0x9340932c, vtable 0x71017D6C38): a logic gate. It combines the values of
// the CBoolSwitchComponents linked as its inputs with one operator and stores the result in the switch linked as
// its output. The property meanings are documented in tools/assets/known/props_s3.tsv; names are guesses.
#include "ui/BoolSwitchComponent.h"
#include "util/InlineBuffer.h"

// property block, read by 0x71006D07A0 (src/props/Props6D07A0.cpp)
struct BoolStoreProps {
    // the operators (property aaa512e4); without an input the value is false before the negation
    enum Operator : u32 {
        kAny = 0,
        kAll = 1,
        kNotAll = 2,
        kNone = 3,
        kExactlyOne = 4,
        kOddCount = 5,
        kMixed = 6,  // not all the same; an invalid first input counts as true
        kNotExactlyOne = 7,
        kEvenCount = 8,
        kAllSame = 9,
    };

    void* vtable;
    Operator mOperator;    // 0x08
    bool mListenToInputs;  // 0x0C, property 6151198a: update whenever an input changes
};

// the listeners a component has registered at others; it owns them
struct OwnedListeners : DestroyArray<ComponentUnique> {
    void Clear();
    void Reserve(u32 capacity);
    void Push(ValueListener* listener);
};
SIZE_ASSERT(OwnedListeners, 0x10);

class CBoolStoreComponent : public TPropsComponent<BoolStoreProps> {
public:
    enum : s32 {
        kMsgUpdate = 0x20C88B19,
    };
    // states it fires after a change
    enum : u32 {
        kStateTrue = 0x54D8E12E,
        kStateFalse = 0x80ED9147,
    };
    // kinds of the links to its switches
    enum : u32 {
        kLinkInput = 0x867529AF,
        kLinkOutput = 0xA6D34223,
    };

    ~CBoolStoreComponent();                               // 0x7100C36CD0
    u32 GetType() const;                                  // 0x7100FE00E4
    u32 GetClassType() const;                             // 0x7100FE00F0
    void OnLinksResolved(StateContext* ctx);              // 0x710058E290, vtable slot 5
    void HandleMessage(StateContext* ctx, Message* msg);  // 0x7100C36B70, vtable slot 6
    void OnStateChange(StateContext* ctx, Message* msg);  // 0x7100C36E14, vtable slot 7

    void Update(StateContext* ctx);          // 0x710032C330
    void OnInputChanged(StateContext* ctx);  // 0x710032C318, registered at the inputs

    OwnedListeners mInputListeners;  // 0x38

private:
    void ListenToInputs(StateContext* ctx);
};
OFFSET_ASSERT(CBoolStoreComponent, mInputListeners, 0x38);

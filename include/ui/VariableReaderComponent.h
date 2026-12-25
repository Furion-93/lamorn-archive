#pragma once
// CVariableReaderComponent (component type 0xf34edd1f, vtable 0x71017D6578): connects the entities of a room with the
// game variables (game/GameVariables.h). It fires connections for the number of its own variable and for changes, and
// sets or counts variables on request. The property meanings are documented in tools/assets/known/props_s*.tsv, the
// messages in msgs_s*.tsv; names are guesses.
#include "game/GameVariables.h"
#include "ui/Ticker.h"

struct VariableReaderProps {
    void* vtable;
    GameVariableRef mVariable;  // 0x08, property 921813a9
    bool mFireOnInit;           // 0x1C, property eb6bbb0e
    bool mFireOnActivate;       // 0x1D, property 09f97cfc
};
OFFSET_ASSERT(VariableReaderProps, mFireOnActivate, 0x1D);

// a variable and a number: the payload of the messages that change a variable and the filter of kStateVariableIs
struct GameVariableNumber {
    GameVariableRef mVariable;  // 0x00
    s32 mNumber;                // 0x14
};

class CVariableReaderComponent : public TPropsComponent<VariableReaderProps> {
public:
    enum : s32 {
        kMsgFire = 0x691E9503,                          // FireNumber for its own variable
        kMsgFireVariable = 0x362868EE,                  // FireNumber for the variable in the payload
        // with a GameVariableNumber as the payload
        kMsgSetVariable = (s32)0x9F1DE021,
        kMsgAddToVariable = 0x7DED1761,
        kMsgSetMaximum = 0x44F659BF,
        kMsgAddToMaximum = (s32)0x8C3AA353,
        // its own variable to the value of the linked int counter
        kMsgSetFromCounter = 0x284824DF,
        kMsgSetMaximumFromCounter = (s32)0x8626A718,
    };
    enum : u32 {
        // FireNumber
        kStateNumber = 0x34DEEB44,      // with the number as the payload
        kStateVariableIs = 0xEF485910,  // only connections whose filter has the number and the variable
        // when its own variable changes
        kStateChanged = 0xBBCA57D0,
        kStateIncreased = 0x69F8933F,
        kStateDecreased = 0xC9629039,
        kStateReachedMaximum = 0x4C3B4729,
        kStateMaximumChanged = 0x2AD69FBC,
        // FireValue
        kStateZero = 0xB636739D,
        kStateNonzero = 0x69F73D90,
        kStateValueIs = 0x47DA33E5,  // only connections whose filter is the value
        // FireMaximum: whether the player has the thing at all
        kStateMaximumPositive = 0x8C090937,
        kStateMaximumZero = 0x8E73AA6B,
    };
    enum : u32 {
        kLinkCounter = 0xC4642CAD,  // the link to the int counter
    };

    ~CVariableReaderComponent();                          // 0x7100C357CC
    u32 GetType() const;                                  // 0x7100FDDE68
    u32 GetClassType() const;                             // 0x7100FDDE74
    void OnLinksResolved(StateContext* ctx);              // 0x7100C358B0, vtable slot 5
    void HandleMessage(StateContext* ctx, Message* msg);  // 0x7100370530, vtable slot 6
    void OnStateChange(StateContext* ctx, Message* msg);  // 0x7100636A48, vtable slot 7
    void RegisterListeners();                             // 0x7100FDDAA0, vtable slot 12

    // what the listeners call, for every variable
    void OnVariableChanged(StateContext* ctx, const GameVariableRef* variable, f32 now, f32 old);  // 0x71004B8BCC
    void OnMaximumChanged(StateContext* ctx, const GameVariableRef* variable);                     // 0x7100C35754

    bool IsOwnVariable(const GameVariableRef& variable) const {
        u32 id = variable.mId;
        u32 own = mProps->mVariable.mId;
        return own != GameVariableRef::kNone && id == own;
    }

    void FireValue(StateContext* ctx);    // 0x71004B8F44
    void FireMaximum(StateContext* ctx);  // 0x7100636AB4
    // anyVariable: also connections of kStateVariableIs whose filter names no variable
    void FireNumber(StateContext* ctx, const GameVariableRef* variable, SenderInfo* sender,
                    bool anyVariable);  // 0x710037086C

    void SetVariable(StateContext* ctx, MessageValue* payload);   // 0x7100370818
    void SetMaximum(StateContext* ctx, MessageValue* payload);    // 0x7100370CE4
    void AddToMaximum(StateContext* ctx, MessageValue* payload);  // 0x7100370E78
    void SetFromCounter(StateContext* ctx);                       // 0x7100370F04
    void SetMaximumFromCounter(StateContext* ctx);                // 0x7100370FB0
    void SetOwnMaximum(StateContext* ctx, s32 value);             // 0x7100C35AE0

    u8 _38[8];
    // entries like those for the tick, in the scene's signals for the variables
    Ticker mValueListener;    // 0x40, calls OnVariableChanged
    Ticker mMaximumListener;  // 0x80, calls OnMaximumChanged
};
OFFSET_ASSERT(CVariableReaderComponent, mValueListener, 0x40);
OFFSET_ASSERT(CVariableReaderComponent, mMaximumListener, 0x80);
SIZE_ASSERT(CVariableReaderComponent, 0xC0);

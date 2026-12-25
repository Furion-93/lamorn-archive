// A state list with a current state: switching runs the exit/leave callbacks of the current state and
// the enter/start callbacks of the new one. Names are guesses.
#include "types.h"

struct State582DA0 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Enter(void* ctx);  // +0x28
    virtual void Leave(void* ctx);  // +0x30
    virtual void Start(void* ctx);  // +0x38
    virtual void Stop(void* ctx);   // +0x40
};

struct StateSlot582DA0 {
    State582DA0* mState;
    u64 mUnk08;
};

struct StateId582DA0 {
    u32 mValue;
};

// the id getter sits at +0x188 of the state's vtable
inline const StateId582DA0* GetStateId(State582DA0* s) {
    typedef const StateId582DA0* (*Fn)(State582DA0*);
    return (*(Fn**)s)[0x188 / 8](s);
}

struct StateMachine582DA0 {
    u8 mUnk00[0xF0];
    s32 mCount;               // 0xF0
    StateSlot582DA0* mSlots;  // 0xF8
    s32 mCurrent;             // 0x100
    u8 mUnk104[0x54F - 0x104];
    u8 mActive;               // 0x54F
    u8 mUnk550[0x55E - 0x550];
    u8 mStarted;              // 0x55E

    void SetState(void* ctx, const StateId582DA0* id);  // 0x7100582DA0
};

// 0x7100582DA0
void StateMachine582DA0::SetState(void* ctx, const StateId582DA0* id) {  // hot
    for (s64 i = 0; i < mCount; i++) {
        if (GetStateId(mSlots[i].mState)->mValue != id->mValue)
            continue;
        if (mCurrent == (s32)i)  // warm 500
            return;  // warm 500
        if (mStarted) {  // warm 100
            mSlots[mCurrent].mState->Stop(ctx);  // cold
            mStarted = 0;  // cold
        }
        mSlots[mCurrent].mState->Leave(ctx);  // warm 100
        mCurrent = i;  // warm 100
        mSlots[i].mState->Enter(ctx);  // warm 100
        if (mActive && !mStarted) {  // warm 100
            s32 cur = mCurrent;  // warm 100
            mSlots[cur].mState->Start(ctx);  // warm 100
            mStarted = 1;  // warm 100
        }
        return;  // warm 100
    }
}

// Psybot_StartAttackPattern: the states of an enemy's behaviour: switches to the state with an id, unless it is the
// current one: that one is stopped and left, the new one entered and, while the behaviour is on, started. Names are
// guesses, except that of the script function.
#include "types.h"

struct EntityWorld;

struct BehaviorState {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Enter(EntityWorld* world);  // +0x28
    virtual void Leave(EntityWorld* world);  // +0x30
    virtual void Start(EntityWorld* world);  // +0x38
    virtual void Stop(EntityWorld* world);   // +0x40
};

struct StateSlot {
    BehaviorState* mState;
    u64 mUnk08;
};

struct StateId {
    u32 mValue;
};

// the id getter sits at +0x188 of the state's vtable
inline const StateId* GetStateId(BehaviorState* s) {
    typedef const StateId* (*Fn)(BehaviorState*);
    return (*(Fn**)s)[0x188 / 8](s);
}

struct BehaviorStates {
    u8 mUnk00[0xF0];
    s32 mCount;          // 0xF0
    StateSlot* mStates;  // 0xF8
    s32 mCurrent;        // 0x100
    u8 mUnk104[0x54F - 0x104];
    u8 mIsOn;  // 0x54F
    u8 mUnk550[0x55E - 0x550];
    u8 mIsStarted;  // 0x55E

    void SetState(EntityWorld* world,
                  const StateId* id) __asm__("_ZN18StateMachine582DA08SetStateEPvPK13StateId582DA0");  // 0x7100582DA0
};

// 0x7100582DA0
void BehaviorStates::SetState(EntityWorld* world, const StateId* id) {  // hot
    for (s64 i = 0; i < mCount; i++) {
        if (GetStateId(mStates[i].mState)->mValue != id->mValue)
            continue;
        if (mCurrent == (s32)i)                     // warm 500
            return;                                 // warm 500
        if (mIsStarted) {                           // warm 100
            mStates[mCurrent].mState->Stop(world);  // cold
            mIsStarted = 0;                         // cold
        }
        mStates[mCurrent].mState->Leave(world);  // warm 100
        mCurrent = i;                            // warm 100
        mStates[i].mState->Enter(world);         // warm 100
        if (mIsOn && !mIsStarted) {              // warm 100
            s32 cur = mCurrent;                  // warm 100
            mStates[cur].mState->Start(world);   // warm 100
            mIsStarted = 1;                      // warm 100
        }
        return;  // warm 100
    }
}

// Component 0x8A279DC0 is a state machine: moves on to the next state when one of the conditions of the current one
// holds, and sends the state that goes with it, if any. Names are guesses.
#include "ui/Component.h"

struct Condition;
// the state after the first condition that holds, -1: none does
s32 FindNextState(void* ctx, const Condition* conditions,
                  u64 count) __asm__("_Z19FindCondValue1C61ECPvPK15CondEntry1C61ECm");  // 0x71001C61EC

enum { kRunning, kLeft = 2 };

struct MachineState {
    u8 _00[0x10];
    f32 mTime;  // 0x10
    u8 _14[4];
    const Condition* mConditions;  // 0x18
    u8 _20[8];
    u64 mConditionCount;  // 0x28
    u32 mPhase;           // 0x30, kRunning or kLeft
    u32 mEnterState;      // 0x34, state message sent on entry
    u8 mData[8];          // 0x38
};

// what the condition predicates see
struct ConditionInput {
    u64 mA;        // 0x00
    u64 mB;        // 0x08
    void* mOwner;  // 0x10
    void* mArg;    // 0x18
    void* mData;   // 0x20
    f32 mTime;     // 0x28
};

struct StateMachine : CEntityComponent {
    u8 _28[8];
    u64 mUnk30;  // 0x30
    u8 _38[0xF8];
    MachineState mStates[8];  // 0x130
    u8 _330[0x10];
    u64 mUnk340;      // 0x340
    u8 mUnk348[0xC];  // 0x348
    s32 mCurrent;     // 0x354

    void Advance(StateContext* ctx, void* arg) __asm__("_ZN13Machine5DA9187AdvanceEP12StateContextPv");  // 0x71005DA918
};

// m: scheduling of the condition context stores
// 0x71005DA918
void StateMachine::Advance(StateContext* ctx, void* arg) {
    MachineState* states = mStates;
    MachineState* cur = &states[mCurrent];
    if (cur->mConditions == nullptr)
        return;
    ConditionInput input;
    input.mOwner = mUnk348;
    input.mArg = arg;
    input.mTime = cur->mTime;
    input.mA = mUnk340;
    input.mB = mUnk30;
    input.mData = cur->mData;
    s32 next = FindNextState(&input, cur->mConditions, cur->mConditionCount);
    if (next == -1)
        return;
    mCurrent = next;                        // cold
    cur->mPhase = kLeft;                    // cold
    MachineState* entered = &states[next];  // cold
    entered->mPhase = kRunning;             // cold
    if (u32 msg = entered->mEnterState)     // cold
        SendState(msg, ctx);                // cold
}

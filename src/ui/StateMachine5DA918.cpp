// Advances a component's state machine: the current state's condition tree (FindCondValue1C61EC) picks
// the next state; the old one is marked done (2), the new one started (0) and its state message, if
// any, sent. Names are guesses.
#include "ui/Component.h"

struct CondEntry1C61EC;
s32 FindCondValue1C61EC(void* ctx, const CondEntry1C61EC* entries, u64 count);  // 0x71001C61EC

struct MachineState5DA918 {
    u8 _00[0x10];
    f32 mTime;                        // 0x10
    u8 _14[4];
    const CondEntry1C61EC* mConds;    // 0x18
    u8 _20[8];
    u64 mCondCount;                   // 0x28
    u32 mPhase;                       // 0x30, 0 running, 2 left
    u32 mEnterState;                  // 0x34, state message sent on entry
    u8 mData[8];                      // 0x38
};

// what the condition predicates see
struct CondCtx5DA918 {
    u64 mA;          // 0x00
    u64 mB;          // 0x08
    void* mOwner;    // 0x10
    void* mArg;      // 0x18
    void* mData;     // 0x20
    f32 mTime;       // 0x28
};

struct Machine5DA918 : CEntityComponent {
    u8 _28[8];
    u64 mUnk30;                          // 0x30
    u8 _38[0xF8];
    MachineState5DA918 mStates[8];       // 0x130
    u8 _330[0x10];
    u64 mUnk340;                         // 0x340
    u8 mUnk348[0xC];                     // 0x348
    s32 mCurrent;                        // 0x354

    void Advance(StateContext* ctx, void* arg);  // 0x71005DA918
};

// m: scheduling of the condition context stores
// 0x71005DA918
void Machine5DA918::Advance(StateContext* ctx, void* arg) {
    MachineState5DA918* states = mStates;
    MachineState5DA918* cur = &states[mCurrent];
    if (cur->mConds == nullptr)
        return;
    CondCtx5DA918 c;
    c.mOwner = mUnk348;
    c.mArg = arg;
    c.mTime = cur->mTime;
    c.mA = mUnk340;
    c.mB = mUnk30;
    c.mData = cur->mData;
    s32 next = FindCondValue1C61EC(&c, cur->mConds, cur->mCondCount);
    if (next == -1)
        return;
    mCurrent = next;  // cold
    cur->mPhase = 2;  // cold
    MachineState5DA918* n = &states[next];  // cold
    n->mPhase = 0;  // cold
    if (u32 msg = n->mEnterState)  // cold
        SendState(msg, ctx);  // cold
}

// Table of application states (0x7101876210). Each state has an id and four callbacks (enter/leave for
// two independent slots, A and B); the current state of a slot is kept by id, 'LVNI' is "none".
// MainLoop shutdown leaves both slots (ReleaseAppResources). Names are guesses.
#include "types.h"

struct StateOwner;
typedef void (StateOwner::*StateFn)();

struct StateCallback {
    StateOwner* mObj;
    StateFn mFn;
    u64 unk18;

    void operator()() const { (mObj->*mFn)(); }
};

struct AppState {
    s32 mId;
    u8 unk04[0x3C];
    StateCallback mEnterA;  // 0x40
    StateCallback mLeaveA;  // 0x60
    StateCallback mEnterB;  // 0x80
    StateCallback mLeaveB;  // 0xA0
    u8 unkC0[0x120];
};
SIZE_ASSERT(AppState, 0x1E0);

// small vector with room for 8 states inline
struct AppStateTable {
    s32 mCount;                // 0x000
    u8 mOnHeap;                // 0x004
    s32 mInlineCount;          // 0x008
    AppState mInline[8];       // 0x010
    u8 unkF10[8];
    AppState* mHeap;           // 0xF18
    AppState* mData;           // 0xF20
    u8 mInStateB;              // 0xF28
};
OFFSET_ASSERT(AppStateTable, mData, 0xF20);
OFFSET_ASSERT(AppStateTable, mInStateB, 0xF28);

extern AppStateTable gAppStates;  // 0x7101876210
extern s32 gStateA;               // 0x7101826ED4
extern s32 gStateB;               // 0x7101826ED8

static const s32 kNoState = 'LVNI';

// 0x7100E7F8D0
void LeaveStateA() {
    if (gStateA == kNoState)
        return;
    for (AppState* s = gAppStates.mData; s != gAppStates.mData + gAppStates.mCount; ++s) {  // cold
        if (s->mId == gStateA) {  // cold
            s->mLeaveA();  // cold
            gStateA = kNoState;  // cold
            return;  // cold
        }
    }
}

// 0x7100E7FA00
void LeaveStateB() {
    if (gStateB == kNoState)
        return;
    for (AppState* s = gAppStates.mData; s != gAppStates.mData + gAppStates.mCount; ++s) {  // cold
        if (s->mId == gStateB) {  // cold
            s->mLeaveB();  // cold
            gStateB = kNoState;  // cold
            gAppStates.mInStateB = false;  // cold
            return;  // cold
        }
    }
}

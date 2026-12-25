// Sets an object's state (0..6; all but 1 clear the target) and notifies its delegate array with a default event. Names are
// guesses.
#include "types.h"

struct DelegateArrayOwner931E1C {
    void InvokeAll(void* a, void* b);  // 0x7100931E1C, src/unk/DelegateListInvoke.cpp
};

struct StateEvent931DD4 {
    s32 mId;     // -1
    s32 mCount;  // 1
    u8 mFlag;
};

struct StateOwner931DD4 {
    u8 _00[0x48];
    s32 mTarget;  // 0x48
    u32 mState;   // 0x4C
};

void SetState931DD4(StateOwner931DD4* self, void* arg, u32 state);  // 0x7100931DD4

// 0x7100931DD4
void SetState931DD4(StateOwner931DD4* self, void* arg, u32 state) {
    if (state > 6)
        return;
    if (state != 1)
        self->mTarget = -1;
    self->mState = state;
    StateEvent931DD4 ev;
    ev.mId = -1;
    ev.mCount = 1;
    ev.mFlag = 0;
    ((DelegateArrayOwner931E1C*)self)->InvokeAll(arg, &ev);
}

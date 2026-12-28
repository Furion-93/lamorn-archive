// Sets an object's state (0..6; all but 1 clear the target) and notifies its delegate array with a default event. Names are
// guesses.
#include "types.h"

struct DelegateArrayOwner {
    void InvokeAll(void* a, void* b) __asm__("_ZN24DelegateArrayOwner931E1C9InvokeAllEPvS0_");  // 0x7100931E1C
};

struct StateEvent {
    s32 mId;     // -1
    s32 mCount;  // 1
    u8 mFlag;
};

struct StateOwner {
    u8 _00[0x48];
    s32 mTarget;  // 0x48
    u32 mState;   // 0x4C
};

void SetState(StateOwner* self, void* arg, u32 state)
    __asm__("_Z14SetState931DD4P16StateOwner931DD4Pvj");  // 0x7100931DD4

// 0x7100931DD4
void SetState(StateOwner* self, void* arg, u32 state) {
    if (state > 6)
        return;
    if (state != 1)
        self->mTarget = -1;
    self->mState = state;
    StateEvent ev;
    ev.mId = -1;
    ev.mCount = 1;
    ev.mFlag = 0;
    ((DelegateArrayOwner*)self)->InvokeAll(arg, &ev);
}

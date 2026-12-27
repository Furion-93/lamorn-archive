// CElapsedTimeComponent: sets the mode, sends the state for it and tells the listener. Names are guesses.
#include "ui/ElapsedTimeComponent.h"

static const u32 kStateIdle = 0x0C5A448A;     // 0x71013BEB60
static const u32 kStateStopped = 0xC85BDD9C;  // 0x71013BED50
static const u32 kStateRunning = 0x274BE956;  // 0x71013BEB5C

// 0x7100FAD07C
void CElapsedTimeComponent::SetMode(StateContext* ctx, s32 mode) {
    if (mMode == mode)
        return;
    mMode = mode;
    const u32* state;
    switch (mode) {
    case kIdle:
        state = &kStateIdle;
        break;
    case kStopped:
        state = &kStateStopped;
        break;
    case kRunning:
        state = &kStateRunning;
        break;
    default:
        ReportProgress();
        return;
    }
    SendState(*state, ctx);
    ReportProgress();
}

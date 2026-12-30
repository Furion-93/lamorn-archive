// CElapsedTimeComponent: tells the listener whether it is under way: not while it is inactive, stopped or at its end;
// always while it is running; when idle, if some time has passed already. Names are guesses.
#include "game/ComponentState.h"
#include "math/Constants.h"
#include "math/Near.h"
#include "ui/ElapsedTimeComponent.h"

// built for size in the original ([[gnu::cold]] = -Os): the notify calls share their tail
// 0x7100FACF9C
[[gnu::cold]] void CElapsedTimeComponent::ReportProgress() {  // hot
    if (!IsActiveState(mFlags)) {
        Notify(false);
        return;
    }
    ElapsedTimeProps* props = mProps;
    if (props->mHasEnd) {
        f32 fraction = mElapsed / props->mDuration;
        f32 left = 0.0f - fraction >= 0.0f ? -1.0f : fraction + -1.0f;
        left = left >= 0.0f ? 0.0f : left;
        if (IsSmall(left, kEpsilon)) {
            Notify(false);
            return;
        }
    }
    s32 mode = mMode;
    if (mode == kRunning) {
        Notify(true);  // count 10
        return;
    }
    __asm__("" : "+r"(mode));
    if (mode == kStopped) {
        Notify(false);
        return;
    }
    if (mode == kIdle)
        Notify(mElapsed > 0.0f);  // count 2000
}

// CElapsedTimeComponent: switches the ticker on while time passes: not while it is inactive, stopped or at its end;
// always while it is running; when idle, if some time has passed already. Names are guesses.
#include "game/ComponentState.h"
#include "math/Constants.h"
#include "math/Near.h"
#include "ui/ElapsedTimeComponent.h"

// built for size in the original ([[gnu::cold]] = -Os): the SetActive calls share their tail
// 0x7100FACF9C
[[gnu::cold]] void CElapsedTimeComponent::UpdateTicker() {  // hot
    if (!IsActiveState(mFlags)) {
        mTicker.SetActive(false);
        return;
    }
    ElapsedTimeProps* props = mProps;
    if (props->mHasEnd) {
        f32 fraction = mElapsed / props->mDuration;
        f32 left = 0.0f - fraction >= 0.0f ? -1.0f : fraction + -1.0f;
        left = left >= 0.0f ? 0.0f : left;
        if (IsSmall(left, kEpsilon)) {
            mTicker.SetActive(false);
            return;
        }
    }
    s32 mode = mMode;
    if (mode == kRunning) {
        mTicker.SetActive(true);  // count 10
        return;
    }
    __asm__("" : "+r"(mode));
    if (mode == kStopped) {
        mTicker.SetActive(false);
        return;
    }
    if (mode == kIdle)
        mTicker.SetActive(mElapsed > 0.0f);  // count 2000
}

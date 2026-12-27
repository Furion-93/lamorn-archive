// CElapsedTimeComponent: tells the listener whether it is under way: not while it is inactive, stopped or at its end;
// always while it is running; when idle, if some time has passed already. Names are guesses.
#include "ui/ElapsedTimeComponent.h"

extern const f32 kSmall __asm__("g_71013BEEAC");  // 1e-5

// built for size in the original ([[gnu::cold]] = -Os): the notify calls share their tail
// 0x7100FACF9C
[[gnu::cold]] void CElapsedTimeComponent::ReportProgress() {  // hot
    if ((mFlags & 0xF8) != 0xD8) {
        Notify(false);
        return;
    }
    ElapsedTimeProps* props = mProps;
    if (props->mHasEnd) {
        f32 fraction = mElapsed / props->mDuration;
        f32 left = 0.0f - fraction >= 0.0f ? -1.0f : fraction + -1.0f;
        left = left >= 0.0f ? 0.0f : left;
        if (__builtin_fabsf(left) < kSmall) {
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

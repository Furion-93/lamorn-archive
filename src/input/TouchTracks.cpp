// UpdateTouches: record the touch screen states of a step as the tracker's next track.
#include "game/GameFlowInput.h"
#include "util/FastMath.h"

extern "C" void* memcpy(void* dst, const void* src, size_t size);

// screen coordinate -> -1 .. 1
[[gnu::noinline]] f32 NormalizeTouch(s32 value, s32 size);  // 0x7100D37890

// index modulo count, never negative
static inline s32 WrapIndex(s32 index, s32 count) {
    s32 r = index % count;
    return r - ((r < 0 ? r - count + 1 : r) / count) * count;
}

// 0x710018A308
void UpdateTouches(TouchTracker* tracker, const nn::hid::TouchScreenState16* states, s32 count, f32 time) {
    TouchTrackData* prev = (TouchTrackData*)&tracker->mEntries[(u32)tracker->mIndex];
    s32 next = WrapIndex(tracker->mIndex + 1, 180);
    TouchTrackData* track = (TouchTrackData*)&tracker->mEntries[next];
    track->mX = prev->mX;
    track->mY = prev->mY;
    s32 touched = 0;
    s32 total;
    if (count == 0) {
        total = 0;
    } else {
        bool found = false;
        for (u32 i = 0; i < (u32)count; i++) {
            if (states[i].mCount > 0) {
                if (!found) {
                    track->mX = NormalizeTouch(states[i].mTouches[0].mX, 1280);
                    track->mY = NormalizeTouch(states[i].mTouches[0].mY, 720);
                }
                found = true;
                touched += count - i;
            }
        }
        total = ((count - 1) * count) >> 1;
    }
    track->mTime = time;
    track->mHeld = total < touched;
    memcpy(&track->mState, states, sizeof(nn::hid::TouchScreenState16));
    tracker->mIndex = next;
    tracker->UpdateGesture();
}

// 0x7100D37890
f32 NormalizeTouch(s32 value, s32 size) {
    f32 half = (f32)size * 0.5f;
    [[gnu::nodebug]] f32 scaled = (f32)value * FastRecip(half);
    return scaled + -1.0f;
}

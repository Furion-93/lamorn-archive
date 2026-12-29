// TouchTrackerBase::UpdateGesture: a swipe is a touch that ended within half a second and moved far enough.
#include "game/GameFlowInput.h"

extern const f32 kSwipeMinTime;  // 0x71013BE964, 0.2
f32 Vec2Length(const f32* v);  // 0x7100651600

// index modulo count, never negative
static inline s32 WrapTrack(s32 index, s32 count) {
    s32 r = index % count - count;
    do {
        r += count;
        __asm__("" : "+r"(r));  // keep the loop (clang would turn it into a division)
    } while (r < 0);
    return r;
}

// 0x710018A474
void TouchTrackerBase::UpdateGesture() {
    mGestures = 0;
    mSwipe = 0;
    if (GetTrack(mIndex).mUnk04 == 1) {
        mGestures |= 1;
        return;
    }
    s32 head = mIndex;
    s32 i = WrapTrack(head - 1, Unk10());
    TouchSample last = GetTrack(i);
    if (last.mUnk04 != 1)
        return;
    f32 duration = last.mWeight;
    TouchSample end = GetTrack(i);  // where it ended
    i = WrapTrack(i - 1, Unk10());
    f32 startX = 0.0f;
    f32 startY = 0.0f;
    bool valid = duration <= 0.5f;
    bool hasStart = false;
    while (duration <= 0.5f && mIndex != i) {
        TouchSample sample = GetTrack(i);
        s32 count = Unk10();
        if (sample.mUnk04 != 1) {
            TouchSample first = GetTrack(WrapTrack(i + 1, count));  // where it began
            u64 pos = first.mUnk08;
            __builtin_memcpy(&startX, &pos, 4);
            __builtin_memcpy(&startY, reinterpret_cast<u8*>(&pos) + 4, 4);
            valid = true;
            hasStart = true;
            break;
        }
        i = WrapTrack(i - 1, count);
        duration += sample.mWeight;
        valid = duration <= 0.5f;
    }
    if (!hasStart) {
        startX = 0.0f;
        startY = 0.0f;
    }
    if (duration >= kSwipeMinTime && valid) {
        f32 endX, endY;
        __builtin_memcpy(&endX, &end.mUnk08, 4);
        __builtin_memcpy(&endY, reinterpret_cast<u8*>(&end.mUnk08) + 4, 4);
        f32 delta[2] = {endX - startX, endY - startY};
        if (Vec2Length(delta) >= 0.5f) {
            u32 vertical = delta[1] < 0.0f ? 8 : 0x10;
            u32 horizontal = delta[0] < 0.0f ? 2 : 4;
            u32 dir = __builtin_fabsf(delta[0]) < __builtin_fabsf(delta[1]) ? vertical : horizontal;
            mGestures |= dir;
            __builtin_memcpy(&mSwipe, delta, 8);
        }
    }
}

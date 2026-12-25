// TouchInput: the touch screen as a game flow input slot. All names are guesses.
#include "game/GameFlowInput.h"

namespace nn::hid {
void InitializeTouchScreen();
template <size_t N>
struct TouchScreenState;
template <size_t N>
int GetTouchScreenStates(TouchScreenState<N>* states, int count);
}  // namespace nn::hid

// 0x71009C683C
bool TouchInput::Init() {
    nn::hid::InitializeTouchScreen();
    Poll();
    return true;
}

// 0x71009C6868
[[gnu::noinline]] void TouchInput::Poll() {
    nn::hid::TouchScreenState16* states = mStates;
    s32 count = nn::hid::GetTouchScreenStates<16>((nn::hid::TouchScreenState<16>*)states, 16);
    mStateCount = count;
    UpdateTouches(&mTracker, states, count, 0.0f);
    mInput.mHeader.mActive = 1;
}

// 0x7100D37824
s32 TouchInput::GetSlotStatus(s32 slot) {
    return mInput.mHeader.mActive ? 1 : 5;
}

// 0x7100D37838
s32 TouchInput::GetSlotKind(s32 slot) {
    return GetSlotStatus(slot);
}

// 0x7100D37938
TouchSample TouchTracker::GetTrack(s32 index) {
    if ((u32)index < 180)
        return *(const TouchSample*)&mEntries[index];
    return TouchSample{-1.0f, 0, 0};
}

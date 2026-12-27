// Takes over the input of a new message (0x71000F4920 keeps one input that way for the whole world). The axes are
// copied; of the buttons only "held" is, and "pressed" and "released" are made from what has changed here. So a
// press is not lost when several messages come before somebody looks. Names are guesses.
#include "game/GameFlowInput.h"
#include "input/InputId.h"

// a change that is undone before anybody has seen it leaves no trace
[[gnu::always_inline]] static inline void TakeOver(InputBit& button, const InputBit& from) {
    u8& state = *(u8*)&button;
    bool isDown = from.IsHeld();
    if (button.IsHeld() == isDown)
        return;
    if (isDown) {
        u8 edge = (state & InputBit::kReleased) ? (u8)(state & ~InputBit::kReleased)
                                                : (u8)(state | InputBit::kPressed);  // cold
        state = edge | InputBit::kHeld;                                              // cold
    } else {
        u8 edge = (state & InputBit::kPressed) ? (u8)(state & ~InputBit::kPressed)
                                               : (u8)(state | InputBit::kReleased);  // cold
        state = edge & ~InputBit::kHeld;                                             // cold
    }
}

void TakeOverInput(GameFlowInput* self, const GameFlowInput& from) __asm__("_ZN13InputSnapshot6AssignERKS_");

// 0x71000F4BC0
void TakeOverInput(GameFlowInput* self, const GameFlowInput& from) {
    self->mStep = from.mStep;
    for (s32 i = 0; i < kNumAxes; i++)
        self->mInput.mPoints.mItems[i] = from.mInput.mPoints.mItems[i];
    for (s32 i = 0; i < kNumInputs; i++)
        TakeOver(self->mInput.mButtons.mItems[i], from.mInput.mButtons.mItems[i]);
    for (s32 i = 0; i < 14; i++)
        TakeOver(self->mInput.mMotions.mItems[i], from.mInput.mMotions.mItems[i]);
    for (s32 i = 0; i < 5; i++)
        TakeOver(self->mInput.mUnk464.mItems[i], from.mInput.mUnk464.mItems[i]);
}

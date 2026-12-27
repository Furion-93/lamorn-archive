// The value of a control that is bound to one input of a controller: see InputReader.h. Names are guesses.
#include "input/InputReader.h"

struct InputControlProps {
    u8 _00[8];
    u32 mInput;  // 0x08, an InputId
};

class InputControl {
public:
    virtual void Unk00();
    f32 GetValue(const GameFlowInput* input) const __asm__("_ZNK12InputControl8GetValueEPK13InputSnapshot");

    InputControlProps* mProps;  // 0x08
};

// 0x71010F4D04 (M: the original shares the tails of the cases)
f32 InputControl::GetValue(const GameFlowInput* input) const {
    const InputPoint* points = input->mInput.mPoints.mItems;
    return ReadInput(
        *input, mProps->mInput, [points](u32 axis) { return points[axis].mValue; },
        [](const InputBit& button) { return button.IsHeld(); });
}

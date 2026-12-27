// The value of one input of a controller: see InputReader.h.
#include "input/InputReader.h"

f32 GetInputValue(const GameFlowInput* input, u32 id) __asm__("_ZNK10InputState8GetInputEj");

// 0x7100D36740 (M: the original shares the tails of the cases)
f32 GetInputValue(const GameFlowInput* input, u32 id) {
    const InputPoint* points = input->mInput.mPoints.mItems;
    return ReadInput(
        *input, id, [points](u32 axis) { return points[axis].mValue; },
        [](const InputBit& button) { return button.IsHeld(); });
}

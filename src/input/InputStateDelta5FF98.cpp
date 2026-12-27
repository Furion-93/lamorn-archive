// The value that one input of a controller had in the step before: see InputReader.h. A button was held then when it
// has just been released; one that has just been pressed counts as well.
// Status M: REAL-EQUAL on hand-made states (tools/synth/InputStateDelta5FF98.py, --real). The original shares the
// tails of the cases.
#include "input/InputReader.h"

f32 GetLastInputValue(const GameFlowInput* input, u32 id) __asm__("fn_710005FF98");

// 0x710005FF98
f32 GetLastInputValue(const GameFlowInput* input, u32 id) {
    const InputPoint* points = input->mInput.mPoints.mItems;
    return ReadInput(
        *input, id, [points](u32 axis) { return points[axis].GetLastValue(); },
        [](const InputBit& button) { return button.IsHeld() || button.IsReleased(); });
}

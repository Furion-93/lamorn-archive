// Moves an entry of the array that Rebuild7B8990.cpp calls G to its new place. Names are guesses.
#include "util/MovedCurve.h"

void MoveCurveSet9(CurveSet<9>* self, CurveSet<9>* other) __asm__("Fn_71007BA550");

// 0x71007BA550
void MoveCurveSet9(CurveSet<9>* self, CurveSet<9>* other) {
    self->MoveFrom(*other);
}

// Moves an entry of the array that Rebuild7B8990.cpp calls F to its new place. Names are guesses.
#include "util/MovedCurve.h"

void MoveCurveSet7(CurveSet<7>* self, CurveSet<7>* other) __asm__("Fn_71007BA244");

// 0x71007BA244
void MoveCurveSet7(CurveSet<7>* self, CurveSet<7>* other) {
    self->MoveFrom(*other);
}

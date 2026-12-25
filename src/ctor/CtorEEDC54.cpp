// Destructor of a member of DestroyEEDA24's object (0x48 bytes): three node lists (NodeListEEDA24.h),
// destroyed in reverse order. Names are guesses.
// Status M: block order differs (as in CtorEEDA24.cpp). Hand-made states (tools/synth/CtorEEDC54.py, equiv
// --real --no-step-in): REAL-EQUAL, 53 % / 56 % (the rest: the null tests and the second clear of each
// list, unreachable); a wrong list order or count is caught.
#include "NodeListEEDA24.h"

struct ObjEEDC54 {
    OwnedListEEDA24 mA;  // 0x00
    OwnedListEEDA24 mB;  // 0x18
    OwnedListEEDA24 mC;  // 0x30
};
static_assert(sizeof(ObjEEDC54) == 0x48);

void InitEEDC54(ObjEEDC54* self);

// 0x7100EEDC54
void InitEEDC54(ObjEEDC54* self) {
    if (self->mC.mHead)
        self->mC.Destroy();  // cold
    if (self->mB.mHead)
        self->mB.Destroy();  // cold
    if (self->mA.mHead)
        self->mA.Destroy();  // cold
}

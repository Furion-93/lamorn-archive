// Whether any of 18 optional handles of an object is set. Names are guesses.
#include "types.h"

struct OptionalHandle {
    void* mTarget;  // null = none
};

struct HandleSlots {
    u8 unk00[0x70];
    OptionalHandle* mSlots[17];  // 0x70
    OptionalHandle* mMain;       // 0xF8, checked first

    bool AnySet() const;  // 0x71001CAD0C
};

// 0x71001CAD0C
bool HandleSlots::AnySet() const {
    if (mMain && mMain->mTarget)
        return true;
    for (int i = 0; i < 17; i++) {
        if (mSlots[i] && mSlots[i]->mTarget)
            return true;
    }
    return false;
}

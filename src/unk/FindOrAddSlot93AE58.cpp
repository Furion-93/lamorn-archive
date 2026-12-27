// SNAC_SetArmParamAlignmentSpeed, ...OffsetAngle: the alignment settings of one nanite arm, or the next free ones; null
// when the arm does not exist. Names are guesses, except those of the script functions.
#include "ai/NaniteArms.h"

// M: the original keeps the `it != end` compare on the found path (LLVM 19 folds it)
// 0x710093AE58
ArmAlignment* FindOrAddAlignment(NaniteArms* self, s32 arm) {
    if (arm >= self->mArmCount)
        return nullptr;  // cold
    ArmAlignment* it = self->FindAlignment(arm);
    if (it != self->EndOfAlignments())
        return it;
    if (self->mAlignmentsUsed >= self->mArmCount)
        return nullptr;
    ArmAlignment* added = &self->mAlignments[self->mAlignmentsUsed];
    added->mArm = arm;
    self->mAlignmentsUsed++;
    return added;
}

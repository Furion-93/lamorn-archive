// SNAC_SetArmParamAlignmentOffsetAngle: sets the angle at which a nanite arm lines up, wrapped into 0..2 pi. Names are
// guesses, except that of the script function.
#include "ai/NaniteArms.h"
#include "math/AngleMath.h"

void SetAlignmentOffsetAngle(NaniteArms* self, s32 arm,
                             const f32* angle) __asm__("_Z18SetSlotAngle93AE00P15SlotOwner93AE58iPKf");

// 0x710093AE00
[[gnu::cold]] void SetAlignmentOffsetAngle(NaniteArms* self, s32 arm, const f32* angle) {
    if (ArmAlignment* alignment = FindOrAddAlignment(self, arm)) {
        alignment->mOffsetAngle = WrapTwoPi(*angle);
    }
}

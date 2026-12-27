// SNAC_SetArmParamAlignmentOffsetAngle: sets the angle at which a nanite arm lines up, wrapped into 0..2 pi. Names are
// guesses, except that of the script function.
#include "ai/NaniteArms.h"

void SetAlignmentOffsetAngle(NaniteArms* self, s32 arm,
                             const f32* angle) __asm__("_Z18SetSlotAngle93AE00P15SlotOwner93AE58iPKf");

// 0x710093AE00
[[gnu::cold]] void SetAlignmentOffsetAngle(NaniteArms* self, s32 arm, const f32* angle) {
    if (ArmAlignment* alignment = FindOrAddAlignment(self, arm)) {
        f32 a = *angle;
        f32 r = a - (f32)(s32)(a * 0.159154937f) * 6.28318548f;
        alignment->mOffsetAngle = r < 0.0f ? r + 6.28318548f : r;
    }
}

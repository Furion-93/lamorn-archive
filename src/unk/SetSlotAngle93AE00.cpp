// Stores an angle wrapped into [0, 2pi) in the slot of an id. Names are guesses.
#include "types.h"

struct Slot93AE58 {
    s32 mId;
    f32 mAngle;  // 0x04
    u8 mUnk08[4];
};

struct SlotOwner93AE58;

Slot93AE58* FindOrAddSlot93AE58(SlotOwner93AE58* self, s32 id);  // 0x710093AE58

void SetSlotAngle93AE00(SlotOwner93AE58* self, s32 id, const f32* angle);  // 0x710093AE00

// 0x710093AE00
[[gnu::cold]] void SetSlotAngle93AE00(SlotOwner93AE58* self, s32 id, const f32* angle) {
    if (Slot93AE58* slot = FindOrAddSlot93AE58(self, id)) {
        f32 a = *angle;
        f32 r = a - (f32)(s32)(a * 0.159154937f) * 6.28318548f;
        slot->mAngle = r < 0.0f ? r + 6.28318548f : r;
    }
}

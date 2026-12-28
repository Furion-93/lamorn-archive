// Adds to a number of an animation, rounded to 1/1024, and has the listeners of the character's pose told if they want
// to be. Three identical copies (D). Names are guesses.
#include "ui/CharacterRenderer.h"

extern "C" f32 floorf(f32);

struct AnimationNumber {
    u8 _00[0x2C];
    f32 mValue;                     // 0x2C
    u8 _30[0x10];
    AnimatedCharacter* mCharacter;  // 0x40
};

bool AddQuantized(AnimationNumber* self, f32 delta) __asm__("Fn_7100E56140");
// 0x7100E56140
bool AddQuantized(AnimationNumber* self, f32 delta) {
    f32 scaled = (self->mValue + delta) * 1024.0f;
    scaled = scaled + 0.5f;
    self->mValue = floorf(scaled) * (1.0f / 1024.0f);
    AnimatedCharacter::Pose* pose = self->mCharacter->GetPose();
    pose->mFlags |= pose->mNextFlags & AnimatedCharacter::Pose::kTellListeners;
    return true;
}

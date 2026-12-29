// Whether a character plays a clip; each layer is asked once for every animation that it has. Names are guesses.
#include "ui/CharacterPose.h"

bool IsClipPlayed(AnimatedCharacter* self, u32 clip) __asm__("_ZNK15NodeOwner7524DC8AnyFoundEj");  // 0x71007524DC

// 0x71007524DC
bool IsClipPlayed(AnimatedCharacter* self, u32 clip) {
    for (AnimationLayer* layer = self->GetAnimations()->mFirst; layer; layer = layer->mNext) {  // cold
        for (PlayingAnimation* it = layer->mAnimations; it; it = it->mNext) {
            if (gAnimationTypes[AnimationTypeIndex(layer->mType)]->FindClip(layer, clip))
                return true;
        }
    }
    return false;
}

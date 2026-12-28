// How fast a clip moves a character, for each second (the clip gives it for each frame, a guess); 0 when there is no
// such clip. For OG_ForwardLocomotion. Names are guesses.
#include "ui/CharacterRenderer.h"

f32 GetClipSpeed(AnimatedCharacter* self, s32 clip) __asm__("_ZN11Owner9A0EE86FramesEi");  // 0x71009A0EE8

// 0x71009A0EE8
f32 GetClipSpeed(AnimatedCharacter* self, s32 clip) {
    if (clip < 0)
        return 0.0f;
    s32 count = self->mAsset->mNumClips;
    asm("" : "+r"(count));
    if (count <= clip)
        return 0.0f;
    CharacterAsset::Clip* data = self->mAsset->mClips[clip];
    if (!data)
        return 0.0f;
    return data->GetSpeed(self) * 60.0f;
}

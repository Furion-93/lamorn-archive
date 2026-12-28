// OmegaGriever_SetupWallJuke: how long a clip is, in seconds; -1 when there is no such clip. Names are guesses, except
// that of the script function.
#include "ui/CharacterRenderer.h"

// CharacterAsset::Clip, here without the second argument of GetDuration
struct ClipLength {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual f32 GetDuration(const AnimatedCharacter* character) const;  // +0x28, in frames
};

f32 GetClipSeconds(AnimatedCharacter* self, s32 clip) __asm__("_Z20GetNodeSeconds5E8868P9Ctx5E8868i");  // 0x71005E8868

// 0x71005E8868
[[gnu::cold]] f32 GetClipSeconds(AnimatedCharacter* self, s32 clip) {
    if (clip < 0)
        return -1.0f;
    s32 count = self->mAsset->mNumClips;
    asm("" : "+r"(count));
    if (count <= clip)
        return -1.0f;
    const CharacterAsset::Clip* data = self->mAsset->mClips[(u32)clip];
    if (!data)
        return -1.0f;
    return ((ClipLength*)data)->GetDuration(self) * (1.0 / 60.0);
}

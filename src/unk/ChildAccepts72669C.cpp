// How far a clip of a character moves its root: gives `out` back when it turns or moves it at all, else null. Names are
// guesses.
#include "ui/CharacterRenderer.h"
#include "util/Opaque.h"

[[gnu::always_inline]] static inline CharacterAsset::Clip* GetClip(AnimatedCharacter* character, s32 index) {
    if (index < 0)
        return nullptr;
    index = Opaque(index);
    if ((s32)character->mAsset->mNumClips <= index)
        return nullptr;
    return character->mAsset->mClips[(u32)index];
}

ClipMotion* GetClipMotion(AnimatedCharacter* character, s32 clip, ClipMotion* out, const void* arg)
    __asm__("_Z16AcceptedBy72669CP12Parent72669CiPv");  // 0x710072669C

// m: the original sets up the frame (out in x19) before any test; clang shrink-wraps it
// 0x710072669C
ClipMotion* GetClipMotion(AnimatedCharacter* character, s32 clip, ClipMotion* out, const void* arg) {
    typedef AnimatedCharacter::Pose Pose;
    if (!out) {
        __asm__ volatile("");  // cold
        return nullptr;  // cold
    }
    CharacterAsset::Clip* data = GetClip(character, clip);
    if (!data)
        return nullptr;
    return (data->GetRootMotion(out, character, arg) & (Pose::kRootRotates | Pose::kRootMoves)) ? out : nullptr;
}

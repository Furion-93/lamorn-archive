// The clip that a character plays: that of the first animation that counts; without a value when there is none. Names
// are guesses.
#include "ui/CharacterPose.h"
#include "util/OptionalOf.h"

OptionalOf<s32> GetPlayedClip(AnimatedCharacter* self) __asm__("_ZNK15NodeOwner8AE64410FirstValueEv");  // 0x71008AE644

// M: the early "no animations" exit (before the frame) returns 0 directly; the original moves 0 into both
// halves and joins the shared orr/ret, after the other two empty exits
// 0x71008AE644
[[gnu::cold]] OptionalOf<s32> GetPlayedClip(AnimatedCharacter* self) {
    const AnimationLayers* layers = self->GetAnimations();
    OptionalOf<s32> r;
    r.mValue = 0;
    r.mHas = false;
    if (layers->mNumMain < 1)
        return r;  // cold
    PlayingAnimation* node = layers->mMain[0];
    if (!node)
        return r;  // cold
    PlayingAnimation* animation = gAnimationTypes[AnimationTypeIndex(node->mType)]->FindMain(node, true);
    if (!animation)
        return r;  // cold
    r.mValue = animation->mClip->mId;  // warm 600
    r.mHas = true;
    return r;
}

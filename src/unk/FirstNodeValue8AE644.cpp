// The clip that a character plays: that of the first animation that counts; without a value when there is none. Names
// are guesses.
#include "ui/CharacterPose.h"

struct OptionalClip {
    s32 value;
    bool has;
};

OptionalClip GetPlayedClip(AnimatedCharacter* self) __asm__("_ZNK15NodeOwner8AE64410FirstValueEv");  // 0x71008AE644

// M: the early "no animations" exit (before the frame) returns 0 directly; the original moves 0 into both
// halves and joins the shared orr/ret, after the other two empty exits
// 0x71008AE644
[[gnu::cold]] OptionalClip GetPlayedClip(AnimatedCharacter* self) {
    const AnimationLayers* layers = self->GetAnimations();
    OptionalClip r;
    r.value = 0;
    r.has = false;
    if (layers->mNumMain < 1)
        return r;  // cold
    PlayingAnimation* node = layers->mMain[0];
    if (!node)
        return r;  // cold
    PlayingAnimation* animation = gAnimationTypes[AnimationTypeIndex(node->mType)]->FindMain(node, true);
    if (!animation)
        return r;  // cold
    r.value = animation->mClip->mId;  // warm 600
    r.has = true;
    return r;
}

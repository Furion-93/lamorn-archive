// Stops the animations of a character that play a clip: in each layer they are kept (options), replaced or removed;
// layers left without animations go. Returns whether there was one. Names are guesses.
#include "ui/CharacterPose.h"
#include "util/AtOffset.h"

struct StopOptions {
    u8 _00[4];
    bool mAll;   // 0x04, keep going after a match
    bool mKeep;  // 0x05
};

u64 RemoveChild(AnimationLayer* layer, AnimatedCharacter* character, PlayingAnimation* next) __asm__("Fn_71002AC260");
void ReplaceChild(AnimationLayer* layer, AnimatedCharacter* character, void* unk, PlayingAnimation* animation,
                  PlayingAnimation* with)
    __asm__("_Z10Init568158P9Obj568158PhS1_S1_S1_");
void KeepChild(AnimationLayer* layer, AnimatedCharacter* character, void* unk, PlayingAnimation* animation)
    __asm__("Fn_71005682CC");
void DropLayer(AnimationLayer* layer, AnimatedCharacter* character, AnimationLayer* prev) __asm__("Fn_7100641DC8");

bool StopClip(AnimationLayer** first, AnimatedCharacter* character, const StopOptions* opts, s32 clip)
    __asm__("fn_71004EA578");

// 0x71004EA578
bool StopClip(AnimationLayer** first, AnimatedCharacter* character, const StopOptions* opts, s32 clip) {  // hot
    AnimationLayer* layer = *first;
    if (!layer)
        return false;
    AnimationType** types = gAnimationTypesPtr;
    AnimationLayer* prev = nullptr;
    bool found = false;
    for (;;) {
        if (!layer->mHasAnimations) {
            prev = layer;
            layer = layer->mNext;
            if (!layer)
                return found;
            continue;
        }
        AnimationLayer* next;
        if (!layer->mAnimations) {
            next = layer->mNext;
            if (!prev) {
                character->GetAnimations()->mFirst = next;  // cold
            } else {
                AnimationLayer* old = prev->mNext;
                if (old != next) {
                    if (old && --old->mRefCount <= 0)
                        old->Destroy();  // cold
                    prev->mNext = next;
                    if (next)
                        next->mRefCount++;
                }
            }
            layer->mUnk29 = 0;
            CharacterPose* pose = AtOffset<CharacterPose>(character, character->mPose);
            pose->mFlags |= pose->mNextFlags & CharacterPose::kAfterAnimations;
        } else {
            for (PlayingAnimation *animation = layer->mAnimations, *after; animation; animation = after) {
                after = animation->mNext;
                PlayingAnimation* playing = types[AnimationTypeIndex(animation->mType)]->FindMain(animation, true);
                if (!playing || playing->mClip->mId != clip)
                    continue;
                if (opts->mKeep) {
                    KeepChild(layer, character, nullptr, animation);  // cold
                    found = true;  // cold
                    continue;  // cold
                }
                PlayingAnimation* with = animation->Replace(character);
                if (with == animation) {
                    after = animation->mNext;
                    continue;
                }
                if (with) {
                    ReplaceChild(layer, character, nullptr, animation, with);  // cold
                    after = with;  // cold
                    continue;  // cold
                }
                after = animation->mNext;
                if (after)
                    after->mRefCount++;
                RemoveChild(layer, character, after);
                CharacterPose* pose = AtOffset<CharacterPose>(character, character->mPose);
                pose->mFlags |= pose->mNextFlags & CharacterPose::kAfterAnimations;
                if (after && --after->mRefCount <= 0)
                    after->Destroy();  // cold
            }
            next = layer->mNext;
            if (!layer->mAnimations)
                DropLayer(layer, character, prev);  // cold
            else
                prev = layer;
        }
        if (found && !opts->mAll)  // cold
            return true;  // cold
        if (!next)
            return found;
        layer = next;
    }
}

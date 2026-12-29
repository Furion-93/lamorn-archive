// Advances an animation in steps: the time (its rate times dt) is rounded to 1/1024 frame and handed to Advance until
// none is left; what a step has passed goes to Apply. When the character's pose is not up to date (kUnk0), the
// animation is told first. When Advance fails twice, the rest is given up. At the end the type of the animation it
// plays is told, and kUnk0 is set again when it was set before. Names are guesses.
#include "math/Near.h"
#include "ui/CharacterPose.h"
#include "util/PtrArrayA59D74.h"

// an array that begins on the stack
struct StackPtrArray : PtrArray {
    StackPtrArray(void** items, s32 cap) {
        mCount = 0;
        mUnk02 = -1;
        mCapacity = (s16)cap;
        mUnk06 = 0;
        mFlags = kBeganOnStack;
        mItems = items;
    }
    // profile: _ZN13StackPtrArrayD2Ev
    ~StackPtrArray() {
        if (OwnsBuffer())
            FreePtrArray(this);  // cold
    }
};

// one step: a status (0xFF = failed) and the time it used
struct Step {
    u8 mStatus;
    f32 mTime;
    Step() = default;
    Step(const Step& other);  // not trivially copyable: returned through x8
};

struct Event {
    u8 mUnk00;
};

class SteppedAnimation {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual Step Advance(AnimatedCharacter* character, const Step& step);            // +0x10
    virtual void Apply(AnimatedCharacter* character, PtrArray* passed, f32 time);    // +0x18
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Notify(AnimatedCharacter* character, void* unused, Event* ev);  // +0x48

    u8 _08[0x28];
    PlayingAnimation* mAnimation;  // 0x30
    u8 _38[0x3C];
    f32 mRate;                     // 0x74
};

extern f32 kLeastStep __asm__("g_71013BEEAC");

bool StepFixed(SteppedAnimation* self, AnimatedCharacter* character, f32 dt) __asm__("fn_71004B9F04");

// 0x71004B9F04
bool StepFixed(SteppedAnimation* self, AnimatedCharacter* character, f32 dt) {  // hot
    s32 cap = gPtrArrayLastCapacity;
    StackPtrArray passed((void**)__builtin_alloca((s64)cap * 8), cap);
    f32 frames = self->mRate * dt;
    f32 left = frames * 1024.0f;
    left = __builtin_floorf(left + 0.5f) * (1.0f / 1024.0f);
    CharacterPose* pose = character->GetPose();
    u32 flags = pose->mFlags;
    if (left > 0.0f) {
        f32 eps = kLeastStep;
        do {
            if (pose->mFlags & CharacterPose::kUnk0) {
                pose->mFlags &= ~CharacterPose::kUnk0;  // warm 10
                Event ev;
                ev.mUnk00 = 0;  // warm 10
                self->Notify(character, nullptr, &ev);  // warm 10
            }
            Step step;
            step.mStatus = 0;
            step.mTime = left;
            step = self->Advance(character, step);
            if (step.mStatus == 0xFF) {
                {
                    Event ev;
                    ev.mUnk00 = 0;  // cold
                    self->Notify(character, nullptr, &ev);  // cold
                }
                step = self->Advance(character, step);  // cold
                if (step.mStatus == 0xFF) {  // cold
                    if (flags & CharacterPose::kUnk0)  // cold
                        pose->mFlags |= CharacterPose::kUnk0;  // cold
                    return false;  // cold
                }
            }
            self->Apply(character, &passed, step.mTime);
            {
                f32 d = left - step.mTime;
                left = IsNear(left, step.mTime, eps) ? 0.0f : d;
            }
            if (pose->mFlags & CharacterPose::kUnk0) {
                pose->mFlags &= ~CharacterPose::kUnk0;  // warm 10
                Event ev;
                ev.mUnk00 = 0;  // warm 10
                self->Notify(character, nullptr, &ev);  // warm 10
            }
        } while (left > 0.0f);
    }
    gAnimationTypes[AnimationTypeIndex(self->mAnimation->mType)]->Update(self->mAnimation);
    if (flags & CharacterPose::kUnk0)
        pose->mFlags |= CharacterPose::kUnk0;  // cold
    return true;
}

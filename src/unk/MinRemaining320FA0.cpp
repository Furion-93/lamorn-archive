// How long an object still lasts at least: the shortest of the times that its parts have left - a timer (type 0), two
// kinds of parts with a duration and the share of it that is done (0x17, 0x28), an animation (4) and a time limit (8).
// False when no part has a time. An object with bit 3 of its flags is over at once. Names are guesses.
#include "math/MinMax.h"
#include "ui/CharacterPose.h"

enum PartType : u32 { kTimer = 0, kAnimation = 4, kTimeLimit = 8, kProgressA = 0x17, kProgressB = 0x28 };

struct Part {
    u8 _00[8];
    u32 mType;  // 0x08
};

struct PartRef {
    Part* mPart;
    u64 _08;
};

struct TimedObject {
    enum Flags : u8 { kIsOver = 1 << 3 };

    u8 _00[0x1D0];
    s32 mNumParts;    // 0x1D0
    PartRef* mParts;  // 0x1D8
    u8 _1E0[0x3A0 - 0x1E0];
    u8 mFlags;  // 0x3A0
};

// type 0: a plain time
struct TimerPart : Part {
    u8 _0C[0x18 - 0xC];
    f32 mTime;  // 0x18
};

// types 0x17 / 0x28: a duration and the part of it already done
template <int Off>
struct ProgressPart : Part {
    u8 _0C[Off - 0xC];
    f32 mDone;      // Off
    f32 mDuration;  // Off + 4
};

struct OptTime {
    f32 mValue;
    u8 mHas;
};

struct AnimationProps {
    u8 _00[0x30];
    u8 mEnabled;  // 0x30
};

// type 4: the animations of a character
struct AnimationPart : Part {
    u8 _0C[0x10 - 0xC];
    AnimationProps* mProps;         // 0x10
    u8 _18[0x20 - 0x18];
    AnimatedCharacter* mCharacter;  // 0x20
};

// type 8: a time that may be unset
struct TimeLimitPart : Part {
    u8 _0C[0xD8 - 0xC];
    f32 mTime;  // 0xD8
    bool mHas;  // 0xDC
};

extern const f32 kSecondsPerFrame __asm__("g_71013BE780");  // 0x71013BE780

static inline Part* FindPart(const TimedObject* self, u32 type) {
    PartRef* it = self->mParts;
    PartRef* end = it + self->mNumParts;
    for (; it != end; ++it)
        if (it->mPart->mType == type)
            return it->mPart;
    return nullptr;
}

static inline void TakeSmaller(f32* out, f32 v) {
    f32 cur = *out;
    *out = Min(cur, v);
}

// PlayingAnimation::GetTimeLeft, its virtual function +0xB0, called through the table
struct AnimationView {
    typedef OptTime GetTimeLeftFn(AnimationView* self, AnimatedCharacter* character, u32 a1);
    void** mVtable;

    OptTime GetTimeLeft(AnimatedCharacter* character, u32 a1) {
        return ((GetTimeLeftFn*)mVtable[0xB0 / 8])(this, character, a1);
    }
};

// in seconds
static inline OptTime GetTimeLeft(AnimatedCharacter* character) {
    AnimationLayers* layers = character->GetAnimations();
    if (layers->mNumMain < 1)
        return {0.0f, 0};
    PlayingAnimation* node = layers->mMain[0];
    if (!node)
        return {0.0f, 0};
    PlayingAnimation* animation = gAnimationTypesPtr[node->mType & 0xF]->FindMain(node, true);
    if (!animation)
        return {0.0f, 0};
    OptTime r = ((AnimationView*)animation)->GetTimeLeft(character, 1);
    if (r.mHas)
        r.mValue = r.mValue / layers->mRate * kSecondsPerFrame;
    return r;
}

bool FindTimeLeft(const TimedObject* self, f32* out) __asm__("fn_7100320FA0");

// M: equiv EQUAL; block order and registers differ
// 0x7100320FA0
bool FindTimeLeft(const TimedObject* self, f32* out) {
    *out = 3.4028235e38f;  // hot
    if (self->mFlags & TimedObject::kIsOver) {
        *out = 0.0f;  // cold
        return true;  // cold
    }
    if (self->mNumParts == 0)
        return false;
    bool any = false;
    if (TimerPart* t = (TimerPart*)FindPart(self, kTimer)) {
        if (t->mTime > 0.0f) {
            TakeSmaller(out, t->mTime);
            any = true;
        }
    }
    if (auto* p = (ProgressPart<0x20>*)FindPart(self, kProgressA)) {
        if (p->mDuration > 0.0f) {
            TakeSmaller(out, p->mDuration * (1.0f - p->mDone));
            any = true;
        }
    }
    if (auto* p = (ProgressPart<0x80>*)FindPart(self, kProgressB)) {
        if (p->mDuration > 0.0f) {
            TakeSmaller(out, p->mDuration * (1.0f - p->mDone));
            any = true;
        }
    }
    if (AnimationPart* a = (AnimationPart*)FindPart(self, kAnimation)) {
        if (a->mCharacter && a->mProps->mEnabled) {
            TakeSmaller(out, GetTimeLeft(a->mCharacter).mValue);
            any = true;
        }
    }
    if (TimeLimitPart* t = (TimeLimitPart*)FindPart(self, kTimeLimit)) {
        if (t->mHas) {
            TakeSmaller(out, t->mTime);
            any = true;
        }
    }
    return any;
}

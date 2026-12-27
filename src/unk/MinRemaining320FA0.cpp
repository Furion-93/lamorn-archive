// How long an object still lasts at least: the shortest of the times that its parts have left - a timer (type 0), two
// kinds of parts with a duration and the share of it that is done (0x17, 0x28), an animation (4) and a time limit (8).
// False when no part has a time. An object with bit 3 of its flags is over at once. Names are guesses.
#include "types.h"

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

struct Animation {
    u8 _00[0x18];
    f32 mRate;  // 0x18
    u8 _1C[0x1E - 0x1C];
    s16 mNumTracks;  // 0x1E
    u8 _20[0x28 - 0x20];
    void** mTracks;  // 0x28
};

struct Clip {
    u8 _00[0x14];
    u16 mAnimOffset;  // 0x14
};

struct AnimationProps {
    u8 _00[0x30];
    u8 mEnabled;  // 0x30
};

// type 4: an animation clip
struct AnimationPart : Part {
    u8 _0C[0x10 - 0xC];
    AnimationProps* mProps;  // 0x10
    u8 _18[0x20 - 0x18];
    Clip* mClip;  // 0x20
};

// type 8: a time that may be unset
struct TimeLimitPart : Part {
    u8 _0C[0xD8 - 0xC];
    f32 mTime;  // 0xD8
    bool mHas;  // 0xDC
};

struct Track {
    u8 _00[0x18];
    u32 mKind;  // 0x18
};

struct TrackSource {
    virtual void Unk00();
    virtual void* Find(Track* track, u32 a);  // +0x08
};

// the remaining time is its 23rd virtual function (+0xB0)
struct TrackInstance {
    void** mVtable;

    OptTime GetTimeLeft(Clip* clip, u32 a) {
        return ((OptTime(*)(TrackInstance*, Clip*, u32))mVtable[0xB0 / 8])(this, clip, a);
    }
};

extern TrackSource** gTrackSources __asm__("g_7101823D28");  // 0x7101823D28
extern const f32 kTimeScale __asm__("g_71013BE780");         // 0x71013BE780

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
    *out = cur - v >= 0.0f ? v : cur;
}

static inline OptTime GetTimeLeft(Clip* clip) {
    Animation* anim = (Animation*)((u8*)clip + clip->mAnimOffset);
    if (anim->mNumTracks < 1)
        return {0.0f, 0};
    Track* track = (Track*)anim->mTracks[0];
    if (!track)
        return {0.0f, 0};
    TrackInstance* inst = (TrackInstance*)gTrackSources[track->mKind & 0xF]->Find(track, 1);
    if (!inst)
        return {0.0f, 0};
    OptTime r = inst->GetTimeLeft(clip, 1);
    if (r.mHas)
        r.mValue = r.mValue / anim->mRate * kTimeScale;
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
        if (a->mClip && a->mProps->mEnabled) {
            TakeSmaller(out, GetTimeLeft(a->mClip).mValue);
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

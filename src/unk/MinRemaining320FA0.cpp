// The smallest remaining time over the components of an owner that have one (types 0, 0x17, 0x28, 4 and
// 8), each a time still to run; true when any of them had one. A flag (bit 3 of +0x3A0) gives 0 at
// once. Names are guesses.
#include "types.h"

struct Comp320FA0 {
    u8 _00[8];
    u32 mType;  // 0x08
};

struct Entry320FA0 {
    Comp320FA0* mComp;
    u64 _08;
};

struct Owner320FA0 {
    u8 _00[0x1D0];
    s32 mNumComps;            // 0x1D0
    Entry320FA0* mComps;      // 0x1D8
    u8 _1E0[0x3A0 - 0x1E0];
    u8 mFlags;                // 0x3A0
};

// type 0: a plain time
struct Timer320FA0 : Comp320FA0 {
    u8 _0C[0x18 - 0xC];
    f32 mTime;  // 0x18
};

// types 0x17 / 0x28: a duration and the part of it already done
template <int Off>
struct Progress320FA0 : Comp320FA0 {
    u8 _0C[Off - 0xC];
    f32 mDone;      // Off
    f32 mDuration;  // Off + 4
};

struct OptF32 {
    f32 mValue;
    u8 mHas;
};

struct Anim320FA0 {
    u8 _00[0x18];
    f32 mRate;  // 0x18
    u8 _1C[0x1E - 0x1C];
    s16 mNumTracks;  // 0x1E
    u8 _20[0x28 - 0x20];
    void** mTracks;  // 0x28
};

struct Clip320FA0 {
    u8 _00[0x14];
    u16 mAnimOffset;  // 0x14
};

struct Player320FA0 {
    virtual void Unk00();
    virtual void* Find(void* track, u32 a);
};

struct State320FA0 {
    virtual void Unk00();
    u8 _vt[0xB0 - 0x8];
};

struct Settings320FA0 {
    u8 _00[0x30];
    u8 mEnabled;  // 0x30
};

// type 4: an animation clip
struct Anim4_320FA0 : Comp320FA0 {
    u8 _0C[0x10 - 0xC];
    Settings320FA0* mSettings;  // 0x10
    u8 _18[0x20 - 0x18];
    Clip320FA0* mClip;  // 0x20
};

// type 8: a time that may be unset
struct Timeout320FA0 : Comp320FA0 {
    u8 _0C[0xD8 - 0xC];
    f32 mTime;  // 0xD8
    bool mHas;  // 0xDC
};

struct Track320FA0 {
    u8 _00[0x18];
    u32 mKind;  // 0x18
};

struct Source320FA0 {
    virtual void Unk00();
    virtual void* Find(Track320FA0* track, u32 a);  // +0x08
};

// the remaining time is its 23rd virtual function (+0xB0)
struct Instance320FA0 {
    void** mVtable;

    OptF32 Remaining(Clip320FA0* clip, u32 a) {
        return ((OptF32(*)(Instance320FA0*, Clip320FA0*, u32))mVtable[0xB0 / 8])(this, clip, a);
    }
};

extern Source320FA0** gSources320FA0 __asm__("g_7101823D28");  // 0x7101823D28
extern const f32 kTimeScale320FA0 __asm__("g_71013BE780");       // 0x71013BE780

static inline Comp320FA0* Find320FA0(const Owner320FA0* self, u32 type) {
    Entry320FA0* it = self->mComps;
    Entry320FA0* end = it + self->mNumComps;
    for (; it != end; ++it)
        if (it->mComp->mType == type)
            return it->mComp;
    return nullptr;
}

static inline void Min320FA0(f32* out, f32 v) {
    f32 cur = *out;
    *out = cur - v >= 0.0f ? v : cur;
}

static inline OptF32 ClipRemaining320FA0(Clip320FA0* clip) {
    Anim320FA0* anim = (Anim320FA0*)((u8*)clip + clip->mAnimOffset);
    if (anim->mNumTracks < 1)
        return {0.0f, 0};
    Track320FA0* track = (Track320FA0*)anim->mTracks[0];
    if (!track)
        return {0.0f, 0};
    Instance320FA0* inst = (Instance320FA0*)gSources320FA0[track->mKind & 0xF]->Find(track, 1);
    if (!inst)
        return {0.0f, 0};
    OptF32 r = inst->Remaining(clip, 1);
    if (r.mHas)
        r.mValue = r.mValue / anim->mRate * kTimeScale320FA0;
    return r;
}

bool MinRemaining320FA0(const Owner320FA0* self, f32* out) __asm__("fn_7100320FA0");

// M: equiv EQUAL; block order and registers differ
// 0x7100320FA0
bool MinRemaining320FA0(const Owner320FA0* self, f32* out) {
    *out = 3.4028235e38f;  // hot
    if (self->mFlags & 8) {
        *out = 0.0f;  // cold
        return true;  // cold
    }
    if (self->mNumComps == 0)
        return false;
    bool any = false;
    if (Timer320FA0* t = (Timer320FA0*)Find320FA0(self, 0)) {
        if (t->mTime > 0.0f) {
            Min320FA0(out, t->mTime);
            any = true;
        }
    }
    if (auto* p = (Progress320FA0<0x20>*)Find320FA0(self, 0x17)) {
        if (p->mDuration > 0.0f) {
            Min320FA0(out, p->mDuration * (1.0f - p->mDone));
            any = true;
        }
    }
    if (auto* p = (Progress320FA0<0x80>*)Find320FA0(self, 0x28)) {
        if (p->mDuration > 0.0f) {
            Min320FA0(out, p->mDuration * (1.0f - p->mDone));
            any = true;
        }
    }
    if (Anim4_320FA0* a = (Anim4_320FA0*)Find320FA0(self, 4)) {
        if (a->mClip && a->mSettings->mEnabled) {
            Min320FA0(out, ClipRemaining320FA0(a->mClip).mValue);
            any = true;
        }
    }
    if (Timeout320FA0* t = (Timeout320FA0*)Find320FA0(self, 8)) {
        if (t->mHas) {
            Min320FA0(out, t->mTime);
            any = true;
        }
    }
    return any;
}

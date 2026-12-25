// Per-frame movement of a controlled creature: needs its 0x21C57D2B body entity and that entity's record.
// Mode +0xF5C == 0 steers along the route (Fn_710035834C) and turns the body's facing toward the route
// direction (mirrored with +0x267B), as an angular speed about its up axis (Fn_710035873C). Otherwise
// the body of the parameter set's own link drives: with an active record (or the world's override)
// Fn_7100540DC0 moves it and the record's target (Fn_710035899C) is updated (flagged when it changed
// by more than an epsilon) and copied out, else the 0x9E4D5A1B mover (Fn_71003BF0A0) does it; mode 1
// adds Fn_7100540F30. In state 3 (+0xF50) the 0xCDF88CA0 sound entity gets the mode's sound
// (+0x2688), clears the hold of the current / next cue (+0x268C) and plays the two extra cues
// (+0x2690, +0x2691). Names are guesses.
// equiv: INCONCLUSIVE, weak notes only (stack bytes past the move vector given to Fn_710035873C), with
// tools/synth/Move540590.py (MP4_EQUIV_VOIDRET=0, --real --no-step-in --native 0x710012CDEC,0x71002570E8,0x7100438AC4
// and the GetTypeId functions), 92 % / 90 %; breaks of the dirty flag, the hold search, the hold choice and the
// record test come out DIFFERENT (the facing and cue changes only reach stub arguments and stay weak).
#include "audio/AudioVec.h"
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

struct Mtx12_540590 {
    f32 m[12];
};

struct Vec3f;
f32 AngleBetween(const Vec3f& a, const Vec3f& b);  // 0x71002570E8
Mtx12_540590 LookAt540590(const AudioVec3* eye, const AudioVec3* target, const AudioVec3* up, f32 minLength)
    __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");  // 0x710012CDEC
void NormalizedSafe(AudioVec3* out, const AudioVec3* v);  // 0x7100438AC4

struct Frame540590 {
    f32 m[12];       // 0x00
    u8 pad30[0xC];
    AudioVec3 mPos;  // 0x3C
};

struct Params540590 {
    u8 pad00[0x38];
    Frame540590* mFrame;  // 0x38
};

struct Record540590 {
    s32 mHandle;        // 0x000
    u8 pad004[0x14];
    u64 mDirty;         // 0x018
    u8 pad020[0xC4];
    AudioVec3 mTarget;  // 0x0E4
    u8 pad0F0[0x5C];
    s32 mActive;        // 0x14C
};

struct RecordTable540590 {
    u8 pad00[0x10];
    Record540590* mRecords[0x800];  // 0x10
};

struct World540590 {
    u8 pad[0x6F02B8];
    RecordTable540590* mRecords;  // 0x6F02B8
    u8 pad2C0[0x66C - 8];
    s32 mOverride;                // 0x6F0924
};
static_assert(__builtin_offsetof(World540590, mOverride) == 0x6F0924);

struct Out540590 {
    u8 pad00[0x4C];
    AudioVec3 mTarget;  // 0x4C
    u8 mHas;            // 0x58
};
static_assert(__builtin_offsetof(Out540590, mHas) == 0x58);

struct Body540590 {
    u8 pad[0x1C0];
    s32 mDriven;  // 0x1C0
};

struct Mover540590 {
    u8 pad00[0x30];
    u8* mMover;  // 0x30
};

struct Cue540590 {
    u8 mData[0x14];
};

struct Sounds540590 {
    u8 pad000[0xA18];
    u32 mHoldCurrent;  // 0xA18
    u8 padA1C[0x10];
    u32 mHoldNext;     // 0xA2C
    u8 padA30[0x24];
    Cue540590 mExtraA; // 0xA54
    u8 padA68[0x14];
    Cue540590 mModes[4];  // 0xA7C
    Cue540590 mExtraB;    // 0xACC
};
static_assert(__builtin_offsetof(Sounds540590, mExtraB) == 0xACC);

struct SoundEntity540590 {
    u8 pad00[0xA8];
    s32 mHoldCount;  // 0xA8
    u8 padAC[4];
    u32* mHoldIds;   // 0xB0, sorted
    u8 padB8[8];
    u64* mHolds;     // 0xC0
};

struct Self540590 {
    u8 pad0000[0x20];
    ParamSet* mParams;       // 0x0020
    u8 pad0028[8];
    Sounds540590* mSounds;   // 0x0030
    u8 pad0038[0xF50 - 0x38];
    s32 mState;              // 0x0F50
    u8 pad0F54[8];
    s32 mMode;               // 0x0F5C
    u8 pad0F60[0x267B - 0xF60];
    u8 mMirror;              // 0x267B
    u8 pad267C[0x2688 - 0x267C];
    u32 mSoundMode;          // 0x2688
    s32 mHold;               // 0x268C
    u8 mExtraA;              // 0x2690
    u8 mExtraB;              // 0x2691
};
static_assert(__builtin_offsetof(Self540590, mExtraB) == 0x2691);

void Drive540DC0(EntityWorld* world, ParamSet* params, Out540590* out, f32 dt) __asm__("Fn_7100540DC0");  // 0x7100540DC0
AudioVec3 RecordTarget35899C(Self540590* self, EntityWorld* world, Record540590* rec) __asm__("Fn_710035899C");  // 0x710035899C
void Extra540F30(Self540590* self, EntityWorld* world, Out540590* out, f32 dt) __asm__("Fn_7100540F30");  // 0x7100540F30
void Move3BF0A0(EntityWorld* world, ParamSet* params, u8* mover, Out540590* out, f32 dt) __asm__("Fn_71003BF0A0");  // 0x71003BF0A0
void State63B188(Self540590* self, EntityWorld* world) __asm__("Fn_710063B188");  // 0x710063B188
void PlayCue541928(s32* sounds, const Cue540590* cue) __asm__("Fn_7100541928");  // 0x7100541928
void* Route7360CC(Self540590* self, EntityWorld* world) __asm__("Fn_71007360CC");  // 0x71007360CC
f32 Speed2F89A4(Self540590* self, EntityWorld* world) __asm__("Fn_71002F89A4");  // 0x71002F89A4
f32 Turn3581A0(Self540590* self, EntityWorld* world) __asm__("Fn_71003581A0");  // 0x71003581A0
AudioVec3 Steer35834C(Self540590* self, EntityWorld* world, void* route, Record540590* rec, u32 one, f32 dt, f32 speed,
                      f32 turn) __asm__("Fn_710035834C");  // 0x710035834C
void Apply35873C(Self540590* self, EntityWorld* world, Out540590* out, const AudioVec3* move, const AudioVec3* spin,
                 Record540590* rec, u32 two, f32 dt, f32 speed) __asm__("Fn_710035873C");  // 0x710035873C

extern const f32 kSame540590 __asm__("g_71013BEE0C");     // 0x71013BEE0C
extern const AudioVec3 kUp540590 __asm__("g_71013BFA88");  // 0x71013BFA88

// clears the hold of a cue id (sorted ids, lower_bound)
[[gnu::always_inline]] inline void ClearHold540590(SoundEntity540590* s, u32 key) {
    u32* begin = s->mHoldIds;
    u32* end = begin + s->mHoldCount;
    u32* it = begin;
    for (s64 n = s->mHoldCount; n > 0;) {
        s64 half = n >> 1;
        if (it[half] < key) {
            it += half + 1;
            n -= half + 1;
        } else {
            n = half;
        }
    }
    if (it != end && !(*it > key) && s->mHolds)
        *(u32*)&s->mHolds[it - begin] = 0;
}

void Move540590(Self540590* self, EntityWorld* world, Out540590* out, f32 dt) __asm__("Fn_7100540590");

// 0x7100540590
void Move540590(Self540590* self, EntityWorld* world, Out540590* out, f32 dt) {
    World540590* w = (World540590*)world;
    EntityBase* body = FindTypedEntityTwiceOnce(world, self->mParams->GetCounted(0x21C57D2B), 0x21C57D2B);
    if (!body)
        return;
    RecordTable540590* table = w->mRecords;
    if (!table)
        return;
    u32 link = body->mLinkHandle;
    if (link == 0xFFFFFFFF)
        return;
    Record540590* rec = table->mRecords[link & 0x7FF];
    if (!rec || (u32)rec->mHandle != link)
        return;
    ParamSet* params = self->mParams;
    if (self->mMode == 0) {
        void* route = Route7360CC(self, world);
        f32 speed = Speed2F89A4(self, world);
        f32 turn = Turn3581A0(self, world);
        AudioVec3 move = Steer35834C(self, world, route, rec, 1, dt, speed, turn);
        Frame540590* fr = ((Params540590*)params)->mFrame;
        AudioVec3 up;
        {
            AudioVec3 col = {fr->m[1], fr->m[5], fr->m[9]};
            NormalizedSafe(&up, &col);
        }
        AudioVec3 spin = {0.0f, 0.0f, 0.0f};
        bool mirror = self->mMirror != 0;
        f32 sx = mirror ? -move.x : move.x;
        f32 sy = mirror ? -0.0f : 0.0f;
        f32 sz = mirror ? -move.z : move.z;
        Frame540590* f2 = ((Params540590*)params)->mFrame;
        AudioVec3 target;
        target.x = sx + f2->mPos.x;
        target.y = sy + f2->mPos.y;
        target.z = sz + f2->mPos.z;
        AudioVec3 d = {target.x - f2->mPos.x, target.y - f2->mPos.y, target.z - f2->mPos.z};
        if (CanNormalize(d)) {
            Mtx12_540590 look = LookAt540590(&f2->mPos, &target, &kUp540590, 1.9073486e-06f);
            const f32* m = ((Params540590*)params)->mFrame->m;
            f32 a[3] = {look.m[2], look.m[6], look.m[10]};
            f32 b[3] = {m[2], m[6], m[10]};
            f32 angle = AngleBetween(*(const Vec3f*)a, *(const Vec3f*)b);
            const f32* m2 = ((Params540590*)params)->mFrame->m;
            f32 side = a[0] * m2[0] + m2[4] * a[1] + a[2] * m2[8];
            if (side < 0.0f)
                angle = -angle;
            angle = angle / dt;
            spin.x = up.x * angle;
            spin.y = up.y * angle;
            spin.z = up.z * angle;
        }
        Apply35873C(self, world, out, &move, &spin, rec, 2, dt, speed);
    } else {
        EntityBase* own = FindTypedEntityTwiceOnce(world, params->GetCounted(0x21C57D2B), 0x21C57D2B);
        if (own) {
            bool drive;
            if (w->mOverride == 0 && ((Body540590*)own)->mDriven == 0) {
                drive = true;
            } else {
                RecordTable540590* t2 = w->mRecords;
                u32 l2;
                Record540590* r2;
                drive = t2 && (l2 = own->mLinkHandle) != 0xFFFFFFFF && (r2 = t2->mRecords[l2 & 0x7FF]) != nullptr &&
                        (u32)r2->mHandle == l2 && r2->mActive == 1;
            }
            if (drive) {
                Drive540DC0(world, params, out, dt);
                AudioVec3 t = RecordTarget35899C(self, world, rec);
                if (__builtin_fabsf(rec->mTarget.x - t.x) >= kSame540590 ||
                    __builtin_fabsf(rec->mTarget.y - t.y) >= kSame540590 ||
                    __builtin_fabsf(rec->mTarget.z - t.z) >= kSame540590) {
                    rec->mTarget = t;
                    rec->mDirty |= 0x4000;
                }
                out->mTarget = rec->mTarget;
                if (!out->mHas)
                    out->mHas = 1;
            } else {
                EntityBase* mover = FindTypedEntityOnce(world, self->mParams->GetCounted(0x9E4D5A1B), 0x9E4D5A1B);
                if (mover)
                    Move3BF0A0(world, params, ((Mover540590*)mover)->mMover + 8, out, dt);
            }
        }
        if (self->mMode == 1)
            Extra540F30(self, world, out, dt);
    }
    if (self->mState != 3)
        return;
    State63B188(self, world);
    SoundEntity540590* snd =
        (SoundEntity540590*)FindTypedEntityOnce(world, self->mParams->GetCounted(0xCDF88CA0), 0xCDF88CA0);
    if (!snd)
        return;
    u32 sm = self->mSoundMode;
    if (sm <= 3)
        PlayCue541928(&snd->mHoldCount, &self->mSounds->mModes[sm]);
    s32 hold = self->mHold;
    if (hold == 0)
        ClearHold540590(snd, self->mSounds->mHoldCurrent);
    else if (hold == 1)
        ClearHold540590(snd, self->mSounds->mHoldNext);
    if (self->mExtraA)
        PlayCue541928(&snd->mHoldCount, &self->mSounds->mExtraA);
    if (self->mExtraB)
        PlayCue541928(&snd->mHoldCount, &self->mSounds->mExtraB);
}

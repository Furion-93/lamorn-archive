// Update of an object moved along tracks (the current one of its track list, +0x760 without one), in three
// modes. Mode 0 starts: it resets the motion, takes the owner's (0xBCA078F7) flags, and when the track
// starts here aims the 0xA60A6693 entity along the track's first step; the direction left when stopped
// is the step from the old placement (or the placement's backward axis). Mode 1 moves: a running timer
// moves the 0xA60A6693 entity on by the track's speed (unless one of the conditions at +0x578 says no)
// and a configured check (+0x30 +0x21E) asks the 0xD0368513 system for the owner. Mode 2 stops. Every
// mode ends with the owner's update (one of two variants). Names are guesses.
// Status M: hand-made states (tools/synth/RailMove771484.py, equiv --real --no-step-in --native with the three
// GetTypeId functions): REAL-EQUAL at 98 % / 96 % in 96 states; every executed one of 24 mutations is caught.
#include "game/EntityWorld.h"
#include "audio/AudioVec.h"
#include "util/Product.h"

void* CopyBytes(void* dst, const void* src, size_t n) __asm__("Fn_710138EDC0");
extern const u8 kIdentity[0x30] __asm__("g_71013C0168");  // the identity Matrix34
extern const f32 kEpsilon __asm__("g_71013BEEAC");        // 1e-5
extern const f32 kMinLengthSq __asm__("g_71013BE960");
extern const AudioVec3 kUnitY __asm__("g_71013BFA88");  // {0, 1, 0}

struct Matrix34 {
    f32 m[3][4];
};
struct Attachment;
struct World;
struct Mtx;
struct OptF32 {
    f32 value;
    bool has;
};
void SetAttachTransform(Attachment* self, World* world, const Mtx* src, u32 mode, u32 addOffset,
                        OptF32 param)
    __asm__(
        "_Z24SetAttachTransform216650P16Attachment216650P11World216650PK9Mtx216650jj13OptF32_216650");  // 0x7100216650
Matrix34 LookAt(const AudioVec3* eye, const AudioVec3* target, const AudioVec3* up,
                       f32 minLength) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");  // 0x710012CDEC

void MoveTo(EntityBase* e, EntityWorld* world, const AudioVec3* pos) __asm__("Fn_7100089E38");
void UpdateOwner(void* owner, EntityWorld* world, u32 mode, void* arg, f32 dt) __asm__("Fn_7100315BF4");
void UpdateOwnerOfKind(void* owner, EntityWorld* world, u32 mode, void* arg, u32 kind, f32 dt) __asm__("Fn_7100191968");
void ResetOwner(void* owner) __asm__("Fn_7100315EF0");
struct Mover;
bool AtStart(Mover* self) __asm__("Fn_7100771C64");
struct Rail {
    u8 _00[0xCF8];
    s32 mState;  // 0xCF8
};
Rail* FindRail(void* params, EntityWorld* world) __asm__("Fn_7100771D14");
s32 Query(void* sys, void* item, const AudioVec3* pos, u32* out, void* list, u32 a5, u32 a6,
          f32 f) __asm__("Fn_710019FB2C");

struct Placement {
    f32 m[3][4];          // 0x00, columns 0..2 and the translation in m[i][3]
    AudioVec3 mVec30;     // 0x30
    AudioVec3 mPosition;  // 0x3C
};
struct Params {
    u8 _00[0x38];
    Placement* mPlacement;  // 0x38
};
struct Config {
    u8 _00[0x1F8];
    f32 mScale;  // 0x1F8
    u8 _1FC[0x21E - 0x1FC];
    bool mCheck;  // 0x21E
};

class Track {
public:
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual bool StartsAt(u32 id);  // +0x18
    virtual void V20();
    virtual AudioVec3 FirstStep(EntityWorld* world, u32 id, void* a, void* b, Placement* placement, void* c,
                                Mover* self);  // +0x28
    virtual bool IsRunning();                  // +0x30
    virtual f32 Speed(void* motion);           // +0x38
    virtual f32 Length();                      // +0x40
};
struct TrackSlot {
    u64 mUnk00;
    Track* mTrack;  // 0x08
};

class Cond;
struct Condition {
    Cond* mObj;
    bool (Cond::*mFn)();
    u64 mUnk18;
};

// the system the 0xD0368513 entity keeps (+0xA8)
struct Item {
    u8 _00[0x23624];
    u32 mId;  // 0x23624
};
struct ItemList {
    s32 mCount;
    Item** mItems;
};
struct System {
    ItemList* mItems;  // 0x00
    u8 _08[8];
    u32 mId;  // 0x10
    u8 _14[0xBF0 - 0x14];
    u8 mList[1];  // 0xBF0
};

struct Mover {
    u8 _00[0x20];
    Params* mParams;  // 0x20
    u8 _28[8];
    Config* mConfig;  // 0x30
    u8 _38[0x88 - 0x38];
    u32 mOwner;  // 0x88, 0xBCA078F7
    u8 _8C[4];
    u32 mMoved;  // 0x90, 0xA60A6693
    u8 _94[0xA0 - 0x94];
    u32 mSystem;  // 0xA0, 0xD0368513
    u8 _A4[0xC0 - 0xA4];
    u8 mMotion[0x570 - 0xC0];  // 0xC0
    s32 mConditionCount;       // 0x570
    Condition* mConditions;    // 0x578
    u8 _580[0x5D8 - 0x580];
    u8 mUnk5D8[0x1C];  // 0x5D8
    u8 mLast[0x30];    // 0x5F4, a placement matrix
    u32 mId;           // 0x624
    u8 _628[0x654 - 0x628];
    AudioVec3 mDir;  // 0x654
    f32 mTimer;      // 0x660
    f32 mUnk664;     // 0x664
    u8 _668[0x6FC - 0x668];
    u32 mKind;        // 0x6FC
    bool mAltUpdate;  // 0x700
    u8 _701[0x718 - 0x701];
    u8 mUnk718;  // 0x718
    u8 _719[0x760 - 0x719];
    TrackSlot mNoTrack;  // 0x760
    s32 mTrackCount;     // 0x770
    TrackSlot* mTracks;  // 0x778
    s32 mTrack;          // 0x780
    u8 _784[0x7FC - 0x784];
    u32 mOwnerFlags;  // 0x7FC
};
static_assert(__builtin_offsetof(Mover, mLast) == 0x5F4);
static_assert(__builtin_offsetof(Mover, mOwnerFlags) == 0x7FC);

struct Owner {
    u8 _00[0x2E8];
    void** mUpdater;  // 0x2E8
    u8 _2F0[0x344 - 0x2F0];
    u8 mFlags;  // 0x344
};

[[gnu::always_inline]] inline Track* CurrentTrack(Mover* self) {
    s32 i = self->mTrack;
    TrackSlot* slot = i < self->mTrackCount && i > -1 ? &self->mTracks[i] : &self->mNoTrack;
    return slot->mTrack;
}

[[gnu::always_inline]] inline bool IsNumber(f32 v) { return (__builtin_bit_cast(u32, v) & 0x7F800000) != 0x7F800000; }

[[gnu::always_inline]] inline AudioVec3 Translation(const Placement* p) { return {p->m[0][3], p->m[1][3], p->m[2][3]}; }

// a running timer goes on while the track runs and none of the conditions says no
[[gnu::always_inline]] inline bool MayMove(Mover* self) {
    Track* track = CurrentTrack(self);
    if (track && !track->IsRunning())
        return false;
    for (s32 i = 0; i < self->mConditionCount; i++) {
        Condition& condition = self->mConditions[i];
        if (!(condition.mObj->*condition.mFn)())
            return false;
    }
    return true;
}

[[gnu::always_inline]] inline void MoveOn(Mover* self, EntityWorld* world, f32 dt) {
    AudioVec3 pos = Translation(self->mParams->mPlacement);
    f32 left = self->mTimer;
    f32 step = CurrentTrack(self)->Speed(self->mMotion) * dt;
    step = step / CurrentTrack(self)->Length();
    f32 move = left - step >= 0.0f ? step : left;
    self->mTimer = self->mTimer - move;
    if (EntityBase* moved = FindTypedEntityOnce(world, self->mMoved, 0xA60A6693)) {
        AudioVec3 to = {pos.x + Product(move, self->mDir.x), pos.y + Product(move, self->mDir.y),
                        pos.z + Product(move, self->mDir.z)};
        MoveTo(moved, world, &to);
    }
}

// asks the system for its current item at the place of the mover; without a no, bit 0 of the owner's flags is set
[[gnu::always_inline]] inline void CheckPlace(Mover* self, EntityWorld* world, Owner* owner) {
    EntityBase* entity = FindTypedEntityOnce(world, self->mSystem, 0xD0368513);
    if (!entity)
        return;
    AudioVec3 pos = self->mParams->mPlacement->mPosition;
    u32 out = 0;
    System* system = *(System**)((u8*)entity + 0xA8);
    u32 id = system->mId;
    if (id != 0xFFFFFFFF) {
        ItemList* list = system->mItems;
        for (s32 i = 0; i < list->mCount; i++) {
            Item* item = list->mItems[i];
            if (item->mId != id)
                continue;
            if (!Query(system, item, &pos, &out, system->mList, 1, 0, 0.0f))
                return;
            break;
        }
    }
    owner->mFlags = (owner->mFlags & 0xFC) | 1;
}

// turns the moved entity to the first step along the track
[[gnu::always_inline]] inline void AimAtFirstStep(Mover* self, EntityWorld* world, Placement* placement,
                                                  const AudioVec3& pos) {
    AudioVec3 step =
        CurrentTrack(self)->FirstStep(world, self->mId, self->mUnk5D8, self->mMotion, placement, self->mLast, self);
    if (step.x == 0.0f && step.y == 0.0f && step.z == 0.0f)
        return;
    EntityBase* moved = FindTypedEntityOnce(world, self->mMoved, 0xA60A6693);
    if (!moved)
        return;
    AudioVec3 target = {pos.x + step.x, pos.y + step.y, pos.z + step.z};
    Matrix34 pose = LookAt(&pos, &target, &kUnitY, 1.9073486e-06f);
    SetAttachTransform((Attachment*)moved, (World*)world, (const Mtx*)&pose, 1, 0, {});
}

[[gnu::always_inline]] inline void Start(Mover* self, EntityWorld* world, Owner* owner) {
    self->mUnk718 = 0;
    self->mDir = {};
    self->mTimer = 0.0f;
    self->mOwnerFlags = owner->mFlags & 3;
    owner->mFlags = (owner->mFlags & 0xFC) | (AtStart(self) & 1);
    bool aim = false;
    Rail* rail = FindRail(self->mParams, world);
    if (!rail || rail->mState != 2) {
        Track* track = CurrentTrack(self);
        if (track && track->StartsAt(self->mId) && !self->mAltUpdate)
            aim = true;
    }
    if (!aim && !AtStart(self))
        return;
    Placement* placement = self->mParams->mPlacement;
    AudioVec3 pos = Translation(placement);
    if (aim)
        AimAtFirstStep(self, world, placement, pos);
    if (AtStart(self)) {
        const Matrix34* last = (const Matrix34*)self->mLast;
        AudioVec3 d = {pos.x - last->m[0][3], pos.y - last->m[1][3], pos.z - last->m[2][3]};
        AudioVec3 dir;
        if (IsNumber(d.x) && IsNumber(d.y) && IsNumber(d.z) && d.x * d.x + d.y * d.y + d.z * d.z >= kMinLengthSq)
            dir = Normalized(&d);
        else
            dir = {-placement->m[0][2], -placement->m[1][2], -placement->m[2][2]};
        self->mDir = dir;
        self->mTimer = CurrentTrack(self)->Speed(self->mMotion);
    }
    CopyBytes(self->mLast, kIdentity, 0x30);
}

[[gnu::always_inline]] inline void Stop(Mover* self, EntityWorld* world, Owner* owner) {
    self->mUnk718 = 0xFF;
    self->mUnk664 = *(f32*)(*(u8**)((u8*)world + 0x6F0268) + 0xA4);
    u32 flags = self->mOwnerFlags;
    u8 now = owner->mFlags;
    if (flags != ((now | now >> 2) & 3))
        owner->mFlags = (now & ~3) | (flags & 3);
}

enum Mode : u32 { kStart, kMove, kStop };

// 0x7100771484
void UpdateMover(Mover* self, EntityWorld* world, u32 mode, void* arg, f32 dt) __asm__("fn_7100771484");
void UpdateMover(Mover* self, EntityWorld* world, u32 mode, void* arg, f32 dt) {  // hot
    Owner* owner = (Owner*)FindTypedEntityOnce(world, self->mOwner, 0xBCA078F7);
    if (mode == kMove) {
        if (!(__builtin_fabsf(self->mConfig->mScale - 1.0f) < kEpsilon))
            ResetOwner(*owner->mUpdater);
        if (self->mTimer > 0.0f && MayMove(self))
            MoveOn(self, world, dt);
        else
            self->mTimer = 0.0f;
        if (self->mConfig->mCheck && !(owner->mFlags & 5))
            CheckPlace(self, world, owner);
    } else if (mode == kStop) {
        Stop(self, world, owner);
    } else if (mode == kStart) {
        Start(self, world, owner);
    }

    Owner* updated = (Owner*)world->mEntries[self->mOwner & 0x1FFFF].mEntity;
    ((EntityBase*)updated)->GetTypeId();
    if (self->mAltUpdate)
        UpdateOwnerOfKind(*updated->mUpdater, world, mode, arg, self->mKind, dt);
    else
        UpdateOwner(updated->mUpdater, world, mode, arg, dt);
}

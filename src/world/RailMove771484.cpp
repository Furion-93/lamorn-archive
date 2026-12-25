// Update of an object moved along tracks (the current one of its track list, +0x760 without one), in three
// modes. Mode 0 starts: it resets the motion, takes the owner's (0xBCA078F7) flags, and when the track
// starts here aims the 0xA60A6693 entity along the track's first step; the direction left when stopped
// is the step to the old placement (or the placement's backward axis). Mode 1 moves: a running timer
// moves the 0xA60A6693 entity on by the track's speed (unless one of the conditions at +0x578 says no)
// and a configured check (+0x30 +0x21E) asks the 0xD0368513 system for the owner. Mode 2 stops. Every
// mode ends with the owner's update (one of two variants). Names are guesses.
// Status M: hand-made states (tools/synth/RailMove771484.py, equiv --real --no-step-in --native with the three
// GetTypeId functions): REAL-EQUAL at 98 % / 96 % in 96 states; every executed one of 24 mutations is caught.
#include "game/EntityWorld.h"
#include "audio/AudioVec.h"
#include "util/Product.h"

void* CopyBytes771484(void* dst, const void* src, size_t n) __asm__("Fn_710138EDC0");
extern const u8 kIdentity771484[0x30] __asm__("g_71013C0168");  // the identity Matrix34
extern const f32 kEpsilon771484 __asm__("g_71013BEEAC");        // 1e-5
extern const f32 kMinLengthSq771484 __asm__("g_71013BE960");
extern const AudioVec3 kUnitY771484 __asm__("g_71013BFA88");     // {0, 1, 0}

struct Matrix34_771484 {
    f32 m[3][4];
};
struct Attachment216650;
struct World216650;
struct Mtx216650;
struct OptF32_216650 {
    f32 value;
    bool has;
};
void SetAttachTransform216650(Attachment216650* self, World216650* world, const Mtx216650* src, u32 mode,
                              u32 addOffset, OptF32_216650 param);  // 0x7100216650
Matrix34_771484 LookAt771484(const AudioVec3* eye, const AudioVec3* target, const AudioVec3* up, f32 minLength)
    __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");  // 0x710012CDEC

void MoveTo89E38(EntityBase* e, EntityWorld* world, const AudioVec3* pos) __asm__("Fn_7100089E38");
void UpdateOwner315BF4(void* owner, EntityWorld* world, u32 mode, void* arg, f32 dt) __asm__("Fn_7100315BF4");
void UpdateOwner191968(void* owner, EntityWorld* world, u32 mode, void* arg, u32 kind, f32 dt)
    __asm__("Fn_7100191968");
void ResetOwner315EF0(void* owner) __asm__("Fn_7100315EF0");
struct Mover771484;
bool AtStart771C64(Mover771484* self) __asm__("Fn_7100771C64");
struct Rail771D14 {
    u8 _00[0xCF8];
    s32 mState;  // 0xCF8
};
Rail771D14* FindRail771D14(void* params, EntityWorld* world) __asm__("Fn_7100771D14");
s32 Query19FB2C(void* sys, void* item, const AudioVec3* pos, u32* out, void* list, u32 a5, u32 a6, f32 f)
    __asm__("Fn_710019FB2C");

struct Placement771484 {
    f32 m[3][4];         // 0x00, columns 0..2 and the translation in m[i][3]
    AudioVec3 mVec30;    // 0x30
    AudioVec3 mPosition; // 0x3C
};
struct Params771484 {
    u8 _00[0x38];
    Placement771484* mPlacement;  // 0x38
};
struct Config771484 {
    u8 _00[0x1F8];
    f32 mScale;     // 0x1F8
    u8 _1FC[0x21E - 0x1FC];
    bool mCheck;    // 0x21E
};

class Track771484 {
public:
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual bool StartsAt(u32 id);  // +0x18
    virtual void V20();
    virtual AudioVec3 FirstStep(EntityWorld* world, u32 id, void* a, void* b, Placement771484* placement,
                                void* c, Mover771484* self);  // +0x28
    virtual bool IsRunning();       // +0x30
    virtual f32 Speed(void* motion);  // +0x38
    virtual f32 Length();           // +0x40
};
struct TrackSlot771484 {
    u64 mUnk00;
    Track771484* mTrack;  // 0x08
};

class Cond771484;
struct Condition771484 {
    Cond771484* mObj;
    bool (Cond771484::*mFn)();
    u64 mUnk18;
};

// the system the 0xD0368513 entity keeps (+0xA8)
struct Item771484 {
    u8 _00[0x23624];
    u32 mId;  // 0x23624
};
struct ItemList771484 {
    s32 mCount;
    Item771484** mItems;
};
struct System771484 {
    ItemList771484* mItems;  // 0x00
    u8 _08[8];
    u32 mId;                 // 0x10
    u8 _14[0xBF0 - 0x14];
    u8 mList[1];             // 0xBF0
};

struct Mover771484 {
    u8 _00[0x20];
    Params771484* mParams;    // 0x20
    u8 _28[8];
    Config771484* mConfig;    // 0x30
    u8 _38[0x88 - 0x38];
    u32 mOwner;               // 0x88, 0xBCA078F7
    u8 _8C[4];
    u32 mMoved;               // 0x90, 0xA60A6693
    u8 _94[0xA0 - 0x94];
    u32 mSystem;              // 0xA0, 0xD0368513
    u8 _A4[0xC0 - 0xA4];
    u8 mMotion[0x570 - 0xC0]; // 0xC0
    s32 mConditionCount;      // 0x570
    Condition771484* mConditions;  // 0x578
    u8 _580[0x5D8 - 0x580];
    u8 mUnk5D8[0x1C];         // 0x5D8
    u8 mLast[0x30];           // 0x5F4, a placement matrix
    u32 mId;                  // 0x624
    u8 _628[0x654 - 0x628];
    AudioVec3 mDir;           // 0x654
    f32 mTimer;               // 0x660
    f32 mUnk664;              // 0x664
    u8 _668[0x6FC - 0x668];
    u32 mKind;                // 0x6FC
    bool mAltUpdate;          // 0x700
    u8 _701[0x718 - 0x701];
    u8 mUnk718;               // 0x718
    u8 _719[0x760 - 0x719];
    TrackSlot771484 mNoTrack; // 0x760
    s32 mTrackCount;          // 0x770
    TrackSlot771484* mTracks; // 0x778
    s32 mTrack;               // 0x780
    u8 _784[0x7FC - 0x784];
    u32 mOwnerFlags;          // 0x7FC
};
static_assert(__builtin_offsetof(Mover771484, mLast) == 0x5F4);
static_assert(__builtin_offsetof(Mover771484, mOwnerFlags) == 0x7FC);

struct Owner771484 {
    u8 _00[0x2E8];
    void** mUpdater;  // 0x2E8
    u8 _2F0[0x344 - 0x2F0];
    u8 mFlags;        // 0x344
};

[[gnu::always_inline]] inline Track771484* CurrentTrack771484(Mover771484* self) {
    s32 i = self->mTrack;
    TrackSlot771484* slot = i < self->mTrackCount && i > -1 ? &self->mTracks[i] : &self->mNoTrack;
    return slot->mTrack;
}

[[gnu::always_inline]] inline bool IsFinite771484(f32 v) {
    return (__builtin_bit_cast(u32, v) & 0x7F800000) != 0x7F800000;
}

[[gnu::always_inline]] inline AudioVec3 Translation771484(const Placement771484* p) {
    return {p->m[0][3], p->m[1][3], p->m[2][3]};
}

void UpdateMover771484(Mover771484* self, EntityWorld* world, u32 mode, void* arg, f32 dt) __asm__("fn_7100771484");
void UpdateMover771484(Mover771484* self, EntityWorld* world, u32 mode, void* arg, f32 dt) {  // hot
    Owner771484* owner = (Owner771484*)FindTypedEntityOnce(world, self->mOwner, 0xBCA078F7);
    if (mode == 1) {
        if (!(__builtin_fabsf(self->mConfig->mScale - 1.0f) < kEpsilon771484))
            ResetOwner315EF0(*owner->mUpdater);
        if (self->mTimer > 0.0f) {
            Track771484* t = CurrentTrack771484(self);
            if (t && !t->IsRunning())
                goto stopped;
            for (s32 i = 0; i < self->mConditionCount; i++) {
                Condition771484& c = self->mConditions[i];
                if (!(c.mObj->*c.mFn)())
                    goto stopped;
            }
            {
                AudioVec3 pos = Translation771484(self->mParams->mPlacement);
                f32 left = self->mTimer;
                f32 step = CurrentTrack771484(self)->Speed(self->mMotion) * dt;
                step = step / CurrentTrack771484(self)->Length();
                f32 move = left - step >= 0.0f ? step : left;
                self->mTimer = self->mTimer - move;
                if (EntityBase* e = FindTypedEntityOnce(world, self->mMoved, 0xA60A6693)) {
                    AudioVec3 p = {pos.x + Product(move, self->mDir.x), pos.y + Product(move, self->mDir.y),
                                   pos.z + Product(move, self->mDir.z)};
                    MoveTo89E38(e, world, &p);
                }
                goto check;
            }
        }
    stopped:
        self->mTimer = 0.0f;
    check:
        if (self->mConfig->mCheck && !(owner->mFlags & 5)) {
            if (EntityBase* e = FindTypedEntityOnce(world, self->mSystem, 0xD0368513)) {
                AudioVec3 pos = self->mParams->mPlacement->mPosition;
                u32 out = 0;
                System771484* sys = *(System771484**)((u8*)e + 0xA8);
                u32 id = sys->mId;
                if (id != 0xFFFFFFFF) {
                    ItemList771484* list = sys->mItems;
                    for (s32 i = 0; i < list->mCount; i++) {
                        Item771484* item = list->mItems[i];
                        if (item->mId == id) {
                            if (!Query19FB2C(sys, item, &pos, &out, sys->mList, 1, 0, 0.0f))
                                goto update;
                            break;
                        }
                    }
                }
                owner->mFlags = (owner->mFlags & 0xFC) | 1;
            }
        }
    } else if (mode == 2) {
        self->mUnk718 = 0xFF;
        self->mUnk664 = *(f32*)(*(u8**)((u8*)world + 0x6F0268) + 0xA4);
        u32 flags = self->mOwnerFlags;
        u8 cur = owner->mFlags;
        if (flags != ((cur | cur >> 2) & 3))
            owner->mFlags = (cur & ~3) | (flags & 3);
    } else if (mode == 0) {
        self->mUnk718 = 0;
        self->mDir = {};
        self->mTimer = 0.0f;
        self->mOwnerFlags = owner->mFlags & 3;
        owner->mFlags = (owner->mFlags & 0xFC) | (AtStart771C64(self) & 1);
        bool aim = false;
        Rail771D14* rail = FindRail771D14(self->mParams, world);
        if (!rail || rail->mState != 2) {
            Track771484* t = CurrentTrack771484(self);
            if (t && t->StartsAt(self->mId) && !self->mAltUpdate)
                aim = true;
        }
        if (!aim && !AtStart771C64(self))
            goto update;
        {
            Placement771484* placement = self->mParams->mPlacement;
            AudioVec3 pos = Translation771484(placement);
            if (aim) {
                AudioVec3 v = CurrentTrack771484(self)->FirstStep(world, self->mId, self->mUnk5D8, self->mMotion,
                                                                  placement, self->mLast, self);
                if (v.x != 0.0f || v.y != 0.0f || v.z != 0.0f) {
                    if (EntityBase* e = FindTypedEntityOnce(world, self->mMoved, 0xA60A6693)) {
                        AudioVec3 target = {pos.x + v.x, pos.y + v.y, pos.z + v.z};
                        Matrix34_771484 m = LookAt771484(&pos, &target, &kUnitY771484, 1.9073486e-06f);
                        SetAttachTransform216650((Attachment216650*)e, (World216650*)world, (const Mtx216650*)&m,
                                                 1, 0, {});
                    }
                }
            }
            if (AtStart771C64(self)) {
                const Matrix34_771484* last = (const Matrix34_771484*)self->mLast;
                AudioVec3 d = {pos.x - last->m[0][3], pos.y - last->m[1][3], pos.z - last->m[2][3]};
                AudioVec3 dir;
                if (IsFinite771484(d.x) && IsFinite771484(d.y) && IsFinite771484(d.z) &&
                    d.x * d.x + d.y * d.y + d.z * d.z >= kMinLengthSq771484)
                    dir = Normalized(&d);
                else
                    dir = {-placement->m[0][2], -placement->m[1][2], -placement->m[2][2]};
                self->mDir = dir;
                self->mTimer = CurrentTrack771484(self)->Speed(self->mMotion);
            }
            CopyBytes771484(self->mLast, kIdentity771484, 0x30);
        }
    }
update:
    if (self->mAltUpdate) {
        EntityBase* e = world->mEntries[self->mOwner & 0x1FFFF].mEntity;
        e->GetTypeId();
        UpdateOwner191968(*((Owner771484*)e)->mUpdater, world, mode, arg, self->mKind, dt);
    } else {
        EntityBase* e = world->mEntries[self->mOwner & 0x1FFFF].mEntity;
        e->GetTypeId();
        UpdateOwner315BF4(((Owner771484*)e)->mUpdater, world, mode, arg, dt);
    }
}

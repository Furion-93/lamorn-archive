// Per-frame update of an actor's slot state (0x7100F7F214). A pending reset (+0x556) restarts the current
// action. While engaged (+0x54F) the clock (+0x4F0) runs and, when the action allows it, the target's entries
// from +0x394 on are checked: one whose requirement is set or missing, or whose record is gone or disabled, makes
// the actor leave (Fn_710050EB38 with 0); otherwise it leaves (with 1) when out of reach of its anchor or too far
// from the listener. Disengaged, a pending removal (+0x514) takes its id (+0x500) out of a world list once the time
// is up. Then the cooldown and the action time advance, the action ticks, and an engaged actor whose mover's body
// moves slowly is pushed off the steep things it touches (after +0x4E4 has built up) through its
// attachment (+0xD0). Names are guesses.
#include "audio/AudioVec.h"
#include "game/EntityWorld.h"
#include "physics/Physics.h"
#include "util/Product.h"

extern const f32 kRemoveDelay __asm__("g_71013BE780");
extern const f32 kCooldownCap __asm__("g_71013BEC88");
extern const f32 kSpeedEps __asm__("g_71013BEEAC");
extern const f32 kPushStep __asm__("g_71013BEA10");
extern const f32 kSlopeMin __asm__("g_71013BE8B0");  // minus the cosine of 45 degrees
extern const f32 kPushDelay __asm__("g_71013BEA00");
extern const f32 kAnchorRange2 __asm__("g_71013BEBF0");
extern const u32 kSkipMaskA __asm__("g_7101827618");
extern const u32 kSkipMaskB __asm__("g_7101827610");

struct Action {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual void V28();
    virtual void Reset(EntityWorld* world);  // +0x30
    virtual void V38();
    virtual void V40();
    virtual void V48();
    virtual void Tick(EntityWorld* world, f32 dt);  // +0x50
    virtual void V58();
    virtual void V60();
    virtual void V68();
    virtual bool CanAct();      // +0x70
    virtual bool CanActLate();  // +0x78
    virtual void V80();
    virtual void V88();
    virtual void V90();
    virtual void V98();
    virtual void VA0();
    virtual void VA8();
    virtual bool IsBusy();  // +0xB0
};
struct ActionSlot {
    Action* mAction;
    u64 mUnk08;
};

using phys::Vec3;

struct Pose {
    u8 mUnk00[0x3C];
    Vec3 mPos;  // 0x3C
};
struct Owner {
    u8 mUnk00[0x38];
    Pose* mPose;  // 0x38
};
struct Config {
    u8 mUnk00[0x12E];
    u8 mPushOut;  // 0x12E
};

struct SlotWorld11F7A8;
struct SlotEntity11F7A8;
struct SlotUser11F7A8 {
    bool IsItemUsable(SlotWorld11F7A8* world, SlotEntity11F7A8* entity);
};
struct Actor11F8E0;
bool AtLimit(Actor11F8E0* actor, EntityWorld* world)
    __asm__("_Z13AtLimit11F8E0P11Actor11F8E0P11EntityWorld");

struct Actor {
    u8 mUnk00[0x20];
    Owner* mOwner;  // 0x20
    u8 mUnk28[0x8];
    Config* mConfig;  // 0x30
    u8 mUnk38[0xC8 - 0x38];
    u32 mCooldownHandle;  // 0xC8
    u8 mUnkCC[0x4];
    u32 mAttachHandle;  // 0xD0
    u8 mUnkD4[0x8];
    u32 mTargetHandle;  // 0xDC
    u32 mMoverHandle;   // 0xE0
    u8 mUnkE4[0x14];
    ActionSlot* mActions;  // 0xF8
    s32 mCurAction;        // 0x100
    u8 mUnk104[0x170 - 0x104];
    SlotUser11F7A8 mSlotUser;  // 0x170
    u8 mUnk171[0x218 - 0x171];
    Vec3 mListenPos;  // 0x218
    u8 mUnk224[0x394 - 0x224];
    s32 mFirstEntry;  // 0x394
    s32 mState;       // 0x398
    s32 mLock;        // 0x39C
    u8 mUnk3A0[0x3];
    u8 mHeld;  // 0x3A3
    u8 mUnk3A4[0x2];
    u8 mLocked;  // 0x3A6
    u8 mUnk3A7[0x410 - 0x3A7];
    Vec3 mAnchor;   // 0x410
    u8 mHasAnchor;  // 0x41C
    u8 mUnk41D[0x444 - 0x41D];
    f32 mSpeed;  // 0x444
    u8 mUnk448[0x48C - 0x448];
    f32 mCooldown;  // 0x48C
    u8 mUnk490[0xC];
    f32 mNow;         // 0x49C
    f32 mActionTime;  // 0x4A0
    u8 mUnk4A4[0x4E4 - 0x4A4];
    f32 mPushTime;  // 0x4E4
    u8 mUnk4E8[0x8];
    f32 mEngagedTime;  // 0x4F0
    u8 mUnk4F4[0xC];
    u32 mId;           // 0x500
    s32 mList;         // 0x504
    f32 mRemoveStart;  // 0x508
    u8 mUnk50C[0x8];
    u8 mRemovePending;  // 0x514
    u8 mUnk515[0x54F - 0x515];
    u8 mEngaged;       // 0x54F
    u8 mHoldCooldown;  // 0x550
    u8 mUnk551;
    u8 mPaused;  // 0x552
    u8 mActive;  // 0x553
    u8 mUnk554;
    u8 mCheckReach;    // 0x555
    u8 mResetPending;  // 0x556

    Action* Cur() { return mActions[mCurAction].mAction; }
};

// the target's entry list
struct Entry {
    u8 mUnk00[0x44];
    u32 mKey;     // 0x44
    u32 mRecord;  // 0x48
    u8 mUnk4C[0x58 - 0x4C];
};
struct EntryList {
    u8 mUnk00[0x18];
    s32 mCount;  // 0x18
    u8 mUnk1C[0x4];
    Entry mEntries[34];  // 0x20
    u8 mUnkBD0[0xBF0 - 0xBD0];
    u8 mFlags[4];  // 0xBF0
    u32 mIds[1];   // 0xBF4
};
struct ReqData {
    u8 mUnk00[0x610];
    u32 mSet;  // 0x610
};
struct Requirements1A0474 {
    u8 mUnk00[0x20];
    ReqData* mData;  // 0x20
    bool IsMissing(const u8* flags, const u32* ids) const;
};
Requirements1A0474* GetRequirements(Entry* entry) __asm__("Fn_7100543B08");

struct Record {
    u32 mId;
    u8 mUnk04[0x4A - 0x4];
    u8 mDisabled;  // 0x4A
    u8 mUnk4B[0x88 - 0x4B];
};
struct RecordSet {
    u32 mId;  // 0x23624 in its owner
    u8 mUnk04[0x8];
    s32 mCount;  // 0xC
    u8 mUnk10[0x4];
    Record* mRecords;  // 0x14
} __attribute__((packed, aligned(4)));
struct Registry {
    u8 mUnk00[0x1068];
    s32 mCount;  // 0x1068
    u8 mUnk106C[0x4];
    u8** mOwners;  // 0x1070
};
struct Clock {
    u8 mUnk00[0xA4];
    f32 mTime;  // 0xA4
};

// the world list the id is removed from
struct ListEntry {
    u32 mId;
    u32 mUnk04[4];
};
struct IdList {
    s32 mCount;
    u8 mUnk04[0x4];
    ListEntry* mData;
};
struct Lists {
    u8 mUnk00[0x338];
    IdList mLists[1];  // 0x338
};

struct Mover {
    u8 mUnk00[0x1C0];
    u32 mBlocked;  // 0x1C0
};
struct Rate {
    u8 mUnk00[0x7BC];
    f32 mRate;  // 0x7BC
};
struct CooldownSrc {
    u8 mUnk00[0x2E8];
    Rate** mRate;  // 0x2E8
};

struct WorldCtx {
    Registry* mRegistry;  // 0x6F0260
    Clock* mClock;        // 0x6F0268
    u8 mUnk10[0x48];
    phys::World* mPhysics;  // 0x6F02B8
};

struct Attachment;
struct World216650;
struct Mtx;
struct OptF32 {
    f32 value;
    bool has;
};
void SetAttachTransform(Attachment* self, World216650* world, const Mtx* src, u32 mode, u32 addOffset,
                        OptF32 param)
    // 0x7100216650
    __asm__("_Z24SetAttachTransform216650P16Attachment216650P11World216650PK9Mtx216650jj13OptF32_216650");
void Restart(Actor* self, EntityWorld* world, u64 mode) __asm__("Fn_71002BF228");
u64 Leave(Actor* self, EntityWorld* world, u64 mode, u64 a3, u32* id, f32 dt) __asm__("Fn_710050EB38");
f32 ListenerRange(SlotUser11F7A8* self, EntityWorld* world, EntityBase* user, const Vec3* pos,
                  f32 dt) __asm__("fn_71002BA11C");

static inline EntityBase* EntityAt(EntityWorld* world, u32 handle) {
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;
    e->GetTypeId();
    return e;
}

struct EntriesTarget {
    u8 _00[0xA8];
    EntryList* mEntries;  // 0xA8
};
struct GameTables {
    u8 _00[0x7F5D0];
    Lists* mLists;  // 0x7F5D0
};
struct SharedTables {
    u8 _00[0x8];
    GameTables* mTables;  // 0x08
};

[[gnu::always_inline]] static inline WorldCtx* CtxOf(EntityWorld* world) { return (WorldCtx*)((u8*)world + 0x6F0260); }

static inline f32 DistanceSq(const Vec3& a, const Vec3& b) {
    f32 dx = a.x - b.x;
    f32 dy = a.y - b.y;
    f32 dz = a.z - b.z;
    return dx * dx + dy * dy + dz * dz;
}

static inline bool IsAtLimit(Actor* self, EntityWorld* world) { return AtLimit((Actor11F8E0*)self, world); }

[[gnu::always_inline]] static inline bool CanLeave(Actor* self, EntityWorld* world) {
    if (!(self->mActive && self->Cur()->CanAct()) && !(self->mActive && self->Cur()->CanActLate()))
        return false;
    if (self->mHeld || (self->mLocked && self->mLock == 1))
        return false;
    EntityBase* target = EntityAt(world, self->mTargetHandle);
    return !self->mSlotUser.IsItemUsable((SlotWorld11F7A8*)world, (SlotEntity11F7A8*)target) && !self->mPaused &&
           !self->Cur()->IsBusy();
}

static inline RecordSet* FindRecordSet(const Registry* registry, u32 id) {
    for (s32 i = 0; i < registry->mCount; ++i) {
        RecordSet* set = (RecordSet*)(registry->mOwners[i] + 0x23624);
        if (set->mId == id)
            return set;
    }
    return nullptr;
}

static inline Record* FindRecord(RecordSet* set, u32 id) {
    for (s32 i = 0; i < set->mCount; ++i) {
        if (set->mRecords[i].mId == id)
            return &set->mRecords[i];
    }
    return nullptr;
}

// the entry's requirement is neither set nor missing and, if it has a key, its record is there and enabled
[[gnu::always_inline]] static inline bool IsEntryUsable(EntityWorld* world, EntityBase* target, Entry* entry) {
    if (Requirements1A0474* required = GetRequirements(entry)) {
        if (required->mData && required->mData->mSet)
            return false;
        EntryList* list = ((EntriesTarget*)target)->mEntries;
        if (required->IsMissing(list->mFlags, list->mIds))
            return false;
    }
    if (entry->mKey == 0xFFFFFFFF)
        return true;
    u32 id = entry->mRecord;
    if (id == 0xFFFFFFFF)
        return false;
    RecordSet* set = FindRecordSet(CtxOf(world)->mRegistry, id);
    Record* record = set ? FindRecord(set, id) : nullptr;
    return record && !record->mDisabled;
}

[[gnu::always_inline]] static inline bool AreEntriesUsable(Actor* self, EntityWorld* world, EntityBase* target) {
    EntryList* list = ((EntriesTarget*)target)->mEntries;
    for (s64 i = self->mFirstEntry; i < list->mCount; ++i) {
        if (!IsEntryUsable(world, target, &list->mEntries[i]))
            return false;
    }
    return true;
}

// too far from the anchor, or, after a second, from the listener
[[gnu::always_inline]] static inline bool IsOutOfReach(Actor* self, EntityWorld* world, EntityBase* target, f32 dt) {
    if (!self->mCheckReach)
        return true;
    if (!IsAtLimit(self, world) && self->mHasAnchor &&
        DistanceSq(self->mAnchor, self->mOwner->mPose->mPos) > kAnchorRange2)
        return true;
    if (IsAtLimit(self, world) || !(self->mEngagedTime >= 1.0f))
        return false;
    Vec3 pos = self->mOwner->mPose->mPos;
    f32 distanceSq = DistanceSq(self->mListenPos, pos);
    f32 range = ListenerRange(&self->mSlotUser, world, target, &pos, dt);
    return distanceSq > range * range;
}

[[gnu::always_inline]] static inline void UpdateEngaged(Actor* self, EntityWorld* world, f32 dt) {
    self->mNow = CtxOf(world)->mClock->mTime;
    self->mEngagedTime += dt;
    EntityBase* target = FindTypedEntityOnce(world, self->mTargetHandle, 0xD0368513);
    if (!CanLeave(self, world))
        return;
    bool isUsable = IsAtLimit(self, world) || self->mLock != 0 || AreEntriesUsable(self, world, target);
    if (!isUsable)
        Leave(self, world, 0, 0, &self->mId, dt);
    else if (IsOutOfReach(self, world, target, dt))
        Leave(self, world, 1, 0, &self->mId, dt);
}

// the last entries move up, their order stays
[[gnu::always_inline]] static inline void RemoveId(IdList* list, u32 id) {
    ListEntry* begin = list->mData;
    ListEntry* end = begin + list->mCount;
    ListEntry* it = begin;
    while (it != end && it->mId != id)
        ++it;
    if (it == end)
        return;
    s32 count = (s32)(((u8*)it - (u8*)begin) / sizeof(ListEntry));
    for (; it + 1 != list->mData + list->mCount; ++it, ++count)
        *it = it[1];
    list->mCount = count;
}

[[gnu::always_inline]] static inline void UpdateRemoval(Actor* self, EntityWorld* world) {
    if (!(self->mRemoveStart + kRemoveDelay < CtxOf(world)->mClock->mTime))
        return;
    Lists* lists = ((SharedTables*)world->mShared)->mTables->mLists;
    RemoveId(&lists->mLists[self->mList], self->mId);
    self->mRemovePending = 0;
}

// whether the body got less far in the last step than its speed says
[[gnu::always_inline]] static inline bool IsStuck(const phys::MotionState& motion, f32 speed, f32 dt) {
    const f64 *pos = motion.mPos, *last = motion.mLastPos, *origin = motion.mOrigin;
    f32 dx = (f32)(pos[0] - origin[0]) - (f32)(last[0] - origin[0]);
    f32 dy = (f32)(pos[1] - origin[1]) - (f32)(last[1] - origin[1]);
    f32 dz = (f32)(pos[2] - origin[2]) - (f32)(last[2] - origin[2]);
    f32 step = speed * dt;
    if (kPushStep - step < 0.0f)
        step = kPushStep;
    return dx * dx + dy * dy + dz * dz < step * step;
}

// what is too steep to stand on, but no ceiling
static inline bool IsSteep(const phys::Contact* contact) {
    u32 type = contact->mSurface.mType;
    if (type == phys::gSurfaceNotWalkableA.mType)
        return true;
    if (type == phys::gSurfaceWalkable.mType || type == phys::gSurfaceNotWalkableB.mType)
        return false;
    return contact->mNormal.y <= phys::kMinFloorUp && !(contact->mNormal.y < kSlopeMin);
}

[[gnu::always_inline]] static inline bool SumSteepNormals(phys::Body* body, AudioVec3* sum) {
    bool found = false;
    for (phys::ContactPair& pair : body->mNow.mHits.mContacts) {
        // here the sides are told apart by the entity
        const phys::Contact* contact = pair.mSides[0].mEntity != body->mEntity ? &pair.mSides[0] : &pair.mSides[1];
        if (contact->mSurface.mUnk10 & (kSkipMaskA | kSkipMaskB))
            continue;
        if (!IsSteep(contact))
            continue;
        sum->x += contact->mNormal.x;
        sum->y += contact->mNormal.y;
        sum->z += contact->mNormal.z;
        found = true;
    }
    return found;
}

// moves the attachment, with the body on it, a bit along the normal
[[gnu::always_inline]] static inline void PushOut(Actor* self, EntityWorld* world, const phys::MotionState& motion,
                                                  const AudioVec3& normal) {
    phys::Vec3 pos = motion.LocalPos();
    phys::Vec3 to = {Product(normal.x, kPushStep) + pos.x, Product(normal.y, kPushStep) + pos.y,
                     Product(normal.z, kPushStep) + pos.z};
    phys::Matrix pose = phys::ToMatrix(motion.mRot, to);
    Attachment* attachment = (Attachment*)EntityAt(world, self->mAttachHandle);
    SetAttachTransform(attachment, (World216650*)world, (const Mtx*)&pose, 1, 1, OptF32{});
}

// an actor that is stuck at something steep for a while is pushed off it
[[gnu::always_inline]] static inline void UpdatePushOut(Actor* self, EntityWorld* world, f32 dt) {
    Mover* mover = (Mover*)FindTypedEntityOnce(world, self->mMoverHandle, 0x21C57D2B);
    if (mover->mBlocked)
        return;
    phys::World* physics = CtxOf(world)->mPhysics;
    phys::Body* body = physics ? physics->Find(((EntityBase*)mover)->mLinkHandle) : nullptr;
    if (!body)
        return;
    AudioVec3 sum = {0.0f, 0.0f, 0.0f};
    if (__builtin_fabsf(self->mSpeed) < kSpeedEps || !IsStuck(body->mNow, self->mSpeed, dt) ||
        !SumSteepNormals(body, &sum)) {
        self->mPushTime = 0.0f;
        return;
    }
    self->mPushTime += dt;
    if (self->mPushTime < kPushDelay)
        return;
    AudioVec3 normal = {0.0f, 0.0f, 0.0f};
    if (CanNormalize(sum))
        normal = NormalizedInline(sum);
    if (normal.x != 0.0f || normal.y != 0.0f || normal.z != 0.0f)
        PushOut(self, world, body->mNow, normal);
}

void UpdateSlot(Actor* self, EntityWorld* world, f32 dt) __asm__("_Z10InitF7F214P9ObjF7F214Phf");  // 0x7100F7F214
void UpdateSlot(Actor* self, EntityWorld* world, f32 dt) {
    if (self->mResetPending) {
        Restart(self, world, 0);
        self->Cur()->Reset(world);
        self->mResetPending = 0;
    }
    if (self->mEngaged)
        UpdateEngaged(self, world, dt);
    else if (self->mRemovePending)
        UpdateRemoval(self, world);

    if (!(self->mHoldCooldown && self->mState == 1) && self->mActionTime < kCooldownCap) {
        CooldownSrc* source = (CooldownSrc*)EntityAt(world, self->mCooldownHandle);
        self->mCooldown += (*source->mRate)->mRate * dt;
    }
    self->mActionTime += dt;
    self->Cur()->Tick(world, dt);
    if (self->mEngaged && self->mConfig->mPushOut)
        UpdatePushOut(self, world, dt);
}

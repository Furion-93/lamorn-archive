// Per-frame update of an actor's slot state (0x7100F7F214). A pending reset (+0x556) restarts the current
// action. While engaged (+0x54F) the clock (+0x4F0) runs and, when the action allows it, the target's entries
// from +0x394 on are checked: one whose requirement is set or missing, or whose record is gone or disabled, makes
// the actor leave (Fn_710050EB38 with 0); otherwise it leaves (with 1) when out of reach of its anchor or too far
// from the listener. Disengaged, a pending removal (+0x514) takes its id (+0x500) out of a world list once the time
// is up. Then the cooldown and the action time advance, the action ticks, and an engaged actor whose mover's body
// moves slowly is pushed out of the floor/slope contacts it touches (after +0x4E4 has built up) through its
// attachment (+0xD0). Names are guesses.
#include "audio/AudioVec.h"
#include "game/EntityWorld.h"
#include "util/Product.h"

extern const f32 kRemoveDelayF7F214 __asm__("g_71013BE780");
extern const f32 kCooldownCapF7F214 __asm__("g_71013BEC88");
extern const f32 kSpeedEpsF7F214 __asm__("g_71013BEEAC");
extern const f32 kPushStepF7F214 __asm__("g_71013BEA10");
extern const f32 kSlopeMaxF7F214 __asm__("g_71013BE978");
extern const f32 kSlopeMinF7F214 __asm__("g_71013BE8B0");
extern const f32 kPushDelayF7F214 __asm__("g_71013BEA00");
extern const f32 kAnchorRange2F7F214 __asm__("g_71013BEBF0");
extern const u32 kSkipMaskAF7F214 __asm__("g_7101827618");
extern const u32 kSkipMaskBF7F214 __asm__("g_7101827610");
extern const u32 kKindFloorF7F214 __asm__("g_71019C3464");
extern const u32 kKindWallF7F214 __asm__("g_71019C343C");
extern const u32 kKindSlopeF7F214 __asm__("g_71019C3450");

struct ActionF7F214 {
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
struct ActionSlotF7F214 {
    ActionF7F214* mAction;
    u64 mUnk08;
};

struct Vec3F7F214 {
    f32 x, y, z;
};
struct PoseF7F214 {
    u8 mUnk00[0x3C];
    Vec3F7F214 mPos;  // 0x3C
};
struct OwnerF7F214 {
    u8 mUnk00[0x38];
    PoseF7F214* mPose;  // 0x38
};
struct ConfigF7F214 {
    u8 mUnk00[0x12E];
    u8 mPushOut;  // 0x12E
};

struct SlotWorld11F7A8;
struct SlotEntity11F7A8;
struct SlotUser11F7A8 {
    bool IsItemUsable(SlotWorld11F7A8* world, SlotEntity11F7A8* entity);
};
struct Actor11F8E0;
bool AtLimit11F8E0(Actor11F8E0* actor, EntityWorld* world);

struct ObjF7F214 {
    u8 mUnk00[0x20];
    OwnerF7F214* mOwner;  // 0x20
    u8 mUnk28[0x8];
    ConfigF7F214* mConfig;  // 0x30
    u8 mUnk38[0xC8 - 0x38];
    u32 mCooldownHandle;  // 0xC8
    u8 mUnkCC[0x4];
    u32 mAttachHandle;  // 0xD0
    u8 mUnkD4[0x8];
    u32 mTargetHandle;  // 0xDC
    u32 mMoverHandle;   // 0xE0
    u8 mUnkE4[0x14];
    ActionSlotF7F214* mActions;  // 0xF8
    s32 mCurAction;              // 0x100
    u8 mUnk104[0x170 - 0x104];
    SlotUser11F7A8 mSlotUser;  // 0x170
    u8 mUnk171[0x218 - 0x171];
    Vec3F7F214 mListenPos;  // 0x218
    u8 mUnk224[0x394 - 0x224];
    s32 mFirstEntry;  // 0x394
    s32 mState;       // 0x398
    s32 mLock;        // 0x39C
    u8 mUnk3A0[0x3];
    u8 mHeld;  // 0x3A3
    u8 mUnk3A4[0x2];
    u8 mLocked;  // 0x3A6
    u8 mUnk3A7[0x410 - 0x3A7];
    Vec3F7F214 mAnchor;  // 0x410
    u8 mHasAnchor;       // 0x41C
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
    u8 mEngaged;  // 0x54F
    u8 mHoldCooldown;  // 0x550
    u8 mUnk551;
    u8 mPaused;  // 0x552
    u8 mActive;  // 0x553
    u8 mUnk554;
    u8 mCheckReach;  // 0x555
    u8 mResetPending;  // 0x556

    ActionF7F214* Cur() { return mActions[mCurAction].mAction; }
};

// the target's entry list
struct EntryF7F214 {
    u8 mUnk00[0x44];
    u32 mKey;     // 0x44
    u32 mRecord;  // 0x48
    u8 mUnk4C[0x58 - 0x4C];
};
struct EntryListF7F214 {
    u8 mUnk00[0x18];
    s32 mCount;  // 0x18
    u8 mUnk1C[0x4];
    EntryF7F214 mEntries[34];  // 0x20
    u8 mUnkBD0[0xBF0 - 0xBD0];
    u8 mFlags[4];  // 0xBF0
    u32 mIds[1];   // 0xBF4
};
struct ReqDataF7F214 {
    u8 mUnk00[0x610];
    u32 mSet;  // 0x610
};
struct Requirements1A0474 {
    u8 mUnk00[0x20];
    ReqDataF7F214* mData;  // 0x20
    bool IsMissing(const u8* flags, const u32* ids) const;
};
Requirements1A0474* EntryRequirements543B08(EntryF7F214* entry) __asm__("Fn_7100543B08");

struct RecordF7F214 {
    u32 mId;
    u8 mUnk04[0x4A - 0x4];
    u8 mDisabled;  // 0x4A
    u8 mUnk4B[0x88 - 0x4B];
};
struct RecordSetF7F214 {
    u32 mId;  // 0x23624 in its owner
    u8 mUnk04[0x8];
    s32 mCount;  // 0xC
    u8 mUnk10[0x4];
    RecordF7F214* mRecords;  // 0x14
} __attribute__((packed, aligned(4)));
struct RegistryF7F214 {
    u8 mUnk00[0x1068];
    s32 mCount;    // 0x1068
    u8 mUnk106C[0x4];
    u8** mOwners;  // 0x1070
};
struct ClockF7F214 {
    u8 mUnk00[0xA4];
    f32 mTime;  // 0xA4
};

// the world list the id is removed from
struct ListEntryF7F214 {
    u32 mId;
    u32 mUnk04[4];
};
struct IdListF7F214 {
    s32 mCount;
    u8 mUnk04[0x4];
    ListEntryF7F214* mData;
};
struct ListsF7F214 {
    u8 mUnk00[0x338];
    IdListF7F214 mLists[1];  // 0x338
};

// the mover's body and its contacts
struct ContactSideF7F214 {
    u8 mUnk00[0x8];
    Vec3F7F214 mNormal;  // 0x8
    u8 mUnk14[0x8];
    u32 mKind;  // 0x1C
    u8 mUnk20[0xC];
    u32 mFlags;  // 0x2C
    u8 mUnk30[0x4];
    u32 mOwner;  // 0x34
    u8 mUnk38[0x10];
};
struct ContactF7F214 {
    ContactSideF7F214 mA;  // 0x0
    ContactSideF7F214 mB;  // 0x48
};
struct Vec3dF7F214 {
    f64 x, y, z;
};
struct BodyF7F214 {
    u32 mHandle;
    u32 mId;  // 0x4
    u8 mUnk08[0x20];
    Vec3dF7F214 mPos;  // 0x28
    f32 mRot[4];       // 0x40, w x y z
    Vec3dF7F214 mPrevPos;  // 0x50
    u8 mUnk68[0x120 - 0x68];
    Vec3dF7F214 mOrigin;  // 0x120
    u8 mUnk138[0x220 - 0x138];
    s32 mContactCount;  // 0x220
    u8 mUnk224[0xB40 - 0x224];
    ContactF7F214* mContacts;  // 0xB40
};
struct MoverF7F214 {
    u8 mUnk00[0x1C0];
    u32 mBlocked;  // 0x1C0
};
struct RateF7F214 {
    u8 mUnk00[0x7BC];
    f32 mRate;  // 0x7BC
};
struct CooldownSrcF7F214 {
    u8 mUnk00[0x2E8];
    RateF7F214** mRate;  // 0x2E8
};

struct WorldCtxF7F214 {
    RegistryF7F214* mRegistry;  // 0x6F0260
    ClockF7F214* mClock;        // 0x6F0268
    u8 mUnk10[0x48];
    RecordTable* mRecords;  // 0x6F02B8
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
void Restart2BF228(ObjF7F214* self, EntityWorld* world, u64 mode) __asm__("Fn_71002BF228");
u64 Leave50EB38(ObjF7F214* self, EntityWorld* world, u64 mode, u64 a3, u32* id, f32 dt) __asm__("Fn_710050EB38");
f32 ListenerTime2BA11C(SlotUser11F7A8* self, EntityWorld* world, EntityBase* user, const Vec3F7F214* pos, f32 dt)
    __asm__("fn_71002BA11C");

static inline EntityBase* EntityAt(EntityWorld* world, u32 handle) {
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;
    e->GetTypeId();
    return e;
}

void InitF7F214(ObjF7F214* self, u8* worldp, f32 dt) {
    EntityWorld* world = (EntityWorld*)worldp;
    WorldCtxF7F214* ctx = (WorldCtxF7F214*)(worldp + 0x6F0260);
    if (self->mResetPending) {
        Restart2BF228(self, world, 0);
        self->Cur()->Reset(world);
        self->mResetPending = 0;
    }
    if (self->mEngaged) {
        self->mNow = ctx->mClock->mTime;
        self->mEngagedTime += dt;
        EntityBase* target = FindTypedEntityOnce(world, self->mTargetHandle, 0xD0368513);
        u64 mode;
        if (!((self->mActive && self->Cur()->CanAct()) || (self->mActive && self->Cur()->CanActLate())) ||
            self->mHeld || (self->mLocked && self->mLock == 1))
            goto rest;
        if (self->mSlotUser.IsItemUsable((SlotWorld11F7A8*)world,
                                         (SlotEntity11F7A8*)EntityAt(world, self->mTargetHandle)) ||
            self->mPaused || self->Cur()->IsBusy())
            goto rest;
        if (!AtLimit11F8E0((Actor11F8E0*)self, world) && self->mLock == 0) {
            EntryListF7F214* list = *(EntryListF7F214**)((u8*)target + 0xA8);
            for (s64 i = self->mFirstEntry; i < list->mCount; ++i) {
                EntryF7F214* entry = &list->mEntries[i];
                Requirements1A0474* req = EntryRequirements543B08(entry);
                if (req) {
                    if (req->mData && req->mData->mSet) {
                        mode = 0;
                        goto leave;
                    }
                    EntryListF7F214* l = *(EntryListF7F214**)((u8*)target + 0xA8);
                    if (req->IsMissing(l->mFlags, l->mIds)) {
                        mode = 0;
                        goto leave;
                    }
                }
                if (entry->mKey == 0xFFFFFFFF)
                    continue;
                u32 id = entry->mRecord;
                if (id == 0xFFFFFFFF) {
                    mode = 0;
                    goto leave;
                }
                RegistryF7F214* reg = ctx->mRegistry;
                RecordSetF7F214* set = nullptr;
                for (s32 k = 0; k < reg->mCount; ++k) {
                    RecordSetF7F214* s = (RecordSetF7F214*)(reg->mOwners[k] + 0x23624);
                    if (s->mId == id) {
                        set = s;
                        break;
                    }
                }
                if (!set) {
                    mode = 0;
                    goto leave;
                }
                RecordF7F214* rec = nullptr;
                for (s32 k = 0; k < set->mCount; ++k) {
                    if (set->mRecords[k].mId == id) {
                        rec = &set->mRecords[k];
                        break;
                    }
                }
                if (!rec || rec->mDisabled) {
                    mode = 0;
                    goto leave;
                }
            }
        }
        if (!self->mCheckReach)
            goto leave1;
        if (!AtLimit11F8E0((Actor11F8E0*)self, world) && self->mHasAnchor) {
            Vec3F7F214 p = self->mOwner->mPose->mPos;
            f32 dx = self->mAnchor.x - p.x;
            f32 dy = self->mAnchor.y - p.y;
            f32 dz = self->mAnchor.z - p.z;
            if (dx * dx + dy * dy + dz * dz > kAnchorRange2F7F214)
                goto leave1;
        }
        if (AtLimit11F8E0((Actor11F8E0*)self, world) || !(self->mEngagedTime >= 1.0f))
            goto rest;
        {
            Vec3F7F214 pos = self->mOwner->mPose->mPos;
            f32 dx = self->mListenPos.x - pos.x;
            f32 dy = self->mListenPos.y - pos.y;
            f32 dz = self->mListenPos.z - pos.z;
            f32 d2 = dx * dx + dy * dy + dz * dz;
            f32 t = ListenerTime2BA11C(&self->mSlotUser, world, target, &pos, dt);
            if (!(d2 > t * t))
                goto rest;
        }
    leave1:
        mode = 1;
    leave:
        Leave50EB38(self, world, mode, 0, &self->mId, dt);
    } else if (self->mRemovePending) {
        if (self->mRemoveStart + kRemoveDelayF7F214 < ctx->mClock->mTime) {
            ListsF7F214* lists = *(ListsF7F214**)(*(u8**)(*(u8**)(worldp + 0x10) + 8) + 0x7F5D0);
            IdListF7F214* l = &lists->mLists[self->mList];
            ListEntryF7F214* begin = l->mData;
            ListEntryF7F214* end = begin + l->mCount;
            ListEntryF7F214* it = begin;
            for (; it != end; ++it)
                if (it->mId == self->mId)
                    break;
            if (it != end) {
                s32 n = (s32)(((u8*)it - (u8*)begin) / 0x14);
                for (ListEntryF7F214* p = it; p + 1 != l->mData + l->mCount; ++p, ++n)
                    *p = p[1];
                l->mCount = n;
            }
            self->mRemovePending = 0;
        }
    }
rest:
    if (!(self->mHoldCooldown && self->mState == 1) && self->mActionTime < kCooldownCapF7F214) {
        CooldownSrcF7F214* src = (CooldownSrcF7F214*)EntityAt(world, self->mCooldownHandle);
        self->mCooldown += (*src->mRate)->mRate * dt;
    }
    self->mActionTime += dt;
    self->Cur()->Tick(world, dt);
    if (!self->mEngaged || !self->mConfig->mPushOut)
        return;
    MoverF7F214* mover = (MoverF7F214*)FindTypedEntityOnce(world, self->mMoverHandle, 0x21C57D2B);
    if (mover->mBlocked)
        return;
    RecordTable* rt = ctx->mRecords;
    if (!rt)
        return;
    u32 h = ((EntityBase*)mover)->mLinkHandle;
    if (h == 0xFFFFFFFF)
        return;
    BodyF7F214* body = (BodyF7F214*)rt->mRecords[h & 0x7FF];
    if (!body || body->mHandle != h)
        return;
    f32 speed = self->mSpeed;
    if (__builtin_fabsf(speed) < kSpeedEpsF7F214) {
        self->mPushTime = 0.0f;
        return;
    }
    f32 dx = (f32)(body->mPos.x - body->mOrigin.x) - (f32)(body->mPrevPos.x - body->mOrigin.x);
    f32 dy = (f32)(body->mPos.y - body->mOrigin.y) - (f32)(body->mPrevPos.y - body->mOrigin.y);
    f32 dz = (f32)(body->mPos.z - body->mOrigin.z) - (f32)(body->mPrevPos.z - body->mOrigin.z);
    f32 step = speed * dt;
    if (kPushStepF7F214 - step < 0.0f)
        step = kPushStepF7F214;
    if (dx * dx + dy * dy + dz * dz >= step * step) {
        self->mPushTime = 0.0f;
        return;
    }
    s32 count = body->mContactCount;
    if (count == 0) {
        self->mPushTime = 0.0f;
        return;
    }
    AudioVec3 sum = {0.0f, 0.0f, 0.0f};
    bool found = false;
    for (ContactF7F214* c = body->mContacts; c != body->mContacts + count; ++c) {
        ContactSideF7F214* s = c->mA.mOwner != body->mId ? &c->mA : &c->mB;
        if (s->mFlags & (kSkipMaskAF7F214 | kSkipMaskBF7F214))
            continue;
        u32 kind = s->mKind;
        if (kind != kKindFloorF7F214) {
            if (kind == kKindWallF7F214 || kind == kKindSlopeF7F214)
                continue;
            if (!(s->mNormal.y <= kSlopeMaxF7F214) || s->mNormal.y < kSlopeMinF7F214)
                continue;
        }
        sum.x += s->mNormal.x;
        sum.y += s->mNormal.y;
        sum.z += s->mNormal.z;
        found = true;
    }
    if (!found) {
        self->mPushTime = 0.0f;
        return;
    }
    self->mPushTime += dt;
    if (self->mPushTime < kPushDelayF7F214)
        return;
    AudioVec3 n = {0.0f, 0.0f, 0.0f};
    if (CanNormalize(sum))
        n = NormalizedInline(sum);
    if (n.x == 0.0f && n.y == 0.0f && n.z == 0.0f)
        return;
    f32 k = kPushStepF7F214;
    f32 w = body->mRot[0], x = body->mRot[1], y = body->mRot[2], z = body->mRot[3];
    f32 x2 = x + x, y2 = y + y, z2 = z + z;
    f32 xx = x * x2, yy = y * y2, zz = z * z2;
    f32 xy = x2 * y, xz = x2 * z, yz = y2 * z;
    f32 wx = w * x2, wy = w * y2, wz = w * z2;
    f32 m[12];
    m[0] = 1.0f - yy - zz;
    m[1] = xy - wz;
    m[2] = xz + wy;
    m[3] = Product(n.x, k) + (f32)(body->mPos.x - body->mOrigin.x);
    m[4] = xy + wz;
    m[5] = 1.0f - xx - zz;
    m[6] = yz - wx;
    m[7] = Product(n.y, k) + (f32)(body->mPos.y - body->mOrigin.y);
    m[8] = xz - wy;
    m[9] = wx + yz;
    m[10] = 1.0f - xx - yy;
    m[11] = Product(n.z, k) + (f32)(body->mPos.z - body->mOrigin.z);
    Attachment216650* att = (Attachment216650*)EntityAt(world, self->mAttachHandle);
    SetAttachTransform216650(att, (World216650*)world, (const Mtx216650*)m, 1, 1, OptF32_216650{});
}

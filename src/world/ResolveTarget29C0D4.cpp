// The transform an entry of an object's table targets: the target is the object itself, its linked
// entity, the first matching or the nearest of a list of id/handle references; the transform comes from
// the target's component of type kTypeInteractionUser when there is one, else from the target, and is
// optionally pushed towards the linked entity on the horizontal plane. Names are guesses.
#include "audio/SoundShape.h"
#include "game/ComponentState.h"
#include "game/ComponentTypes.h"
#include "game/EntityLookup.h"
#include "game/EntityWorld.h"
#include "game/ParamDefault.h"
#include "math/Functions.h"
#include "math/Normalize.h"
#include "math/Numbers.h"
#include "math/Types.h"
#include "unk/ParamSet.h"
#include "util/Product.h"
#include "world/EntityPlace.h"
#include "world/GuidHandleMap.h"

u32 FindGuidHandle(const GuidHandleMap* map, const GuidKey* key);  // 0x710029C6A8

extern u32 gTargetRefKind __asm__("g_71018BC1C0");  // 0x71018BC1C0, the reference kind that is searched

Matrix34 EntityXform(EntityBase* e, EntityWorld* world) __asm__("Fn_710029C62C");  // 0x710029C62C

static inline ParamSet* TargetOf(EntityBase* e) { return e->mParams; }

struct RefOwner {
    u8 _00[8];
    u32 mId;  // 0x08
};

// 0x30 bytes
struct Ref {
    u32 mKind;         // 0x00
    u32 mGuid[4];      // 0x04
    u32 mHandle;       // 0x14
    RefOwner* mOwner;  // 0x18
    u8 _20[0x10];
};

struct RefList {
    u8 _00[0x50];
    s32 mCount;   // 0x50
    Ref* mItems;  // 0x58
};

// 0x1D8 bytes
struct Entry {
    u8 _000[0x198];
    s32 mMode;     // 0x198
    u8 _19C[0x1A4 - 0x19C];
    f32 mPush;     // 0x1A4
    u8 _1A8[0x1D8 - 0x1A8];
};

struct EntryTable {
    u8 _00[0x18];
    s32 mCount;       // 0x18
    Entry* mEntries;  // 0x20
};

struct Self {
    u8 _000[0x10];
    RefList* mRefs;      // 0x10
    u8 _018[8];
    ParamSet* mTarget;     // 0x20
    u8 _028[8];
    EntryTable* mTable;  // 0x30
    u8 _038[0x25C - 0x38];
    u32 mOwnerId;        // 0x25C
    u8 _260[0x278 - 0x260];
    u32 mLinkHandle;     // 0x278
    u8 _27C[4];
    s32 mMode;           // 0x280
    u8 mModeSet;         // 0x284
    u8 _285[3];
    f32 mPush;           // 0x288
    u8 mPushSet;         // 0x28C
};

// the target behind a reference: an alive entity whose object is active
static inline ParamSet* RefTarget(EntityWorld* world, const Ref* ref) {
    struct {
        u32 guid[4];
        u32 handle;
    } key;
    __builtin_memcpy(&key, ref->mGuid, sizeof(key));
    u32 h = key.handle;
    if (h == kNullHandle) {
        h = FindGuidHandle((const GuidHandleMap*)world->mObjectTable, (const GuidKey*)&key);
        if (h == kNullHandle)
            return nullptr;
    }
    EntityBase* e = world->mEntries[SlotOf(h)].mEntity;
    if (!IsAliveAs(e, h))
        return nullptr;
    ParamSet* t = TargetOf(e);
    if (!t || !IsActiveState(t->mFlags))
        return nullptr;
    return t;
}

bool ResolveTarget(Self* self, EntityWorld* world, s32 index, Matrix34* out)
    __asm__("_Z19ResolveTarget29C0D4P10Self29C0D4P11EntityWorldiP11Xform29C0D4");  // 0x710029C0D4

// M: 0x584 vs 0x558 bytes; loop and block shapes of the reference search differ
// 0x710029C0D4
bool ResolveTarget(Self* self, EntityWorld* world, s32 index, Matrix34* out) {
    if (index < 0)
        return false;
    EntryTable* table = self->mTable;
    if (table->mCount <= index)
        return false;
    Entry* entries = table->mEntries;
    s32 mode = self->mModeSet ? self->mMode : entries[(u32)index].mMode;
    ParamSet* target;
    if (mode == 0) {
        target = self->mTarget;
    } else if ((u32)(mode - 2) < 2) {
        ParamSet* from = nullptr;
        if (EntityBase* e = FindLiveEntity(world, self->mLinkHandle))
            from = TargetOf(e);
        if (!from)
            from = self->mTarget;
        RefList* refs = self->mRefs;
        s32 n = refs->mCount;
        if (n == 0)
            return false;
        Ref* ref = refs->mItems;
        Ref* end = ref + n;
        u32 kind = gTargetRefKind;
        u32 owner = self->mOwnerId;
        if (mode == 2) {
            for (;; ++ref) {
                if (ref == end)
                    return false;
                if (ref->mKind != kind || ref->mOwner->mId != owner)
                    continue;
                if ((target = RefTarget(world, ref)) != nullptr)
                    break;
            }
        } else {
            const EntityPlace* o = from->mPlace;
            f32 ox = o->mPosition.x, oy = o->mPosition.y, oz = o->mPosition.z;
            f32 best = kMaxFloat;
            target = nullptr;
            for (; ref != end; ++ref) {
                if (ref->mKind != kind || ref->mOwner->mId != owner)
                    continue;
                ParamSet* t = RefTarget(world, ref);
                if (!t)
                    continue;
                const EntityPlace* x = t->mPlace;
                f32 dx = x->mPosition.x - ox;
                f32 dy = x->mPosition.y - oy;
                f32 dz = x->mPosition.z - oz;
                f32 d = dx * dx + dy * dy + dz * dz;
                if (d < best) {
                    best = d;
                    target = t;
                }
            }
        }
    } else if (mode == 1) {
        EntityBase* e = FindLiveEntity(world, self->mLinkHandle);
        if (!e)
            return false;
        target = TargetOf(e);
    } else {
        return false;
    }
    if (!target)
        return false;
    EntityBase* linked = FindTypedEntity(world, target->Find(kTypeInteractionUser),
                                         kTypeInteractionUser);
    if (linked) {
        Matrix34 x = EntityXform(linked, world);
        __builtin_memcpy(out, &x, sizeof(x));
    } else {
        __builtin_memcpy(out, target->mPlace, sizeof(Matrix34));
    }
    f32 push = self->mPushSet ? self->mPush : entries[(u32)index].mPush;
    if (push > 0.0f) {
        if (EntityBase* e = FindLiveEntity(world, self->mLinkHandle)) {
            if (ParamSet* t = TargetOf(e)) {
                const EntityPlace* x = t->mPlace;
                AudioVec3 v;
                v.x = x->mPosition.x - out->m[0][3];
                v.y = 0.0f;
                v.z = x->mPosition.z - out->m[2][3];
                if (CanNormalizeVec(&v)) {
                    NormalizeInPlace(&v);
                    out->m[0][3] += Product(push, v.x);
                    out->m[1][3] += Product(push, v.y);
                    out->m[2][3] += Product(push, v.z);
                }
            }
        }
    }
    return true;
}

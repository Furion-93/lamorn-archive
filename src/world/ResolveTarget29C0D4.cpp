// The transform an entry of an object's table targets: the target is the object itself, its linked
// entity, the first matching or the nearest of a list of id/handle references; the transform comes from
// the target's parameter-linked entity (0x81718106) when there is one, else from the target, and is
// optionally pushed towards the linked entity on the horizontal plane. Names are guesses.
#include "game/EntityWorld.h"
#include "world/GuidHandleMap.h"
#include "audio/SoundShape.h"
#include "util/Product.h"

u32 FindGuidHandle(const GuidHandleMap* map, const GuidKey* key);  // 0x710029C6A8
bool CanNormalizeVec(const AudioVec3* v);                          // 0x7100490D48
void NormalizeInPlace66BAEC(AudioVec3* v);                          // 0x710066BAEC

extern const u32 kParamDefault;     // 0x71013CE3C0, returned for a missing name
extern u32 g_71018BC1C0;            // 0x71018BC1C0, the reference kind that is searched

struct Xform29C0D4 {
    f32 m[3][4];  // translation in column 3
};

// what mXform points to: the matrix, and the position again behind it
struct Pose29C0D4 {
    Xform29C0D4 mMatrix;  // 0x00
    u8 _30[0xC];
    f32 mPos[3];          // 0x3C
};

Xform29C0D4 EntityXform29C62C(EntityBase* e, EntityWorld* world) __asm__("Fn_710029C62C");  // 0x710029C62C

struct Params29C0D4 {
    u8 _00[0xB0];
    u32* mValues;  // 0xB0
    u8 _B8[0xE8 - 0xB8];
    s32 mCount;    // 0xE8
    u32* mKeys;    // 0xF0

    u32 Get(u32 key) const {
        const u32* result = &kParamDefault;
        const u32* end = mKeys + mCount;
        const u32* it = mKeys;
        for (; it != end; ++it)
            if (*it == key)
                break;
        if (it != end)
            result = &mValues[it - mKeys];
        return *result;
    }
};

struct Target29C0D4 {
    u8 _00[0x1C];
    u8 mKind;               // 0x1C, kinds 0xD8..0xDF are targets
    u8 _1D[0x38 - 0x1D];
    Pose29C0D4* mXform;     // 0x38
    // its parameters (Params29C0D4) share the object's offsets
};

static inline Target29C0D4* TargetOf(EntityBase* e) { return *(Target29C0D4**)((u8*)e + 0x20); }

struct RefOwner29C0D4 {
    u8 _00[8];
    u32 mId;  // 0x08
};

// 0x30 bytes
struct Ref29C0D4 {
    u32 mKind;                // 0x00
    u32 mGuid[4];             // 0x04
    u32 mHandle;              // 0x14
    RefOwner29C0D4* mOwner;   // 0x18
    u8 _20[0x10];
};

struct RefList29C0D4 {
    u8 _00[0x50];
    s32 mCount;          // 0x50
    Ref29C0D4* mItems;   // 0x58
};

// 0x1D8 bytes
struct Entry29C0D4 {
    u8 _000[0x198];
    s32 mMode;     // 0x198
    u8 _19C[0x1A4 - 0x19C];
    f32 mPush;     // 0x1A4
    u8 _1A8[0x1D8 - 0x1A8];
};

struct EntryTable29C0D4 {
    u8 _00[0x18];
    s32 mCount;            // 0x18
    Entry29C0D4* mEntries; // 0x20
};

struct Self29C0D4 {
    u8 _000[0x10];
    RefList29C0D4* mRefs;      // 0x10
    u8 _018[8];
    Target29C0D4* mTarget;     // 0x20
    u8 _028[8];
    EntryTable29C0D4* mTable;  // 0x30
    u8 _038[0x25C - 0x38];
    u32 mOwnerId;              // 0x25C
    u8 _260[0x278 - 0x260];
    u32 mLinkHandle;           // 0x278
    u8 _27C[4];
    s32 mMode;                 // 0x280
    u8 mModeSet;               // 0x284
    u8 _285[3];
    f32 mPush;                 // 0x288
    u8 mPushSet;               // 0x28C
};

static inline EntityBase* Alive(EntityWorld* world, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    return FindAliveEntity(world, handle);
}

// the target behind a reference: an alive entity whose object is of a target kind
static inline Target29C0D4* RefTarget(EntityWorld* world, const Ref29C0D4* ref) {
    struct {
        u32 guid[4];
        u32 handle;
    } key;
    __builtin_memcpy(&key, ref->mGuid, sizeof(key));
    u32 h = key.handle;
    if (h == 0xFFFFFFFF) {
        h = FindGuidHandle((const GuidHandleMap*)((u8*)world + 0x38), (const GuidKey*)&key);
        if (h == 0xFFFFFFFF)
            return nullptr;
    }
    EntityBase* e = world->mEntries[h & 0x1FFFF].mEntity;
    if (!e || e->mHandle != h || (e->mFlags & 6) != 2)
        return nullptr;
    Target29C0D4* t = TargetOf(e);
    if (!t || (t->mKind & 0xF8) != 0xD8)
        return nullptr;
    return t;
}

bool ResolveTarget29C0D4(Self29C0D4* self, EntityWorld* world, s32 index, Xform29C0D4* out);  // 0x710029C0D4

// M: 0x584 vs 0x558 bytes; loop and block shapes of the reference search differ
// 0x710029C0D4
bool ResolveTarget29C0D4(Self29C0D4* self, EntityWorld* world, s32 index, Xform29C0D4* out) {
    if (index < 0)
        return false;
    EntryTable29C0D4* table = self->mTable;
    if (table->mCount <= index)
        return false;
    Entry29C0D4* entries = table->mEntries;
    s32 mode = self->mModeSet ? self->mMode : entries[(u32)index].mMode;
    Target29C0D4* target;
    if (mode == 0) {
        target = self->mTarget;
    } else if ((u32)(mode - 2) < 2) {
        Target29C0D4* from = nullptr;
        if (EntityBase* e = Alive(world, self->mLinkHandle))
            from = TargetOf(e);
        if (!from)
            from = self->mTarget;
        RefList29C0D4* refs = self->mRefs;
        s32 n = refs->mCount;
        if (n == 0)
            return false;
        Ref29C0D4* ref = refs->mItems;
        Ref29C0D4* end = ref + n;
        u32 kind = g_71018BC1C0;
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
            const Pose29C0D4* o = from->mXform;
            f32 ox = o->mPos[0], oy = o->mPos[1], oz = o->mPos[2];
            f32 best = 3.40282347e+38f;
            target = nullptr;
            for (; ref != end; ++ref) {
                if (ref->mKind != kind || ref->mOwner->mId != owner)
                    continue;
                Target29C0D4* t = RefTarget(world, ref);
                if (!t)
                    continue;
                const Pose29C0D4* x = t->mXform;
                f32 dx = x->mPos[0] - ox;
                f32 dy = x->mPos[1] - oy;
                f32 dz = x->mPos[2] - oz;
                f32 d = dx * dx + dy * dy + dz * dz;
                if (d < best) {
                    best = d;
                    target = t;
                }
            }
        }
    } else if (mode == 1) {
        EntityBase* e = Alive(world, self->mLinkHandle);
        if (!e)
            return false;
        target = TargetOf(e);
    } else {
        return false;
    }
    if (!target)
        return false;
    EntityBase* linked = FindTypedEntity(world, ((const Params29C0D4*)target)->Get(0x81718106), 0x81718106);
    if (linked) {
        Xform29C0D4 x = EntityXform29C62C(linked, world);
        __builtin_memcpy(out, &x, sizeof(x));
    } else {
        __builtin_memcpy(out, target->mXform, sizeof(Xform29C0D4));
    }
    f32 push = self->mPushSet ? self->mPush : entries[(u32)index].mPush;
    if (push > 0.0f) {
        if (EntityBase* e = Alive(world, self->mLinkHandle)) {
            if (Target29C0D4* t = TargetOf(e)) {
                const Pose29C0D4* x = t->mXform;
                AudioVec3 v;
                v.x = x->mPos[0] - out->m[0][3];
                v.y = 0.0f;
                v.z = x->mPos[2] - out->m[2][3];
                if (CanNormalizeVec(&v)) {
                    NormalizeInPlace66BAEC(&v);
                    out->m[0][3] += Product(push, v.x);
                    out->m[1][3] += Product(push, v.y);
                    out->m[2][3] += Product(push, v.z);
                }
            }
        }
    }
    return true;
}

// Teleport_CanTeleportFromCurrentPosition: whether a volume of the world's spatial tree contains the point: the leaf is
// found through the tree at +0x14AE0 (from its last node: kind 4 splits on x and z, kind 2 on y, kind 0 is a leaf with
// the volume list at +0x48, any other kind goes to child 0) unless the point is the cached one (+0x18, list at +0x10).
// A volume counts when its type bits (+0x40: low half against `types`, high half against `groups`) match, its own test
// passes and its requirements are met (Requirements::IsMissing); with `exact` set the point also has to lie in
// its bounds (+0x6C..+0x80, widened by kBoundsLow / kBoundsHigh) and between its planes (+0x44 / +0x48 along the axis
// at +0x4C from +0x60), and a volume with an owner (+0x20, flag at +0x610) is replaced by the one its owner resolves
// first. Mode 0 asks for a point less than 30 along the axis, mode 1 takes any volume; with type bits 1 / 2 (`types` &
// 6) `any` takes it too. Names are guesses.
// M (equiv --real over tools/synth/FindVolume3456F4.py: REAL-EQUAL, 94 %/93 % covered; a wrong plane bound or mode test
// is caught): ~270 lines differ (the compiler unswitches the plain loop).
#include "math/Types.h"
#include "util/Atomic.h"
#include "util/RefCounted.h"

struct Volume;

struct VolumeOwner {
    u8 _000[0x610];
    s32 mResolves;  // 0x610
};

struct Volume {
    u8 _00[0x20];
    VolumeOwner* mOwner;  // 0x20
    u8 _28[0x40 - 0x28];
    u32 mTypes;           // 0x40: low half types, high half groups
    f32 mFar;             // 0x44
    f32 mNear;            // 0x48
    Vec3 mAxis;    // 0x4C
    u8 _58[8];
    Vec3 mOrigin;  // 0x60
    Vec3 mMin;     // 0x6C
    Vec3 mMax;     // 0x78
};
static_assert(__builtin_offsetof(Volume, mMax) == 0x78);

struct VolumeList {
    s32 mCount;               // 0x00
    Volume** mItems;    // 0x08
};

struct VolumeNode {
    enum Kind : u32 { kLeaf = 0, kSplitsY = 2, kSplitsXZ = 4 };  // any other kind: goes to child 0

    u32 mKind;                 // 0x00
    u8 _04[0x1C - 4];
    Vec3 mSplit;        // 0x1C
    VolumeNode* mChildren[4];  // 0x28
    VolumeList mList;    // 0x48
};
static_assert(sizeof(VolumeNode) == 0x58);

struct VolumeTree {
    s32 mCount;          // 0x00
    VolumeNode* mNodes;  // 0x08
};

struct VolumeWorld {
    u8 _00[0x10];
    VolumeList* mCachedList;  // 0x10
    Vec3 mCachedPoint;       // 0x18
    bool mCached;                   // 0x24
    u8 _25[0x14AE0 - 0x25];
    VolumeTree mTree;               // 0x14AE0
};
static_assert(__builtin_offsetof(VolumeWorld, mTree) == 0x14AE0);

struct ResolvedVolume {
    Volume* mVolume;  // 0x00
    RefCounted* mRef;       // 0x08
    u64 _10;                // (returned through x8)
};

extern const f32 kBoundsLow __asm__("g_71013BEA8C");  // 0x71013BEA8C
extern const f32 kBoundsHigh __asm__("g_71013BEE0C");       // 0x71013BEE0C

ResolvedVolume ResolveVolume(Volume* volume, const Vec3* point) __asm__("_Z10Init1A0740P9Obj1A0740Phf");
bool Contains(Volume* volume, const Vec3* point) __asm__("Fn_71001A3BF4");
bool ContainsExactly(Volume* volume, const Vec3* point) __asm__("Fn_71001A3D00");
bool AreRequirementsMissing(const Volume* volume, const u8* flags, const u32* ids)
    __asm__("_ZNK18Requirements1A04749IsMissingEPKhPKj");

bool IsInVolume(VolumeWorld* world, const Vec3* point, u32 types, u32 groups, bool any,
                      const u8* flags, const u32* ids, s32 mode, s32 exact) __asm__("fn_71003456F4");

static inline f32 AlongAxis(const Volume* volume, f32 x, f32 y, f32 z) {
    return (x - volume->mOrigin.x) * volume->mAxis.x + (y - volume->mOrigin.y) * volume->mAxis.y +
           (z - volume->mOrigin.z) * volume->mAxis.z;
}

// 0x71003456F4
bool IsInVolume(VolumeWorld* world, const Vec3* point, u32 types, u32 groups, bool any,
                      const u8* flags, const u32* ids, s32 mode, s32 exact) {
    f32 x = point->x;
    f32 y, z;
    VolumeList* list;
    if (world->mCached &&
        __builtin_fabsf(x - world->mCachedPoint.x) < kBoundsHigh &&  // cold
        __builtin_fabsf((y = point->y) - world->mCachedPoint.y) < kBoundsHigh &&  // cold
        __builtin_fabsf((z = point->z) - world->mCachedPoint.z) < kBoundsHigh) {  // cold
        list = world->mCachedList;  // cold
    } else {
        y = point->y;
        z = point->z;
        VolumeNode* node = &world->mTree.mNodes[world->mTree.mCount - 1];
        for (;;) {
            u32 child;
            if (node->mKind == VolumeNode::kSplitsXZ) {
                child = x > node->mSplit.x;
                if (z > node->mSplit.z)
                    child |= 2;
            } else if (node->mKind == VolumeNode::kLeaf) {
                break;
            } else if (node->mKind == VolumeNode::kSplitsY) {
                child = y > node->mSplit.y ? 1 : 0;
            } else {
                child = 0;  // cold
            }
            node = node->mChildren[child];
        }
        list = &node->mList;
    }
    s32 n = list->mCount;
    if (n < 1)
        return false;
    u32 typeMask = types & 0xFFFF;
    u32 special = types & 6;
    bool take = mode == 1 || any;
    if (exact == 1) {
        f32 low = kBoundsLow;
        f32 high = kBoundsHigh;
        for (s64 i = 0; i < list->mCount; i++) {
            Volume* volume = list->mItems[i];
            if (volume->mOwner && volume->mOwner->mResolves) {
                ResolvedVolume r = ResolveVolume(volume, point);
                volume = r.mVolume;
                if (DropCount(&r.mRef->mRefCount) <= 0)
                    r.mRef->Destroy();
                if (!volume)
                    continue;
            }
            u32 bits = volume->mTypes;
            if ((bits & typeMask) == 0 || (groups & (bits >> 16)) == 0)
                continue;
            f32 px = point->x;
            if (!(px >= volume->mMin.x + low) || !(px <= volume->mMax.x + high))
                continue;
            f32 py = point->y;
            if (!(py >= volume->mMin.y + low) || !(py <= volume->mMax.y + high))
                continue;
            f32 pz = point->z;
            if (!(pz >= volume->mMin.z + low) || !(pz <= volume->mMax.z + high))
                continue;
            if (!ContainsExactly(volume, point))
                continue;
            f32 d = AlongAxis(volume, px, py, pz);
            if (!(d >= low - volume->mNear) || !(d <= volume->mFar + high))
                continue;
            if (AreRequirementsMissing(volume, flags, ids))
                continue;
            if (special) {
                if (take)
                    return true;
                if (mode != 0)
                    continue;
            } else if (mode != 0) {
                if (mode == 1)
                    return true;
                continue;
            }
            if (AlongAxis(volume, point->x, point->y, point->z) < 30.0f)
                return true;
        }
        return false;
    }
    Volume** it = list->mItems;
    for (s64 left = n; left != 0; left--, it++) {
        Volume* volume = *it;
        if (!volume)
            continue;
        u32 bits = volume->mTypes;
        if ((bits & typeMask) == 0 || (groups & (bits >> 16)) == 0)
            continue;
        if (!Contains(volume, point))
            continue;
        if (AreRequirementsMissing(volume, flags, ids))
            continue;
        if (special) {
            if (take)
                return true;
            if (mode != 0)
                continue;
        } else if (mode != 0) {
            if (mode == 1)
                return true;
            continue;
        }
        if (AlongAxis(volume, x, y, z) < 30.0f)
            return true;
    }
    return false;
}

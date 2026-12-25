// Whether a volume of the world's spatial tree contains the point: the leaf is found through the tree at
// +0x14AE0 (from its last node: kind 4 splits on x and z, kind 2 on y, kind 0 is a leaf with the volume
// list at +0x48, any other kind goes to child 0) unless the point is the cached one (+0x18, list at +0x10).
// A volume counts when its type bits (+0x40: low half against `types`, high half against `groups`) match,
// its own test passes and its requirements are met (Requirements1A0474::IsMissing); with `exact` set the
// point also has to lie in its bounds (+0x6C..+0x80, widened by kBoundsLo / kBoundsHi) and between its
// planes (+0x44 / +0x48 along the axis at +0x4C from +0x60), and a volume with an owner (+0x20, flag at
// +0x610) is replaced by the one its owner resolves first. Mode 0 asks for a point less than 30 along the
// axis, mode 1 takes any volume; with type bits 1 / 2 (`types` & 6) `any` takes it too. Names are guesses.
// M (equiv --real over tools/synth/FindVolume3456F4.py: REAL-EQUAL, 94 %/93 % covered; a wrong plane bound
// or mode test is caught): ~270 lines differ (the compiler unswitches the plain loop).
#include "util/RefCounted.h"

struct Vec3_3456F4 {
    f32 x, y, z;
};

struct Volume3456F4;

struct Owner3456F4 {
    u8 _000[0x610];
    s32 mResolves;  // 0x610
};

struct Volume3456F4 {
    u8 _00[0x20];
    Owner3456F4* mOwner;  // 0x20
    u8 _28[0x40 - 0x28];
    u32 mTypes;           // 0x40: low half types, high half groups
    f32 mFar;             // 0x44
    f32 mNear;            // 0x48
    Vec3_3456F4 mAxis;    // 0x4C
    u8 _58[8];
    Vec3_3456F4 mOrigin;  // 0x60
    Vec3_3456F4 mMin;     // 0x6C
    Vec3_3456F4 mMax;     // 0x78
};
static_assert(__builtin_offsetof(Volume3456F4, mMax) == 0x78);

struct VolumeList3456F4 {
    s32 mCount;               // 0x00
    Volume3456F4** mItems;    // 0x08
};

struct Node3456F4 {
    u32 mKind;                 // 0x00
    u8 _04[0x1C - 4];
    Vec3_3456F4 mSplit;        // 0x1C
    Node3456F4* mChildren[4];  // 0x28
    VolumeList3456F4 mList;    // 0x48
};
static_assert(sizeof(Node3456F4) == 0x58);

struct Tree3456F4 {
    s32 mCount;          // 0x00
    Node3456F4* mNodes;  // 0x08
};

struct World3456F4 {
    u8 _00[0x10];
    VolumeList3456F4* mCachedList;  // 0x10
    Vec3_3456F4 mCachedPoint;       // 0x18
    bool mCached;                   // 0x24
    u8 _25[0x14AE0 - 0x25];
    Tree3456F4 mTree;               // 0x14AE0
};
static_assert(__builtin_offsetof(World3456F4, mTree) == 0x14AE0);

struct Resolved3456F4 {
    Volume3456F4* mVolume;  // 0x00
    RefCounted* mRef;       // 0x08
    u64 _10;                // (returned through x8)
};

extern const f32 kBoundsLo3456F4 __asm__("g_71013BEA8C");  // 0x71013BEA8C
extern const f32 kEps3456F4 __asm__("g_71013BEE0C");       // 0x71013BEE0C

Resolved3456F4 Resolve1A0740(Volume3456F4* volume, const Vec3_3456F4* point) __asm__("_Z10Init1A0740P9Obj1A0740Phf");
bool Contains1A3BF4(Volume3456F4* volume, const Vec3_3456F4* point) __asm__("Fn_71001A3BF4");
bool ContainsExact1A3D00(Volume3456F4* volume, const Vec3_3456F4* point) __asm__("Fn_71001A3D00");
bool IsMissing1A0474(const Volume3456F4* volume, const u8* flags, const u32* ids)
    __asm__("_ZNK18Requirements1A04749IsMissingEPKhPKj");

bool FindVolume3456F4(World3456F4* world, const Vec3_3456F4* point, u32 types, u32 groups, bool any,
                      const u8* flags, const u32* ids, s32 mode, s32 exact) __asm__("fn_71003456F4");

static inline f32 AlongAxis(const Volume3456F4* v, f32 x, f32 y, f32 z) {
    return (x - v->mOrigin.x) * v->mAxis.x + (y - v->mOrigin.y) * v->mAxis.y + (z - v->mOrigin.z) * v->mAxis.z;
}

// 0x71003456F4
bool FindVolume3456F4(World3456F4* world, const Vec3_3456F4* point, u32 types, u32 groups, bool any,
                      const u8* flags, const u32* ids, s32 mode, s32 exact) {
    f32 x = point->x;
    f32 y, z;
    VolumeList3456F4* list;
    if (world->mCached &&
        __builtin_fabsf(x - world->mCachedPoint.x) < kEps3456F4 &&  // cold
        __builtin_fabsf((y = point->y) - world->mCachedPoint.y) < kEps3456F4 &&  // cold
        __builtin_fabsf((z = point->z) - world->mCachedPoint.z) < kEps3456F4) {  // cold
        list = world->mCachedList;  // cold
    } else {
        y = point->y;
        z = point->z;
        Node3456F4* node = &world->mTree.mNodes[world->mTree.mCount - 1];
        for (;;) {
            u32 child;
            if (node->mKind == 4) {
                child = x > node->mSplit.x;
                if (z > node->mSplit.z)
                    child |= 2;
            } else if (node->mKind == 0) {
                break;
            } else if (node->mKind == 2) {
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
        f32 lo = kBoundsLo3456F4;
        f32 hi = kEps3456F4;
        for (s64 i = 0; i < list->mCount; i++) {
            Volume3456F4* v = list->mItems[i];
            if (v->mOwner && v->mOwner->mResolves) {
                Resolved3456F4 r = Resolve1A0740(v, point);
                v = r.mVolume;
                if (__atomic_sub_fetch(&r.mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
                    r.mRef->Destroy();
                if (!v)
                    continue;
            }
            u32 bits = v->mTypes;
            if ((bits & typeMask) == 0 || (groups & (bits >> 16)) == 0)
                continue;
            f32 px = point->x;
            if (!(px >= v->mMin.x + lo) || !(px <= v->mMax.x + hi))
                continue;
            f32 py = point->y;
            if (!(py >= v->mMin.y + lo) || !(py <= v->mMax.y + hi))
                continue;
            f32 pz = point->z;
            if (!(pz >= v->mMin.z + lo) || !(pz <= v->mMax.z + hi))
                continue;
            if (!ContainsExact1A3D00(v, point))
                continue;
            f32 d = AlongAxis(v, px, py, pz);
            if (!(d >= lo - v->mNear) || !(d <= v->mFar + hi))
                continue;
            if (IsMissing1A0474(v, flags, ids))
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
            if (AlongAxis(v, point->x, point->y, point->z) < 30.0f)
                return true;
        }
        return false;
    }
    Volume3456F4** it = list->mItems;
    for (s64 left = n; left != 0; left--, it++) {
        Volume3456F4* v = *it;
        if (!v)
            continue;
        u32 bits = v->mTypes;
        if ((bits & typeMask) == 0 || (groups & (bits >> 16)) == 0)
            continue;
        if (!Contains1A3BF4(v, point))
            continue;
        if (IsMissing1A0474(v, flags, ids))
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
        if (AlongAxis(v, x, y, z) < 30.0f)
            return true;
    }
    return false;
}

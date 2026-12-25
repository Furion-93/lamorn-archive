// Links the joints of a posed entity (kind of CastEntity6F9160 behind self+0x38) that carry weight to
// nearby weightless flagged joints: for every part of the pose (list +0xD0) the part's joints are
// gathered (Fn_7100F52570) and its neighbours found either through the pose's own query (small radius
// with +0x178 set) or through a box query grown by the radius. A joint with weight below the threshold
// and a count left in the per-id map (+0xF8 keys, +0x108 counts, sorted) is linked to every neighbour
// in range: Fn_7101297BEC links them, and the id's count goes up (or the id is dropped at the limit).
// Names are guesses.
// Status M: the original is 0x22C bytes smaller (block layout, merged copies of the map code). Hand-made
// states (tools/synth/LinkJoints1297230.py, equiv --real --no-step-in): REAL-EQUAL 87 %/67 % in 48 states;
// a wrong count update and a broken erase are caught (DIFFERENT).
#include "types.h"

void Free(void* ptr);  // 0x7100002A38
void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0

#include "util/VectorInsert.h"

struct Matrix34 {
    f32 m[3][4];
};
struct Vec3D5B69C {
    f32 x, y, z;
};
struct BoxD5B69C {
    Vec3D5B69C min, max;
};
BoxD5B69C GrowBoxD5B69C(const BoxD5B69C* b, const Vec3D5B69C* d);  // 0x7100D5B69C

struct EntityTable;
struct EntityBase;
EntityBase* FindAliveEntity31DF70(EntityTable* table, u64 handle);  // 0x710031DF70
EntityBase* CastEntity6F9160(EntityBase* e);                       // 0x71006F9160

// up to 100 joint indices
struct JointList1297230 {
    s32 mCount;
    u16 mJoints[100];
};

struct Part1297230 {
    u8 _00[8];
    Part1297230* mNext;  // 0x08
    u8 mShape[0x10];     // 0x10
    u8 mJoints[1];       // 0x20
};
struct Query1297230;
struct World1297230 {
    u8 _00[0x38];
    u8 mTable[0x10];  // 0x38
};
struct Pose7215BC {
    u8 _000[0xC0];
    u8 mQuery[0x10];     // 0xC0
    Part1297230* mFirst;  // 0xD0
    Part1297230* mLast;   // 0xD8
    u8 _0E0[0x178 - 0xE0];
    bool mOwnQuery;       // 0x178
};
const Matrix34* GetMatrix7215BC(const Pose7215BC* p, u16 index);  // 0x71007215BC

void GatherJoints1297230(void* joints, JointList1297230* out) __asm__("Fn_7100F52570");
void QueryNear1297230(Query1297230* q, World1297230* world, JointList1297230* out, const void* shape)
    __asm__("_Z10Init1519A8P9Obj1519A8mPhS1_");  // 0x71001519A8
BoxD5B69C ShapeBox1297230(Query1297230* q, const void* shape) __asm__("Fn_7100F524C4");
void QueryBox1297230(Query1297230* q, World1297230* world, JointList1297230* out, const BoxD5B69C* box)
    __asm__("Fn_7100425810");

template <typename T>
struct Vector1297230 {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    T* mData;       // 0x08

    static T* Allocate(u64 cap) {
        size_t size = cap * sizeof(T);
        return size ? (T*)operator new[](size, "NA(0)", nullptr) : nullptr;
    }
    static void Release(T* data) { Free(data); }
};

// ids (sorted) with a count each
struct CountMap1297230 {
    Vector1297230<u32> mKeys;    // 0x00
    Vector1297230<s32> mCounts;  // 0x10

    u32* LowerBound(u32 key) {
        u32* it = mKeys.mData;
        s32 count = mKeys.mCount;
        u32* end = it + count;
        if (count > 0) {
            s64 len = ((u64)end - (u64)it) / sizeof(u32);
            do {
                s64 half = (u64)len >> 1;
                u32* mid = it + half;
                if (*mid < key) {
                    it = ++mid;
                    len -= half + 1;
                } else {
                    len = half;
                }
            } while (len > 0);
        }
        return it;
    }
    bool Contains(u32 key) {
        u32* it = LowerBound(key);
        return it != mKeys.mData + mKeys.mCount && !(key < *it);
    }
    s32* Find(u32 key) {
        u32* it = LowerBound(key);
        if (it != mKeys.mData + mKeys.mCount && !(key < *it))
            return &mCounts.mData[it - mKeys.mData];
        return nullptr;
    }
    [[gnu::always_inline]] void Set(const u32& key, const s32& value) {
        u32* it = LowerBound(key);
        s32* pos = &mCounts.mData[it - mKeys.mData];
        if (it != mKeys.mData + mKeys.mCount && !(key < *it)) {
            *pos = value;
            return;
        }
        InsertElements(&mKeys, it, 1, &key);
        InsertElements(&mCounts, pos, 1, &value);
    }
    [[gnu::always_inline]] void Erase(u32 key) {
        u32* it = LowerBound(key);
        if (it == mKeys.mData + mKeys.mCount || key < *it)
            return;
        s64 out = it - mKeys.mData;
        for (u32* p = it + 1; p != mKeys.mData + mKeys.mCount; ++p)
            mKeys.mData[out++] = *p;
        s64 at = it - mKeys.mData;
        mKeys.mCount = (s32)out;
        for (s32* p = &mCounts.mData[at + 1]; p != mCounts.mData + mCounts.mCount; ++p, ++at)
            p[-1] = *p;
        mCounts.mCount = (s32)at;
    }
};

struct Config1297230 {
    u8 _00[0x18];
    f32 mMaxWeight;  // 0x18
    u8 _1C[4];
    f32 mRadius;     // 0x20
    f32 mMargin;     // 0x24
    s32 mLimit;      // 0x28, links per id (0: no map)
    bool mEnabled;   // 0x2C
};

struct Self1297230 {
    u8 _00[0x30];
    Config1297230* mConfig;  // 0x30
    u32 mPose;               // 0x38
    u8 _3C[0xD0 - 0x3C];
    f32* mWeights;           // 0xD0
    u8 _D8[8];
    u32* mIds;               // 0xE0
    u8 _E8[8];
    u8* mFlags;              // 0xF0
    CountMap1297230 mCounts; // 0xF8

    bool CanLink(u32 id) {
        Config1297230* cfg = mConfig;
        if (!cfg->mEnabled)
            return false;
        if (cfg->mLimit == 0)
            return true;
        return mCounts.Contains(id);
    }
};

void Link1297230(Self1297230* self, World1297230* world, u32 joint, u32 id) __asm__("Fn_7101297BEC");

void LinkJoints1297230(Self1297230* self, World1297230* world);  // 0x7101297230

// 0x7101297230
void LinkJoints1297230(Self1297230* self, World1297230* world) {
    if (!self->mConfig->mEnabled)
        return;
    Pose7215BC* pose = (Pose7215BC*)CastEntity6F9160(FindAliveEntity31DF70((EntityTable*)world->mTable, self->mPose));
    Part1297230* last = pose->mLast;
    Part1297230* part = pose->mFirst;
    if (part == last)
        return;
    f32 radius = self->mConfig->mRadius;
    f32 range = radius * radius;
    do {
        JointList1297230 own;
        own.mCount = 0;
        GatherJoints1297230(part->mJoints, &own);
        JointList1297230 near;
        near.mCount = 0;
        if (pose->mOwnQuery && self->mConfig->mRadius <= 3.0f) {
            QueryNear1297230((Query1297230*)pose->mQuery, world, &near, part->mShape);
        } else {
            BoxD5B69C box = ShapeBox1297230((Query1297230*)pose->mQuery, part->mShape);
            Vec3D5B69C grow = {radius, radius, radius};
            BoxD5B69C grown = GrowBoxD5B69C(&box, &grow);
            QueryBox1297230((Query1297230*)pose->mQuery, world, &near, &grown);
        }
        for (u16 *a = own.mJoints, *aEnd = own.mJoints + own.mCount; a != aEnd; ++a) {
            u16 from = *a;
            f32 w = self->mWeights[from];
            if (!(w > 0.0f))
                continue;
            u32 id = self->mIds[from];
            if (!self->CanLink(id))
                continue;
            if (w > self->mConfig->mMaxWeight - self->mConfig->mMargin)
                continue;
            for (u16 *b = near.mJoints, *bEnd = near.mJoints + near.mCount; b != bEnd; ++b) {
                u16 to = *b;
                if (from == to)
                    continue;
                if (!self->mFlags[to])
                    continue;
                if (self->mWeights[to] > 0.0f)
                    continue;
                const Matrix34* m = GetMatrix7215BC(pose, from);
                f32 x = m->m[0][3];
                f32 y = m->m[1][3];
                f32 z = m->m[2][3];
                const Matrix34* n = GetMatrix7215BC(pose, to);
                f32 dx = x - n->m[0][3];
                f32 dy = y - n->m[1][3];
                f32 dz = z - n->m[2][3];
                if (dx * dx + dy * dy + dz * dz > range)
                    continue;
                if (s32* count = self->mCounts.Find(id)) {
                    Link1297230(self, world, to, id);
                    if (*count < self->mConfig->mLimit - 1)
                        self->mCounts.Set(id, *count + 1);
                    else
                        self->mCounts.Erase(id);
                }
                if (!self->CanLink(id))
                    break;
            }
        }
        part = part->mNext;
    } while (part != last);
}

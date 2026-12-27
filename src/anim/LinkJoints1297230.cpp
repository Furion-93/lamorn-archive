// Spreads what the members of a crowd have (a value above 0 with an id) to neighbours that can take it and have nothing
// yet. For every part of the crowd its members are gathered (Fn_7100F52570), and those near it either with the query
// for near ones (small radius) or in its box grown by the radius. A member whose value is low enough and whose id may
// still spread gives it to every free neighbour in range (Fn_7101297BEC); mCounts counts for each id how often, at the
// limit the id is taken out. The places are those of a PlacesComponent (ui/CrowdRenderer.h). Names are guesses.
// Status M: the original is 0x22C bytes smaller (block layout, merged copies of the map code). Hand-made states
// (tools/synth/LinkJoints1297230.py, equiv --real --no-step-in): REAL-EQUAL 87 %/67 % in 48 states; a wrong count
// update and a broken erase are caught (DIFFERENT).
#include "types.h"

void Free(void* ptr);                                            // 0x7100002A38
void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0

#include "util/VectorInsert.h"

struct Matrix34 {
    f32 m[3][4];
};
struct Vec3 {
    f32 x, y, z;
};
struct Box {
    Vec3 min, max;
};
Box GrowBox(const Box* b, const Vec3* d) __asm__("_Z13GrowBoxD5B69CPK9BoxD5B69CPK10Vec3D5B69C");  // 0x7100D5B69C

struct EntityTable;
struct EntityBase;
EntityBase* FindAliveEntity(EntityTable* table,
                            u64 handle) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");  // 0x710031DF70
EntityBase* CastToPlaces(EntityBase* e) __asm__("_Z16CastEntity6F9160P10EntityBase");         // 0x71006F9160

// indices of up to 100 places
struct MemberList {
    s32 mCount;
    u16 mMembers[100];
};

struct CrowdPart {
    u8 _00[8];
    CrowdPart* mNext;  // 0x08
    u8 mShape[0x10];   // 0x10
    u8 mMembers[1];    // 0x20
};
struct PlaceQuery;
struct World {
    u8 _00[0x38];
    u8 mTable[0x10];  // 0x38
};
struct CrowdPlaces {
    u8 _000[0xC0];
    u8 mQuery[0x10];    // 0xC0
    CrowdPart* mFirst;  // 0xD0
    CrowdPart* mLast;   // 0xD8
    u8 _0E0[0x178 - 0xE0];
    bool mHasNearQuery;  // 0x178
};
const Matrix34* GetPlace(const CrowdPlaces* p,
                         u16 index) __asm__("_Z15GetMatrix7215BCPK10Pose7215BCt");  // 0x71007215BC

void GatherMembers(void* members, MemberList* out) __asm__("Fn_7100F52570");
void QueryNear(PlaceQuery* q, World* world, MemberList* out,
               const void* shape) __asm__("_Z10Init1519A8P9Obj1519A8mPhS1_");  // 0x71001519A8
Box ShapeBox(PlaceQuery* q, const void* shape) __asm__("Fn_7100F524C4");
void QueryBox(PlaceQuery* q, World* world, MemberList* out, const Box* box) __asm__("Fn_7100425810");

template <typename T>
struct Vector {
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
struct CountMap {
    Vector<u32> mKeys;    // 0x00
    Vector<s32> mCounts;  // 0x10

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

struct SpreadProps {
    u8 _00[0x18];
    f32 mMaxValue;  // 0x18
    u8 _1C[4];
    f32 mRadius;    // 0x20
    f32 mMargin;    // 0x24
    s32 mLimit;     // 0x28, how often an id may spread, 0: without a limit
    bool mEnabled;  // 0x2C
};

struct CrowdSpread {
    u8 _00[0x30];
    SpreadProps* mProps;  // 0x30
    u32 mPlaces;          // 0x38
    u8 _3C[0xD0 - 0x3C];
    f32* mValues;  // 0xD0
    u8 _D8[8];
    u32* mIds;  // 0xE0
    u8 _E8[8];
    u8* mCanTake;      // 0xF0
    CountMap mCounts;  // 0xF8

    bool CanSpread(u32 id) {
        SpreadProps* props = mProps;
        if (!props->mEnabled)
            return false;
        if (props->mLimit == 0)
            return true;
        return mCounts.Contains(id);
    }
};

void Spread(CrowdSpread* self, World* world, u32 member, u32 id) __asm__("Fn_7101297BEC");

void SpreadToNeighbours(CrowdSpread* self,
                        World* world) __asm__("_Z17LinkJoints1297230P11Self1297230P12World1297230");  // 0x7101297230

// 0x7101297230
void SpreadToNeighbours(CrowdSpread* self, World* world) {
    if (!self->mProps->mEnabled)
        return;
    CrowdPlaces* places = (CrowdPlaces*)CastToPlaces(FindAliveEntity((EntityTable*)world->mTable, self->mPlaces));
    CrowdPart* last = places->mLast;
    CrowdPart* part = places->mFirst;
    if (part == last)
        return;
    f32 radius = self->mProps->mRadius;
    f32 range = radius * radius;
    do {
        MemberList own;
        own.mCount = 0;
        GatherMembers(part->mMembers, &own);
        MemberList near;
        near.mCount = 0;
        if (places->mHasNearQuery && self->mProps->mRadius <= 3.0f) {
            QueryNear((PlaceQuery*)places->mQuery, world, &near, part->mShape);
        } else {
            Box box = ShapeBox((PlaceQuery*)places->mQuery, part->mShape);
            Vec3 grow = {radius, radius, radius};
            Box grown = GrowBox(&box, &grow);
            QueryBox((PlaceQuery*)places->mQuery, world, &near, &grown);
        }
        for (u16 *a = own.mMembers, *aEnd = own.mMembers + own.mCount; a != aEnd; ++a) {
            u16 from = *a;
            f32 value = self->mValues[from];
            if (!(value > 0.0f))
                continue;
            u32 id = self->mIds[from];
            if (!self->CanSpread(id))
                continue;
            if (value > self->mProps->mMaxValue - self->mProps->mMargin)
                continue;
            for (u16 *b = near.mMembers, *bEnd = near.mMembers + near.mCount; b != bEnd; ++b) {
                u16 to = *b;
                if (from == to)
                    continue;
                if (!self->mCanTake[to])
                    continue;
                if (self->mValues[to] > 0.0f)
                    continue;
                const Matrix34* m = GetPlace(places, from);
                f32 x = m->m[0][3];
                f32 y = m->m[1][3];
                f32 z = m->m[2][3];
                const Matrix34* n = GetPlace(places, to);
                f32 dx = x - n->m[0][3];
                f32 dy = y - n->m[1][3];
                f32 dz = z - n->m[2][3];
                if (dx * dx + dy * dy + dz * dz > range)
                    continue;
                if (s32* count = self->mCounts.Find(id)) {
                    Spread(self, world, to, id);
                    if (*count < self->mProps->mLimit - 1)
                        self->mCounts.Set(id, *count + 1);
                    else
                        self->mCounts.Erase(id);
                }
                if (!self->CanSpread(id))
                    break;
            }
        }
        part = part->mNext;
    } while (part != last);
}

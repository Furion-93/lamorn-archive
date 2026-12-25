// Picks a new spot for a spawner around the player (called by Fn_71012A59DC / Fn_71012A6350): first a new
// delay (base +- variance). With avoidance on, the nearby entities of kind 0x15 (flags 0xD8, matching tags,
// within the radius, accepted by Fn_71012A61F0) give a direction: toward the only one, or the sum of the
// directions to all of them weighted by closeness. Up to three tries: a point at a random distance (clamped
// toward the direction's length by the spread) in a direction turned by a random angle from it (or a random
// direction), lifted by a random height unless flat; it must lie in the player's region box, be reachable
// for the region entity and the segment from the player must not hit anything (or the hit must be
// allowed). The spot goes to +0x48 (and +0x54 is set); without a player +0x54 is cleared. Names are guesses.
// Status M (tools/synth/Fn12A5AA4.py: REAL-EQUAL 99 %, 23/24 breaks noticed, the other is a removed call that
// never runs; the rest is the second records-table ensure): 1800 bytes against 1868.
#include "audio/AudioVec.h"
#include "util/SharedPtr.h"

template <class T>
static inline T& At(void* p, u32 off) {
    return *(T*)((u8*)p + off);
}

struct EntityTable;
struct EntityBase;
struct RecordTable;
struct SoundSegment {
    AudioVec3 mA;
    AudioVec3 mB;
    AudioVec3 mDelta;
    AudioVec3 mDir;
    f32 mLength;
};
struct Mtx34_12A5AA4 {
    f32 m[3][4];
};
struct BoxOwner199098;
struct Vec3A7D544;

f32 RandomRangeF(u32* seed, f32 lo, f32 hi);                                          // 0x71005D1974
void RandomVecA7D544(u32* seed, Vec3A7D544* out);                                     // 0x7100A7D544
AudioVec3 SafeNormalized(const AudioVec3* v);                                          // 0x710034ACF4
Mtx34_12A5AA4 RotationY_12A5AA4(const f32* angle) __asm__("Fn_71001EC44C");
AudioVec3 MulPoint_12A5AA4(const Mtx34_12A5AA4* m, const AudioVec3* v) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");
EntityBase* FindAliveEntity31DF70(EntityTable* table, u64 handle);                    // 0x710031DF70
EntityBase* CastEntity6BE93C(EntityBase* e);                                           // 0x71006BE93C
EntityBase* Cast_12A5AA4(EntityBase* e) __asm__("Fn_7100F56B34");
f32 Normalize(AudioVec3* v);                                                           // 0x7100637794
void InitSoundSegment(SoundSegment* seg, const AudioVec3* a, const AudioVec3* b);      // 0x71001E1950
void EnsureRecords_12A5AA4(u8* world) __asm__("Fn_710017316C");
void Free(void* ptr);                                                                  // 0x7100002A38
u32 RegionId_12A5AA4(u8* world, void* obj) __asm__("Fn_7100198C00");
bool BoxContains_12A5AA4(BoxOwner199098* box, const AudioVec3* p)
    __asm__("_Z17BoxContains199098PK14BoxOwner199098PK12BoxVec199098");
TSharedPtr<BoxOwner199098> FindBox_12A5AA4(void* registry, const u32* id) __asm__("_ZN14Registry698CC04FindEPKj");
s32 Reach_12A5AA4(void* nav, const AudioVec3* from, const AudioVec3* to) __asm__("Fn_71005A7C04");
u32* Ident_12A5AA4(u8* world, void* obj, u32 none) __asm__("Fn_710058CB20");
void Probe_12A5AA4(RecordTable* t, const SoundSegment* seg, u32 who, u32* hit) __asm__("Fn_7100B92B40");
u32 Blocked_12A5AA4(RecordTable* t, u32* hit, const SoundSegment* seg, void* filter) __asm__("Fn_7100279170");
bool Accept_12A5AA4(u8* world, void* obj) __asm__("Fn_71012A61F0");
bool HasTags_12A5AA4(void* set, const void* tags) __asm__("Fn_710068F7F4");
void* OwnerTags_12A5AA4(EntityTable* table, void* owner) __asm__("_Z8GetMarksPK11EntityTablePK10EntityInfo");

extern const f32 kAngle_12A5AA4 __asm__("g_71013BEF64");

struct U32GrowVector {
    s32 mCount;
    s32 mCapacity;
    u32* mData;
    void GrowTagged382260(u64 n);  // 0x7100382260
};
void PushBack_12A5AA4(U32GrowVector* v, const u32* value) __asm__("Fn_71003821FC");

struct Near_12A5AA4 {
    u32 mHandle;
    AudioVec3 mDir;
    f32 mDistance;
    f32 mWeight;
};
struct NearVector_12A5AA4 {
    s32 mCount;
    s32 mCapacity;
    Near_12A5AA4* mData;
};
void Reserve_12A5AA4(NearVector_12A5AA4* v, s64 n) __asm__("Fn_71012A624C");
void PushNear_12A5AA4(NearVector_12A5AA4* v, const Near_12A5AA4* value) __asm__("Fn_71012A62E0");

struct Xform_12A5AA4 {
    u8 _00[0x3C];
    AudioVec3 mPos;  // 0x3C
};
struct Object_12A5AA4 {
    u8 _00[0x38];
    Xform_12A5AA4* mXform;  // 0x38
    u8 _40[0x50];
    u32* mSeed;             // 0x90
};

// entities of one kind, in buckets of linked lists (next at +0x48)
struct Entity_12A5AA4 {
    u8 _00[0x18];
    u32 mHandle;  // 0x18
    u8 mFlags;    // 0x1C
    u8 _1D[3];
    Object_12A5AA4* mObject;  // 0x20
    u8 _28[8];
    u8* mTags;    // 0x30
    u8 _38[0x10];
    Entity_12A5AA4* mNext;  // 0x48
};
struct List_12A5AA4 {
    u8 _00[0x10];
    Entity_12A5AA4* mHead;  // 0x10
};
struct Bucket_12A5AA4 {
    List_12A5AA4* mList;
    u64 mUnk08;
};
struct Buckets_12A5AA4 {
    s32 mCount;
    u8 _04[4];
    Bucket_12A5AA4* mData;
};
Buckets_12A5AA4* Buckets_12A5AA4Of(EntityTable* table, u32 kind) __asm__("Fn_710068F7E0");
struct BucketIter_12A5AA4 {
    Bucket_12A5AA4* mCur;
    Bucket_12A5AA4* mEnd;
    Entity_12A5AA4* mNode;
    Entity_12A5AA4** mFirst;
    Entity_12A5AA4* mStop;
    Entity_12A5AA4** mFirst2;
    bool mValid;
};
Entity_12A5AA4* Next_12A5AA4(BucketIter_12A5AA4* it) __asm__("Fn_71012A6870");

struct Params_12A5AA4 {
    u8 _00[0x4C];
    u8 mTags[4];     // 0x4C
    f32 mMinDist;    // 0x50
    f32 mMaxDist;    // 0x54
    f32 mMaxRise;    // 0x58
    f32 mRadius;     // 0x5C
    f32 mSpread;     // 0x60
    f32 mDelay;      // 0x64
    f32 mDelayVar;   // 0x68
    bool mFlat;      // 0x6C
    bool mAvoid;     // 0x6D
};

struct Obj12A5AA4 {
    u8 _00[0x20];
    Object_12A5AA4* mOwner;    // 0x20
    u8 _28[8];
    Params_12A5AA4* mParams;   // 0x30
    u8 _38[8];
    u32 mRegion;               // 0x40
    u8 _44[4];
    AudioVec3 mSpot;           // 0x48
    bool mHasSpot;             // 0x54
    u8 _55[0x13];
    u8 mFilter[0x28];          // 0x68
    f32 mDelay;                // 0x90
    u8 _94;
    bool mRaised;              // 0x95
};

void Fn_71012A5AA4(Obj12A5AA4* self, u8* world) __asm__("Fn_71012A5AA4");

// 0x71012A5AA4
void Fn_71012A5AA4(Obj12A5AA4* self, u8* world) {
    void** registry = (void**)(world + 0x6F0260);
    f32 var = self->mParams->mDelayVar;
    f32 base = self->mParams->mDelay;
    self->mDelay = base + RandomRangeF(self->mOwner->mSeed, -var, var);
    self->mRaised = false;
    Object_12A5AA4* player = At<Object_12A5AA4*>(registry[1], 0x20);
    if (!player) {
        self->mHasSpot = false;  // cold
        return;
    }
    AudioVec3 at = player->mXform->mPos;
    EntityTable* table = (EntityTable*)(world + 0x38);
    AudioVec3 dir;
    if (!self->mParams->mAvoid) {
        dir = {0.0f, 0.0f, 0.0f};
    } else {
        f32 radius = self->mParams->mRadius;
        Buckets_12A5AA4* bl = Buckets_12A5AA4Of(table, 0x15);
        Bucket_12A5AA4* b = bl->mData;
        Bucket_12A5AA4* end = b + bl->mCount;
        f32 r2 = radius * radius;
        U32GrowVector near = {0, 0, nullptr};
#pragma clang loop unroll(disable)
        for (; b != end; ++b)
            if (b->mList && b->mList->mHead)
                break;
        if (b != end) {
            BucketIter_12A5AA4 it = {b, end, b->mList->mHead, &b->mList->mHead, nullptr, &b->mList->mHead, true};
#pragma clang loop unroll(disable)
            do {
                Entity_12A5AA4* e = Next_12A5AA4(&it);
                if ((e->mFlags & 0xF8) != 0xD8)
                    continue;
                if (!HasTags_12A5AA4(e->mTags + 0x28, self->mParams->mTags))
                    continue;
                if (!HasTags_12A5AA4(e->mTags + 0x30, OwnerTags_12A5AA4(table, self->mOwner)))
                    continue;
                Object_12A5AA4* o = e->mObject;
                const AudioVec3& q = o->mXform->mPos;
                f32 d2;
                if (self->mParams->mFlat) {
                    f32 dx = q.x - at.x;
                    f32 dz = q.z - at.z;
                    d2 = dx * dx + 0.0f + dz * dz;
                } else {
                    f32 dx = q.x - at.x;
                    f32 dy = q.y - at.y;
                    f32 dz = q.z - at.z;
                    d2 = dx * dx + dy * dy + dz * dz;
                }
                if (d2 > r2)
                    continue;
                if (!Accept_12A5AA4(world, o))
                    continue;
                near.GrowTagged382260(1);
                PushBack_12A5AA4(&near, &e->mHandle);
            } while (it.mValid);
        }
        dir = {0.0f, 0.0f, 0.0f};
        if (near.mCount >= 2) {
            NearVector_12A5AA4 list = {0, 0, nullptr};
            Reserve_12A5AA4(&list, near.mCount);
            f32 sum = 0.0f;
#pragma clang loop unroll(disable)
            for (s32 i = 0; i < near.mCount; i++) {
                EntityBase* c = Cast_12A5AA4(FindAliveEntity31DF70(table, near.mData[i]));
                if (!c)
                    continue;
                const AudioVec3& q = At<Object_12A5AA4*>(c, 0x20)->mXform->mPos;
                AudioVec3 d = {q.x - at.x, q.y - at.y, q.z - at.z};
                f32 len = Normalize(&d);
                f32 w = 1.0f - len / self->mParams->mRadius;
                Near_12A5AA4 n;
                n.mHandle = near.mData[i];
                n.mDir = d;
                n.mDistance = len;
                n.mWeight = w;
                sum += w;
                PushNear_12A5AA4(&list, &n);
            }
#pragma clang loop unroll(disable) vectorize(disable)
            for (s32 i = 0; i < list.mCount; i++) {
                const Near_12A5AA4& n = list.mData[i];
                f32 s = n.mDistance * (n.mWeight / sum);
                f32 x = n.mDir.x * s;
                f32 y = n.mDir.y * s;
                f32 z = n.mDir.z * s;
                dir.x += x;
                dir.y += y;
                dir.z += z;
            }
            Free(list.mData);
        } else if (near.mCount == 1) {
            EntityBase* c = Cast_12A5AA4(FindAliveEntity31DF70(table, near.mData[0]));
            if (c) {
                const AudioVec3& q = At<Object_12A5AA4*>(c, 0x20)->mXform->mPos;
                dir = {q.x - at.x, q.y - at.y, q.z - at.z};
            }
        }
        Free(near.mData);
    }

    bool hasDir = dir.x != 0.0f || dir.y != 0.0f || dir.z != 0.0f;
#pragma clang loop unroll(disable)
    for (s32 tries = 3; tries != 0;) {
        AudioVec3 spot;
        if (hasDir) {
            f32 spread = self->mParams->mSpread;
            f32 a = (1.0f - spread) * kAngle_12A5AA4;
            f32 angle = RandomRangeF(self->mOwner->mSeed, -a, a);
            f32 minDist = self->mParams->mMinDist;
            // the flattened direction lives where the rotation goes
            Mtx34_12A5AA4 rot;
            AudioVec3* flat = (AudioVec3*)&rot;
            *flat = {dir.x, 0.0f, dir.z};
            f32 len = Vec3Length(flat);
            f32 lo = self->mParams->mMinDist;
            f32 hi = self->mParams->mMaxDist;
            f32 c1 = minDist - len >= 0.0f ? minDist : len;
            f32 c2 = c1 - hi >= 0.0f ? hi : c1;
            f32 dist = RandomRangeF(self->mOwner->mSeed, lo + (c2 - lo) * spread, hi + (c2 - hi) * spread);
            *flat = {dir.x, 0.0f, dir.z};
            AudioVec3 n = SafeNormalized(flat);
            new (&rot) Mtx34_12A5AA4(RotationY_12A5AA4(&angle));
            AudioVec3 r = MulPoint_12A5AA4(&rot, &n);
            AudioVec3 off = {dist * r.x, dist * r.y, dist * r.z};
            spot.x = at.x + off.x;
            spot.y = at.y + off.y;
            spot.z = at.z + off.z;
            if (!self->mParams->mFlat) {
                Params_12A5AA4* p = self->mParams;
                f32 rise = dir.y * (1.0f - dist / p->mRadius);
                f32 top = p->mMaxRise - rise >= 0.0f ? p->mMaxRise : rise;
                f32 h = RandomRangeF(self->mOwner->mSeed, 0.0f, top);
                self->mRaised = true;
                spot.y = h + spot.y;
            }
        } else {
            RandomVecA7D544(self->mOwner->mSeed, (Vec3A7D544*)&spot);
            AudioVec3 flat = {spot.x, 0.0f, spot.z};
            AudioVec3 n = SafeNormalized(&flat);
            f32 d = RandomRangeF(self->mOwner->mSeed, self->mParams->mMinDist, self->mParams->mMaxDist);
            f32 ox = n.x * d;
            f32 oz = n.z * d;
            spot.x = at.x + ox;
            spot.y = at.y;
            spot.z = at.z + oz;
            if (!self->mParams->mFlat)
                spot.y = RandomRangeF(self->mOwner->mSeed, 0.0f, self->mParams->mMaxRise) + spot.y;
        }
        tries--;
        u32 region = RegionId_12A5AA4(world, player);
        bool inside = BoxContains_12A5AA4(FindBox_12A5AA4(registry[0], &region).mPtr, &spot);
        if (!inside)
            continue;
        EntityBase* reg = CastEntity6BE93C(FindAliveEntity31DF70(table, self->mRegion));
        if (Reach_12A5AA4(At<void*>(reg, 0xA8), &self->mOwner->mXform->mPos, &spot) == 4)
            continue;
        SoundSegment seg;
        InitSoundSegment(&seg, &at, &spot);
        u32* id = Ident_12A5AA4(world, At<void*>(registry[1], 0x20), 0xFFFFFFFF);
        u32 who = id ? *id : 0xFFFFFFFF;
        u32 hit[0x81];  // count, then up to 0x80 ids
        hit[0] = 0;
        RecordTable* rt = At<RecordTable*>(world, 0x6F02B8);
        if (!rt) {
            EnsureRecords_12A5AA4(world);  // cold
            rt = At<RecordTable*>(world, 0x6F02B8);
        }
        Probe_12A5AA4(rt, &seg, who, hit);
        if (hit[0] != 0) {
            rt = At<RecordTable*>(world, 0x6F02B8);
            if (!rt) {
                EnsureRecords_12A5AA4(world);  // cold
                rt = At<RecordTable*>(world, 0x6F02B8);
            }
            if (Blocked_12A5AA4(rt, hit, &seg, self->mFilter) != 0)
                continue;
        }
        self->mSpot = spot;
        if (!self->mHasSpot)
            self->mHasSpot = true;
        return;
    }
}

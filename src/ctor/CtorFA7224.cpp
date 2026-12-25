// Updates the joint attachments of a posed entity (0x7240E1B9 behind +0x38; used unchecked): for every part
// of the pose the chain from the part's joint up to the root (at most 100) is walked; each joint with an
// attachment id gets its object updated with the joint's matrix (the pose's getter, else its matrix or the
// identity) and, when its flag set matches one of the sets (+0x118) whose entry (+0x30 -> +0x20, 0x130
// bytes) has a radius, its id is in the sorted id list (+0x148) and the id's record (+0x158) matches a set
// whose entry still has room and a third whose time is not over, the neighbours of the part are found (once
// per part: the chain itself with the pose's own query for small margins, else a box query grown by the
// margin). Every neighbour joint without an id in range is offered to Fn_7100952C6C; when it takes it the
// record's count goes up, or the id is dropped (Fn_710092E378) at the entry's limit. Names are guesses.
// Status M (tools/synth/FnFA7224.py: REAL-EQUAL 98 % / 96 %, 23/24 breaks noticed, the other is never run; the
// rest is an empty id list, a chain of 100 joints and the missing pose): 2044 bytes against 2068.
#include "game/EntityWorld.h"

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

struct KeyFlagSet1CD6D4 {
    bool Overlaps(const KeyFlagSet1CD6D4* o) const;  // 0x71001CD6D4
    u8 mData[0x108];
};

struct Mtx34_FA7224 {
    f32 m[3][4];
};
extern const Mtx34_FA7224 kIdentity_FA7224 __asm__("g_71013C0168");
void CopyBytes_FA7224(void* dst, const void* src, size_t size) __asm__("memcpy");

struct Box_FA7224 {
    f32 v[6];
};
struct BoneList_FA7224 {
    s32 mCount;
    u16 mBones[100];
};
struct Query_FA7224;
Box_FA7224 ShapeBox_FA7224(Query_FA7224* q, const void* shape) __asm__("Fn_7100F524C4");
void QueryBox_FA7224(Query_FA7224* q, EntityWorld* world, BoneList_FA7224* out, const Box_FA7224* box)
    __asm__("Fn_7100425810");
void QueryNear_FA7224(Query_FA7224* q, EntityWorld* world, BoneList_FA7224* out, const void* shape)
    __asm__("_Z10Init1519A8P9Obj1519A8mPhS1_");

struct Skeleton_FA7224 {
    u8 _00[8];
    u16* mParents;  // 0x08
};
struct Part_FA7224 {
    u8 _00[8];
    Part_FA7224* mNext;          // 0x08
    u8 mShape[0x18];             // 0x10
    u16 mBone;                   // 0x28
    u8 _2A[6];
    Skeleton_FA7224* mSkeleton;  // 0x30
};

struct Getter_FA7224;
struct BoneGetter_FA7224 {
    Getter_FA7224* mObj;
    Mtx34_FA7224 (Getter_FA7224::*mFn)(u32 bone, const Mtx34_FA7224* fallback);
    void* mExtra;
};

struct Pose_FA7224 {
    u8 _000[0xC0];
    u8 mQuery[0x10];          // 0xC0
    Part_FA7224* mFirst;      // 0xD0
    Part_FA7224* mEnd;        // 0xD8
    u8 _0E0[0x178 - 0xE0];
    bool mOwnQuery;           // 0x178
    u8 _179[0x190 - 0x179];
    s32 mBoneCount;           // 0x190
    u8 _194[0x1B8 - 0x194];
    Mtx34_FA7224* mBones;     // 0x1B8
    u8 _1C0[0x290 - 0x1C0];
    BoneGetter_FA7224 mGetter;  // 0x290
};

static inline void BoneMatrix(Pose_FA7224* p, u32 bone, Mtx34_FA7224* out) {
    const Mtx34_FA7224* src = p->mBoneCount > (s32)bone ? &p->mBones[bone] : &kIdentity_FA7224;
    BoneGetter_FA7224& g = p->mGetter;
    if (g.mObj != nullptr || g.mFn != nullptr || g.mExtra != nullptr)
        new (out) Mtx34_FA7224((g.mObj->*g.mFn)(bone, src));
    else
        CopyBytes_FA7224(out, src, 0x30);
}

struct Attachment_FA7224 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Update(const Mtx34_FA7224* m, EntityWorld* world, bool now, f32 dt);  // 0x20
};

struct Entry_FA7224 {
    u8 _000[0x108];
    f32 mEnd;       // 0x108
    u8 _10C[0x120 - 0x10C];
    f32 mRadius;    // 0x120
    f32 mLead;      // 0x124
    s32 mLimit;     // 0x128
    u8 _12C[4];
};
struct Config_FA7224 {
    u8 _00[0x20];
    Entry_FA7224* mEntries;  // 0x20
};
struct Record_FA7224 {
    u8 _00[8];
    KeyFlagSet1CD6D4 mKeys;  // 0x08
    s32 mCount;              // 0x110
    u8 _114[4];
};

struct ObjFA7224 {
    u8 _000[0x30];
    Config_FA7224* mConfig;          // 0x30
    u32 mPose;                       // 0x38
    u8 _03C[0xC8 - 0x3C];
    u32* mIds;                       // 0xC8
    u8 _0D0[8];
    f32* mTimes;                     // 0xD8
    u8 _0E0[8];
    Attachment_FA7224** mObjects;    // 0xE8
    u8 _0F0[8];
    KeyFlagSet1CD6D4* mBoneKeys;     // 0xF8
    u8 _100[0x110 - 0x100];
    u32 mSetCount;                   // 0x110
    u8 _114[4];
    KeyFlagSet1CD6D4* mSets;         // 0x118
    u8 _120[8];
    s32* mSetEntry;                  // 0x128
    u8 _130[8];
    f32 mMargin;                     // 0x138
    u8 _13C[4];
    s32 mIdCount;                    // 0x140
    u8 _144[4];
    u32* mSortedIds;                 // 0x148
    u8 _150[8];
    Record_FA7224* mRecords;         // 0x158
};

bool Offer_FA7224(ObjFA7224* self, EntityWorld* world, u32 bone, u32 id, Entry_FA7224* entry) __asm__("Fn_7100952C6C");
void Drop_FA7224(ObjFA7224* self, u32 id) __asm__("Fn_710092E378");

static inline u32* LowerBound(u32* it, u32* end, u32 key) {
    s64 len = end - it;
    while (len > 0) {
        s64 half = (u64)len >> 1;
        u32* mid = it + half;
        if (*mid < key) {
            it = mid + 1;
            len -= half + 1;
        } else {
            len = half;
        }
    }
    return it;
}

// the index of the first set that overlaps keys, or -1
static inline s64 MatchSet(ObjFA7224* self, const KeyFlagSet1CD6D4* keys) {
    for (u64 i = 0; i < self->mSetCount; i++)
        if (self->mSets[i].Overlaps(keys))
            return i;
    return -1;
}

void InitFA7224(ObjFA7224* self, EntityWorld* world, f32 dt) __asm__("_Z10InitFA7224P9ObjFA7224mf");

// 0x7100FA7224
void InitFA7224(ObjFA7224* self, EntityWorld* world, f32 dt) {
    Pose_FA7224* pose = (Pose_FA7224*)FindTypedEntityOnce(world, self->mPose, 0x7240E1B9);
    Part_FA7224* end = pose->mEnd;
    Query_FA7224* query = (Query_FA7224*)pose->mQuery;
    // the frame of the original, from the top: the chain, the neighbours, the joint matrix, the shape box
    // (it keeps the previous part's box) and one buffer for the grown box and the neighbour matrices
    BoneList_FA7224 chain;
    BoneList_FA7224 near;
    Mtx34_FA7224 m;
    Box_FA7224 box;
    Mtx34_FA7224 mb;
    for (Part_FA7224* part = pose->mFirst; part != end; part = part->mNext) {
        chain.mCount = 0;
        u32 b = part->mBone;
        if (b == 0xFFFF)
            continue;
        while (chain.mCount < 100) {
            chain.mBones[chain.mCount++] = b;
            b = part->mSkeleton->mParents[b];
            if (b == 0xFFFF)
                break;
        }
        near.mCount = 0;
        bool found = false;
        for (u16* it = chain.mBones; it != chain.mBones + chain.mCount; ++it) {
            u32 bone = *it;
            if (self->mIds[bone] == 0xFFFFFFFF)
                continue;
            BoneMatrix(pose, bone, &m);
            if (Attachment_FA7224* a = self->mObjects[bone])
                a->Update(&m, world, true, dt);
            if (self->mSetCount == 0)
                continue;
            s64 j = MatchSet(self, &self->mBoneKeys[bone]);
            if (j < 0)
                continue;
            Entry_FA7224* entries = self->mConfig->mEntries;
            if (!entries)
                continue;
            Entry_FA7224* entry = &entries[self->mSetEntry[j]];
            if (!(entry->mRadius > 0.0f))
                continue;
            u32 id = self->mIds[bone];
            if (id == 0xFFFFFFFF)
                continue;
            u32* ids = self->mSortedIds;
            u32* idsEnd = ids + self->mIdCount;
            u32* at = LowerBound(ids, idsEnd, id);
            if (at == idsEnd || id < *at)
                continue;
            if (!self->mRecords || self->mSetCount == 0)
                continue;
            s64 idx = at - ids;
            const KeyFlagSet1CD6D4* recKeys = &self->mRecords[idx].mKeys;
            s64 k = MatchSet(self, recKeys);
            if (k < 0)
                continue;
            Entry_FA7224* e2 = self->mConfig->mEntries;
            if (!e2)
                continue;
            e2 = &e2[self->mSetEntry[k]];
            if (!(e2->mRadius > 0.0f))
                continue;
            if (!(self->mRecords[idx].mCount < e2->mLimit) || self->mSetCount == 0)
                continue;
            s64 k2 = MatchSet(self, recKeys);
            if (k2 < 0)
                continue;
            Entry_FA7224* e3 = self->mConfig->mEntries;
            if (!e3)
                continue;
            e3 = &e3[self->mSetEntry[k2]];
            if (!(self->mTimes[bone] < e3->mEnd - e3->mLead))
                continue;
            if (!found) {
                f32 margin = self->mMargin;
                if (pose->mOwnQuery && !(margin > 3.0f)) {
                    s32 n = chain.mCount;
                    if (n)
                        CopyBytes_FA7224(near.mBones, chain.mBones, (s64)n * 2);
                    near.mCount = n;
                    QueryNear_FA7224(query, world, &near, part->mShape);
                } else {
                    new (&box) Box_FA7224(ShapeBox_FA7224(query, part->mShape));
                    Box_FA7224* grown = (Box_FA7224*)&mb;
                    grown->v[0] = box.v[0] - margin;
                    grown->v[1] = box.v[1] - margin;
                    grown->v[2] = box.v[2] - margin;
                    grown->v[3] = margin + box.v[3];
                    grown->v[4] = margin + box.v[4];
                    grown->v[5] = margin + box.v[5];
                    QueryBox_FA7224(query, world, &near, grown);
                }
            }
            found = true;
            if (near.mCount == 0)
                continue;
            u32 bid = self->mIds[bone];
            f32 range = entry->mRadius * entry->mRadius;
            for (u16* n = near.mBones; n != near.mBones + near.mCount; ++n) {
                u32 c = *n;
                if (bone == c || self->mIds[c] != 0xFFFFFFFF)
                    continue;
                BoneMatrix(pose, bone, &mb);
                f32 bx = mb.m[0][3], by = mb.m[1][3], bz = mb.m[2][3];
                BoneMatrix(pose, c, &mb);
                f32 dx = bx - mb.m[0][3];
                f32 dy = by - mb.m[1][3];
                f32 dz = bz - mb.m[2][3];
                if (dx * dx + dy * dy + dz * dz > range)
                    continue;
                u32* sids = self->mSortedIds;
                u32* sEnd = sids + self->mIdCount;
                u32* sat = LowerBound(sids, sEnd, bid);
                if (sat == sEnd || bid < *sat)
                    continue;
                Record_FA7224* recs = self->mRecords;
                if (!recs)
                    continue;
                if (!Offer_FA7224(self, world, c, bid, entry))
                    continue;
                Record_FA7224* rec = &recs[sat - sids];
                if (rec->mCount >= entry->mLimit - 1)
                    Drop_FA7224(self, bid);
                else
                    rec->mCount++;
            }
        }
    }
}

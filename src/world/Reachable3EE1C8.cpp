// Whether point b can be reached from point a on an item's node graph (item found by id in the owner's
// list). With flag bit 7 the nearest nodes of both points (NearestNode3EE768 on the second owner) are
// tried first: two linked nodes answer directly, one node alone goes to Init51AA10 when `single` is set.
// Otherwise both points are taken into the item's frame, the node candidates of each are gathered
// (Fn_710019FF48) and every pair is tested: the same node is a hit, a pair that failed less than 0.5 s
// ago (table at 0xC18) is skipped, the others go to Get22B478 (0: connected). Returns 0 when reachable,
// 1 when the item is missing, 2 / 3 when no candidates were found for a / b, 4 when no pair connects.
// Names are guesses.
#include "audio/AudioVec.h"
#include "util/Heap.h"

struct Node3EE1C8 {
    u8 _00[0x34];
    u32 mType;  // 0x34
};
static_assert(sizeof(Node3EE1C8) == 0x38);

struct Candidate3EE1C8 {
    u8 _00[0x58];
    u32 mId;  // 0x58
};

struct Item3EE1C8 {
    u8 _00000[0x235F0];
    f32 mFrame[3][4];  // 0x235F0
    f32 mTime;         // 0x23620
    u32 mId;           // 0x23624
    u8 _23628[0x23690 - 0x23628];
    Node3EE1C8* mNodes;  // 0x23690

    bool Linked(s32 a, s32 b) const __asm__("_ZNK15PairOwner51AE586LinkedEii");
};

struct ItemList3EE1C8 {
    s32 mCount;            // 0x00
    Item3EE1C8** mItems;  // 0x08
};

static inline Item3EE1C8* FindItem(ItemList3EE1C8* list, u32 id) {
    for (Item3EE1C8 **it = list->mItems, **end = list->mItems + list->mCount; it != end; it++) {
        if ((*it)->mId == id)
            return *it;
    }
    return nullptr;
}

struct NodeOwner3EE1C8 {
    ItemList3EE1C8* mList;  // 0x00
    u32 mId;                // 0x08
    u8 _0C[0x588 - 0xC];
    f32 mRadius;  // 0x588
};

struct Query3EE1C8 {
    AudioVec3 mDir;     // 0x00
    AudioVec3 mFacing;  // 0x0C
    u8 mCheckFacing;    // 0x18
    f32 mCone;          // 0x1C
    f32 mRadius;        // 0x20
    s32 mLink;          // 0x24
    u32 mTypeMask;      // 0x28
};

struct FailedPair3EE1C8 {
    u32 mFrom;   // 0x00
    u32 mTo;     // 0x04
    f32 mTime;   // 0x08
    u32 mFlags;  // 0x0C
};

struct CostParams3EE1C8 {
    u64 mA;  // 0x00
    f32 mB;  // 0x08
};

struct Navigator3EE1C8 {
    ItemList3EE1C8* mList;     // 0x00
    NodeOwner3EE1C8* mOwner;   // 0x08
    u32 mId;                   // 0x10
    u8 _14[0xBB4 - 0x14];
    u32 mCostA[2];  // 0xBB4, an unaligned 8-byte value
    u8 _BBC[0xBE4 - 0xBBC];
    u32 mBE4;  // 0xBE4
    u8 _BE8[0xBF0 - 0xBE8];
    u32 mBF0;  // 0xBF0
    u32 mBF4;  // 0xBF4
    u8 _BF8[0xC04 - 0xBF8];
    f32 mCostB;  // 0xC04
    u32 mC08;    // 0xC08
    u8 _C0C[0xC14 - 0xC0C];
    s32 mFailedCount;               // 0xC14
    FailedPair3EE1C8 mFailed[1];    // 0xC18, mFailedCount entries; a bool at 0xD13 (see below)
};
static_assert(__builtin_offsetof(Navigator3EE1C8, mBE4) == 0xBE4);
static_assert(__builtin_offsetof(Navigator3EE1C8, mCostB) == 0xC04);
static_assert(__builtin_offsetof(Navigator3EE1C8, mFailed) == 0xC18);

// candidate list filled by Fn_710019FF48: up to 64 entries inline, a heap block when it grows
struct Candidates3EE1C8 {
    s32 mCount;                // 0x000
    u8 mFlag;                  // 0x004
    u32 mUnk8;                 // 0x008
    alignas(8) u8 mInline[0x200];  // 0x010
    u64 mUnk210;               // 0x210
    void* mHeap;               // 0x218
    Candidate3EE1C8** mData;        // 0x220

    Candidates3EE1C8() : mCount(0), mFlag(0), mUnk8(0), mUnk210(0), mHeap(nullptr),
                         mData((Candidate3EE1C8**)mInline) {}
    ~Candidates3EE1C8() {
        if (mHeap)
            HeapFree(mHeap);
    }
};

u32 NearestNode3EE768(NodeOwner3EE1C8* self, const AudioVec3* point, s32* out, const Query3EE1C8* q)
    __asm__("fn_71003EE768");
u32 GatherCandidates19FF48(Item3EE1C8* item, Candidates3EE1C8* out, const AudioVec3* point, u32 flags,
                           u32 a4, bool a5, u32* a6, u32* a7, u32 a8, u32 a9) __asm__("Fn_710019FF48");
u32 Connected22B478(Item3EE1C8* item, Candidate3EE1C8* a, Candidate3EE1C8* b, u32 flags,
                    CostParams3EE1C8* params) __asm__("_Z9Get22B478P9Obj22B478PhS1_jS1_");
u32 ReachNode51AA10(Navigator3EE1C8* self, Node3EE1C8* node, AudioVec3* out, u32 fromB, f32 x, f32 y, f32 z)
    __asm__("_Z10Init51AA10P9Obj51AA10PhS1_mfff");

u32 Reachable3EE1C8(Navigator3EE1C8* self, const AudioVec3* a, const AudioVec3* b, u32 flags, bool single)
    __asm__("Fn_71003EE1C8");

// 0x71003EE1C8
u32 Reachable3EE1C8(Navigator3EE1C8* self, const AudioVec3* a, const AudioVec3* b, u32 flags, bool single) {
    if (self->mId == 0xFFFFFFFF)
        return 1;
    Item3EE1C8* item = FindItem(self->mList, self->mId);
    if (!item)
        return 1;

    if ((flags & 0x80) && self->mOwner) {
        Query3EE1C8 q;
        q.mDir = {0.0f, 0.0f, 0.0f};
        q.mCheckFacing = 0;
        q.mCone = -1.0f;
        q.mRadius = self->mOwner->mRadius;
        q.mLink = -1;
        q.mTypeMask = 0xFFFFFFFF;
        s32 na = -1;
        s32 nb = -1;
        NearestNode3EE768(self->mOwner, a, &na, &q);
        NearestNode3EE768(self->mOwner, b, &nb, &q);
        if (na >= 0 && nb >= 0)
            return item->Linked(na, nb) ? 0 : 4;
        if (single) {
            AudioVec3 tmp;
            if (na >= 0) {
                NodeOwner3EE1C8* o = self->mOwner;
                Node3EE1C8* n = &FindItem(o->mList, o->mId)->mNodes[(u32)na];
                if (n->mType != 3)
                    return (ReachNode51AA10(self, n, &tmp, 0, b->x, b->y, b->z) & 1) ? 0 : 4;
            } else if (nb >= 0) {
                NodeOwner3EE1C8* o = self->mOwner;
                Node3EE1C8* n = &FindItem(o->mList, o->mId)->mNodes[(u32)nb];
                if (n->mType != 3)
                    return (ReachNode51AA10(self, n, &tmp, 1, a->x, a->y, a->z) & 1) ? 0 : 4;
            }
        }
    }

    const f32(*m)[4] = item->mFrame;
    f32 ax = a->x - m[0][3], ay = a->y - m[1][3], az = a->z - m[2][3];
    f32 bx = b->x - m[0][3], by = b->y - m[1][3], bz = b->z - m[2][3];
    AudioVec3 la = {m[0][0] * ax + m[1][0] * ay + m[2][0] * az, m[0][1] * ax + m[1][1] * ay + m[2][1] * az,
                    m[0][2] * ax + m[1][2] * ay + m[2][2] * az};
    AudioVec3 lb = {m[0][0] * bx + m[1][0] * by + m[2][0] * bz, m[0][1] * bx + m[1][1] * by + m[2][1] * bz,
                    m[0][2] * bx + m[1][2] * by + m[2][2] * bz};
    bool exact = *((u8*)self + 0xD13);
    if (!(flags & 6) || !exact) {
        la.y += 2.0f;
        lb.y += 2.0f;
    }

    Candidates3EE1C8 ca;
    if (!GatherCandidates19FF48(item, &ca, &la, flags, self->mBE4, exact, &self->mBF0, &self->mBF4, self->mC08, 1))
        return 2;
    Candidates3EE1C8 cb;
    if (!GatherCandidates19FF48(item, &cb, &lb, flags, self->mBE4, *((u8*)self + 0xD13), &self->mBF0,
                                &self->mBF4, self->mC08, 1))
        return 3;

    for (s64 i = 0; i < ca.mCount; i++) {
        for (s64 j = 0; j < cb.mCount; j++) {
            Candidate3EE1C8* from = ca.mData[i];
            Candidate3EE1C8* to = cb.mData[j];
            if (from == to)
                return 0;
            bool recent = false;
            for (FailedPair3EE1C8 *f = self->mFailed, *end = self->mFailed + self->mFailedCount; f != end; f++) {
                if (f->mFrom == from->mId && f->mTo == to->mId && f->mFlags == flags &&
                    item->mTime - f->mTime <= 0.5f) {
                    recent = true;
                    break;
                }
            }
            if (recent)
                continue;
            CostParams3EE1C8 params;
            __builtin_memcpy(&params.mA, self->mCostA, sizeof(params.mA));
            params.mB = self->mCostB;
            if (!Connected22B478(item, from, to, flags, &params))
                return 0;
        }
    }
    return 4;
}

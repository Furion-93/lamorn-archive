// M (equiv --real --no-step-in --max-calls 2000 over tools/synth/WalkRegions22B978.py, stack buffers
// compared up to the 12-byte vectors (POINTEE / MP4_EQUIV_POINTEE_SAME = 12): REAL-EQUAL, 80 % / 71 %
// covered; the map lookup and the vector growth stay unexecuted; 12 of 14 executed mutants caught).
// Walks a point from region to region of the navigation regions: a region with an extension that asks for
// it first moves to the nearest region its neighbours (Init1A3080) reach (Init22D244). Then the region's
// edges (from the extension when it has any) are tried in turn, except the kinds 1 and 2 and the edge back
// to the previous region: the first one the path crosses (Init22C1D8) leads to its target region (an index,
// or a key of the region map) unless the target's cost is below `minCost`, its entry (Init22C70C) or its
// requirements (IsMissing) fail, its flags miss either mask, the crossing lies outside the edge's span
// (Fn_710022C3D0) or the point gets farther than `range` from the start: then it ends at that edge. When
// no edge is crossed, the ray leaves through the first polygon side it meets that was not tried, dropped
// onto the region's plane. The result is MakeWalkEnd's (PlaneHit22CC30.cpp). Not sound. Names are guesses.
#include "audio/AudioVec.h"
#include "util/Heap.h"
#include "util/SharedPtr.h"

void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0

struct Vertex {
    f32 x;  // 0x00
    f32 y;  // 0x04
    f32 z;  // 0x08
    u8 _0C[0x1C];
};
static_assert(sizeof(Vertex) == 0x28);

struct Edge {
    u32 mBit;     // 0x00
    s32 mTarget;  // 0x04, a region index, or (negative) a key of the region map
    u8 _08[8];
    s32 mKind;    // 0x10
};
static_assert(sizeof(Edge) == 0x14);

struct RegionExt {
    s32 mVertexCount;   // 0x000
    u8 _004[0x200 - 4];
    Vertex* mVertices;  // 0x200
    u8 _208[0x4F8 - 0x208];
    s32 mEdgeCount;     // 0x4F8
    u8 _4FC[0x608 - 0x4FC];
    Edge* mEdges;       // 0x608
    s32 mNearest;       // 0x610
};

struct Region {
    s32 mVertexCount;   // 0x00
    u8 _04[4];
    Vertex* mVertices;  // 0x08
    u8 _10[0x10];
    RegionExt* mExt;    // 0x20
    u8 _28[8];
    s32 mEdgeCount;     // 0x30
    u8 _34[4];
    Edge* mEdges;       // 0x38
    u32 mFlags;         // 0x40, low 16: mask, high 16: mask2
    f32 mCost;          // 0x44
    u8 _48[4];
    AudioVec3 mNormal;  // 0x4C
    u32 mId;            // 0x58
    u8 _5C[4];
    AudioVec3 mPoint;   // 0x60
    u8 _6C[0x158 - 0x6C];
};
static_assert(sizeof(Region) == 0x158);

struct MapNode {
    MapNode* mLeft;   // 0x00
    MapNode* mRight;  // 0x08
    u8 _10[0xC];
    s32 mKey;         // 0x1C
    u8 _20[4];
    // 0x24: the region (unaligned)
};

struct Regions {
    Region* mRegions;  // 0x000
    u8 _008[0x5C - 8];
    f32 mSpanMargin;   // 0x05C
    u8 _060[0xAB4 - 0x60];
    s32 mCount;        // 0xAB4
    u8 _AB8[0xAC8 - 0xAB8];
    MapNode* mRoot;    // 0xAC8
};

struct RegionWorld {
    u8 _00000[0x14AD8];
    Regions mRegions;  // 0x14AD8
};

struct WalkEnd {
    AudioVec3 mPos;
    u32 mRegionId;
    u32 mStartId;
    s32 mIndex;
    bool mInside;
    u8 _19[3];
    bool mValid;
};

struct Requirements {
    bool IsMissing(const u8* flags, const u32* ids) const
        __asm__("_ZNK18Requirements1A04749IsMissingEPKhPKj");  // 0x71001A0474
};

struct SharedRegions {
    s32 mCount;
    s32 mCapacity;
    TSharedPtr<Region>* mData;

    static TSharedPtr<Region>* Allocate(u64 cap) {
        return cap * 16 ? (TSharedPtr<Region>*)operator new[](cap * 16, "NA(0)", nullptr) : nullptr;
    }
    static void Release(TSharedPtr<Region>* data) { HeapFree(data); }

    SharedRegions() : mCount(0), mCapacity(0), mData(nullptr) {}
    ~SharedRegions() {
        for (TSharedPtr<Region>*it = mData, *end = mData + mCount; it != end; ++it)
            it->~TSharedPtr();
        HeapFree(mData);
    }
};

// ReserveElements (util/VectorInsert.h) for the shared region vector
[[gnu::always_inline]] inline void Reserve(SharedRegions* vec, u64 cap) {
    if (cap <= (u64)(s64)vec->mCapacity)
        return;
    TSharedPtr<Region>* data = vec->Allocate(cap);
    TSharedPtr<Region>* old = vec->mData;
    if (vec->mCount != 0) {
        TSharedPtr<Region>* src = old;
        TSharedPtr<Region>* end = old + vec->mCount;
        TSharedPtr<Region>* dst = data;
        do
            new (dst++) TSharedPtr<Region>(static_cast<TSharedPtr<Region>&&>(*src));
        while (++src != end);
        old = vec->mData;
        if (vec->mCount != 0) {
            for (TSharedPtr<Region>*it = old, *e = old + vec->mCount; it != e; ++it)
                it->~TSharedPtr();
            old = vec->mData;
        }
    }
    vec->Release(old);
    vec->mData = data;
    vec->mCapacity = (s32)cap;
}

bool Crosses(Region* r, const AudioVec3* at, const f32* dir, const Edge* e, AudioVec3* hit)
    __asm__("_Z10Init22C1D8P9Obj22C1D8PhS1_S1_S1_");
bool Enters(Region* r, RegionWorld* self, const Edge* e, const u8* flags, const u32* ids,
            f32 size) __asm__("_Z10Init22C70CP9Obj22C70CmPhmmff");
void EdgeSpan(Region* r, const Edge* e, AudioVec3* a, AudioVec3* b, const u8* flags,
              const u32* ids, f32 size, f32 margin) __asm__("Fn_710022C3D0");
void Neighbours(Region* r, SharedRegions* out) __asm__("_Z10Init1A3080P9Obj1A3080Phmmmmmmffffffff");
bool Reaches(Region* r, const AudioVec3* at, const f32* dir, u32 zero, AudioVec3* hit,
             AudioVec3* other) __asm__("_Z10Init22D244P9Obj22D244PhS1_jS1_S1_");
WalkEnd MakeWalkEnd(const AudioVec3* from, const AudioVec3* to, f32 radius, const Region* region,
                    s32 index, const Region* start, const RegionWorld* world)
    __asm__("_Z14PlaneHit22CC30PK9AudioVec3S1_fPK11Plane22CC30iPK11Owner22CC30PK10Base22CC30");

extern const f32 kEps __asm__("g_71013BEEAC");     // 1e-5
extern const f32 kMinT __asm__("g_71013BEA8C");    // 0x71013BEA8C

[[gnu::always_inline]] inline AudioVec3 Add(AudioVec3 a, AudioVec3 b) {
    return AudioVec3{a.x + b.x, a.y + b.y, a.z + b.z};
}

WalkEnd WalkRegions(RegionWorld* self, Region* start, const AudioVec3* from, const f32* dir, u16 mask,
                    u32 mask2, const u8* flags, const u32* ids, f32 range, f32 size, f32 minCost)
    __asm__("fn_710022B978");

// 0x710022B978
WalkEnd WalkRegions(RegionWorld* self, Region* start, const AudioVec3* from, const f32* dir, u16 mask,
                    u32 mask2, const u8* flags, const u32* ids, f32 range, f32 size, f32 minCost) {
    f32 range2 = range * range;
    Regions* regions = &self->mRegions;
    Region* node = start;
    AudioVec3 cur = *from;
    s32 prev = -1;
    for (;;) {
        if (node->mExt && node->mExt->mNearest) {
            SharedRegions near;
            Reserve(&near, (u64)(s64)regions->mCount);
            Neighbours(node, &near);
            TSharedPtr<Region> best;
            f32 bestDist = 3.4028235e38f;
            for (TSharedPtr<Region>*it = near.mData, *end = near.mData + near.mCount; it != end; ++it) {
                AudioVec3 hit = cur;
                AudioVec3 other;
                if (!Reaches(it->mPtr, &cur, dir, 0, &hit, &other))
                    continue;
                f32 dx = hit.x - cur.x;
                f32 dy = hit.y - cur.y;
                f32 dz = hit.z - cur.z;
                f32 d = dx * dx + dy * dy + dz * dz;
                if (d < bestDist) {
                    best = *it;
                    bestDist = d;
                }
            }
            if (!best.mPtr)
                return MakeWalkEnd(from, &cur, range, node, -1, start, self);
            node = best.mPtr;
        }
        u32 blocked = 0;
        Region* next = nullptr;
        for (s64 i = 0;; i++) {
            Edge* edges;
            s32 count;
            if (node->mExt && node->mExt->mEdgeCount) {
                count = node->mExt->mEdgeCount;
                edges = node->mExt->mEdges;
            } else {
                count = node->mEdgeCount;
                edges = node->mEdges;
            }
            if (i >= count)
                break;
            Edge* e = &edges[i];
            if ((u32)(e->mKind - 1) < 2)
                continue;
            AudioVec3 hit = cur;
            if (e->mTarget == prev || !Crosses(node, &cur, dir, e, &hit)) {
                blocked |= 1u << e->mBit;
                continue;
            }
            cur = hit;
            s32 target = e->mTarget;
            Region* region;
            if (target >= 0) {
                region = &regions->mRegions[target];
            } else {
                region = nullptr;
                if ((u32)target <= 0xFFFFD8F0u) {
                    MapNode* found = nullptr;
                    for (MapNode* n = regions->mRoot; n;) {
                        if (n->mKey < target) {
                            n = n->mRight;
                        } else {
                            found = n;
                            n = n->mLeft;
                        }
                    }
                    if (found && found->mKey <= target)
                        region = *(Region**)((u8*)found + 0x24);
                }
            }
            if (region->mCost < minCost || !Enters(node, self, e, flags, ids, size) ||
                ((Requirements*)region)->IsMissing(flags, ids) || !(mask & region->mFlags) ||
                !(mask2 & (region->mFlags >> 16)))
                return MakeWalkEnd(from, &cur, range, node, e->mBit, start, self);
            AudioVec3 a = {};
            AudioVec3 b = {};
            EdgeSpan(node, e, &a, &b, flags, ids, size, regions->mSpanMargin);
            f32 abx = b.x - a.x, abz = b.z - a.z;
            f32 acx = cur.x - a.x, acz = cur.z - a.z;
            if (abx * acx + acz * abz < 0.0f)
                return MakeWalkEnd(from, &cur, range, node, e->mBit, start, self);
            f32 bcx = cur.x - b.x, bcz = cur.z - b.z;
            if (abx * bcx + abz * bcz > 0.0f)
                return MakeWalkEnd(from, &cur, range, node, e->mBit, start, self);
            f32 dx = cur.x - from->x, dz = cur.z - from->z;
            if (dx * dx + dz * dz > range2)
                return MakeWalkEnd(from, &cur, range, node, -1, start, self);
            next = region;
            break;
        }
        if (next) {
            prev = node->mId;
            node = next;
            continue;
        }
        // no edge crossed: leave through the first untried side the ray meets
        f32 dxr = dir[0], dzr = dir[1];
        s32 side = -1;
        for (s64 i = 0;; i++) {
            s32 count = node->mExt && node->mExt->mVertexCount ? node->mExt->mVertexCount : node->mVertexCount;
            if (i >= count)
                break;
            if ((blocked >> i) & 1)
                continue;
            Vertex* verts;
            s32 n;
            if (node->mExt && node->mExt->mVertexCount) {
                n = node->mExt->mVertexCount;
                verts = node->mExt->mVertices;
            } else {
                n = node->mVertexCount;
                verts = node->mVertices;
            }
            Vertex* v0 = &verts[i];
            Vertex* v1 = &verts[(s32)(i + 1) % n];
            f32 ex = v1->x - v0->x;
            f32 ez = v1->z - v0->z;
            f32 denom = ez * dxr - ex * dzr;
            if (__builtin_fabsf(denom) < kEps)
                continue;
            f32 c0 = v0->x * ez - v0->z * ex;
            f32 c1 = ez * cur.x - cur.z * ex;
            f32 t = -(c1 - c0) / denom;
            if (t < kMinT)
                continue;
            AudioVec3 p = Add(cur, AudioVec3{dxr * t, 0.0f, dzr * t});
            f32 d0x = p.x - v0->x, d0z = p.z - v0->z;
            f32 d1x = p.x - v1->x, d1z = p.z - v1->z;
            if (!(d0x * d1x + d0z * d1z <= kEps))
                continue;
            f32 y;
            f32 ny = node->mNormal.y;
            if (__builtin_fabsf(ny) < kEps) {
                y = node->mPoint.y;
            } else {
                f32 num = (p.x - node->mPoint.x) * node->mNormal.x + ny * (0.0f - node->mPoint.y) +
                          (p.z - node->mPoint.z) * node->mNormal.z;
                y = 0.0f - num / ny;
            }
            cur = AudioVec3{p.x, y, p.z};
            side = (s32)i;
            break;
        }
        return MakeWalkEnd(from, &cur, range, node, side, start, self);
    }
}

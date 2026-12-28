// Walks straight over the regions of a navigation mesh, from one to the next, until something is in the way. From a
// region that is cut into parts it first goes to the nearest part ahead. Then the edges of the region are tried: the
// first one that is crossed leads on to the region behind it, unless that is too low, may not be entered, is of
// another layer, or the way crosses beside the part of the edge that has room enough for the character. Then the walk
// ends there, and it ends as well when it gets out of range. When no edge is crossed it goes on to the side of the
// region where it leaves it. Names are guesses.
// M (equiv --real --no-step-in --max-calls 2000 over tools/synth/WalkRegions22B978.py, stack buffers
// compared up to the 12-byte vectors (POINTEE / MP4_EQUIV_POINTEE_SAME = 12): REAL-EQUAL, 80 % / 71 %
// covered; the map lookup and the vector growth stay unexecuted; 12 of 14 executed mutants caught).
#include "util/SharedPtr.h"
#include "world/NavMesh.h"

void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0

extern const f32 kTolerance __asm__("g_71013BEEAC");    // 0x71013BEEAC, 1e-5
extern const f32 kMinDistance __asm__("g_71013BEA8C");  // 0x71013BEA8C

struct Requirements {
    bool IsMissing(const u8* flags, const u32* ids) const
        __asm__("_ZNK18Requirements1A04749IsMissingEPKhPKj");  // 0x71001A0474
};

struct SharedRegions {
    s32 mCount;
    s32 mCapacity;
    TSharedPtr<NavRegion>* mData;

    static TSharedPtr<NavRegion>* Allocate(u64 cap) {
        return cap * 16 ? (TSharedPtr<NavRegion>*)operator new[](cap * 16, "NA(0)", nullptr) : nullptr;
    }
    static void Release(TSharedPtr<NavRegion>* data) { HeapFree(data); }

    SharedRegions() : mCount(0), mCapacity(0), mData(nullptr) {}
    ~SharedRegions() {
        for (TSharedPtr<NavRegion>*it = mData, *end = mData + mCount; it != end; ++it)
            it->~TSharedPtr();
        HeapFree(mData);
    }
};

// ReserveElements (util/VectorInsert.h) for the shared region vector
[[gnu::always_inline]] inline void Reserve(SharedRegions* vec, u64 cap) {
    if (cap <= (u64)(s64)vec->mCapacity)
        return;
    TSharedPtr<NavRegion>* data = vec->Allocate(cap);
    TSharedPtr<NavRegion>* old = vec->mData;
    if (vec->mCount != 0) {
        TSharedPtr<NavRegion>* src = old;
        TSharedPtr<NavRegion>* end = old + vec->mCount;
        TSharedPtr<NavRegion>* dst = data;
        do
            new (dst++) TSharedPtr<NavRegion>(static_cast<TSharedPtr<NavRegion>&&>(*src));
        while (++src != end);
        old = vec->mData;
        if (vec->mCount != 0) {
            for (TSharedPtr<NavRegion>*it = old, *e = old + vec->mCount; it != e; ++it)
                it->~TSharedPtr();
            old = vec->mData;
        }
    }
    vec->Release(old);
    vec->mData = data;
    vec->mCapacity = (s32)cap;
}

bool CrossesEdge(NavRegion* region, const AudioVec3* pos, const f32* dir, const NavEdge* edge, AudioVec3* hit)
    __asm__("_Z10Init22C1D8P9Obj22C1D8PhS1_S1_S1_");  // 0x710022C1D8
bool CanPassEdge(NavRegion* region, NavMesh* mesh, const NavEdge* edge, const u8* accessFlags, const u32* accessIds,
                 f32 radius) __asm__("_Z10Init22C70CP9Obj22C70CPhmmff");  // 0x710022C70C
// the part of an edge that has room enough
void GetOpenPart(NavRegion* region, const NavEdge* edge, AudioVec3* a, AudioVec3* b, const u8* accessFlags,
                 const u32* accessIds, f32 radius, f32 margin) __asm__("Fn_710022C3D0");  // 0x710022C3D0
void GetParts(NavRegion* region, SharedRegions* out)
    __asm__("_Z10Init1A3080P9Obj1A3080Phmmmmmmffffffff");  // 0x71001A3080
bool FindEntry(NavRegion* part, const AudioVec3* pos, const f32* dir, u32 unk, AudioVec3* hit, AudioVec3* exit)
    __asm__("_Z10Init22D244P9Obj22D244PhS1_jS1_S1_");  // 0x710022D244

[[gnu::always_inline]] static inline AudioVec3 Add(AudioVec3 a, AudioVec3 b) {
    return AudioVec3{a.x + b.x, a.y + b.y, a.z + b.z};
}

[[gnu::always_inline]] static inline s32 GetEdges(const NavRegion* region, NavEdge** edges) {
    if (region->mChange && region->mChange->mEdgeCount) {
        *edges = region->mChange->mEdges;
        return region->mChange->mEdgeCount;
    }
    *edges = region->mEdges;
    return region->mEdgeCount;
}

[[gnu::always_inline]] static inline s32 GetVertices(const NavRegion* region, NavVertex** vertices) {
    if (region->mChange && region->mChange->mVertexCount) {
        *vertices = region->mChange->mVertices;
        return region->mChange->mVertexCount;
    }
    *vertices = region->mVertices;
    return region->mVertexCount;
}

[[gnu::always_inline]] static inline NavRegion* FindRegion(const NavMesh* mesh, s32 index) {
    if (index >= 0)
        return &mesh->mRegions[index];
    if ((u32)index > 0xFFFFD8F0u)  // the keys begin at -10000
        return nullptr;
    NavAddedRegion* found = nullptr;
    for (NavAddedRegion* it = mesh->mAddedRegions; it;) {
        if (it->mKey < index) {
            it = it->mGreater;
        } else {
            found = it;
            it = it->mLess;
        }
    }
    return found && found->mKey <= index ? found->GetRegion() : nullptr;
}

// the nearest part of a region that is ahead
[[gnu::always_inline]] static inline TSharedPtr<NavRegion> FindPartAhead(const SharedRegions& parts,
                                                                         const AudioVec3& pos, const f32* dir) {
    TSharedPtr<NavRegion> best;
    f32 bestSq = 3.4028235e38f;
    for (TSharedPtr<NavRegion>*it = parts.mData, *end = parts.mData + parts.mCount; it != end; ++it) {
        AudioVec3 hit = pos;
        AudioVec3 exit;
        if (!FindEntry(it->mPtr, &pos, dir, 0, &hit, &exit))
            continue;
        f32 dx = hit.x - pos.x;
        f32 dy = hit.y - pos.y;
        f32 dz = hit.z - pos.z;
        f32 distanceSq = dx * dx + dy * dy + dz * dz;
        if (distanceSq < bestSq) {
            best = *it;
            bestSq = distanceSq;
        }
    }
    return best;
}

// whether a place on an edge is between a and b
[[gnu::always_inline]] static inline bool IsBetween(const AudioVec3& pos, const AudioVec3& a, const AudioVec3& b) {
    f32 abx = b.x - a.x, abz = b.z - a.z;
    f32 ax = pos.x - a.x, az = pos.z - a.z;
    if (abx * ax + az * abz < 0.0f)
        return false;
    f32 bx = pos.x - b.x, bz = pos.z - b.z;
    return !(abx * bx + abz * bz > 0.0f);
}

// Moves the place to where the walk leaves the region and returns that side, -1 when there is none. The sides whose
// bits are set are left out.
[[gnu::always_inline]] static inline s32 LeaveRegion(const NavRegion* region, u32 triedSides, const f32* dir,
                                                     AudioVec3* pos) {
    f32 dirX = dir[0], dirZ = dir[1];
    for (s64 i = 0;; i++) {
        NavVertex* vertices;
        s32 count = GetVertices(region, &vertices);
        if (i >= count)
            return -1;
        if ((triedSides >> i) & 1)
            continue;
        NavVertex* a = &vertices[i];
        NavVertex* b = &vertices[(s32)(i + 1) % count];
        f32 sideX = b->x - a->x;
        f32 sideZ = b->z - a->z;
        f32 cross = sideZ * dirX - sideX * dirZ;
        if (__builtin_fabsf(cross) < kTolerance)
            continue;
        f32 sideDistance = a->x * sideZ - a->z * sideX;
        f32 distance = sideZ * pos->x - pos->z * sideX;
        f32 t = -(distance - sideDistance) / cross;
        if (t < kMinDistance)
            continue;
        AudioVec3 hit = Add(*pos, AudioVec3{dirX * t, 0.0f, dirZ * t});
        f32 ax = hit.x - a->x, az = hit.z - a->z;
        f32 bx = hit.x - b->x, bz = hit.z - b->z;
        if (!(ax * bx + az * bz <= kTolerance))
            continue;
        f32 y;
        f32 ny = region->mNormal.y;
        if (__builtin_fabsf(ny) < kTolerance) {
            y = region->mPoint.y;
        } else {
            f32 num = (hit.x - region->mPoint.x) * region->mNormal.x + ny * (0.0f - region->mPoint.y) +
                      (hit.z - region->mPoint.z) * region->mNormal.z;
            y = 0.0f - num / ny;
        }
        *pos = AudioVec3{hit.x, y, hit.z};
        return (s32)i;
    }
}

// 0x710022B978
NavWalkEnd WalkRegions(NavMesh* mesh, NavRegion* start, const AudioVec3* from, const f32* dir, u16 mask, u32 mask2,
                       const u8* accessFlags, const u32* accessIds, f32 range, f32 radius, f32 height) {
    f32 rangeSq = range * range;
    NavRegion* region = start;
    AudioVec3 pos = *from;
    s32 previous = -1;
    for (;;) {
        if (region->mChange && region->mChange->mPartCount) {
            SharedRegions parts;
            Reserve(&parts, (u64)(s64)mesh->mAddedRegionCount);
            GetParts(region, &parts);
            TSharedPtr<NavRegion> part = FindPartAhead(parts, pos, dir);
            if (!part.mPtr)
                return MakeWalkEnd(from, &pos, range, region, -1, start, mesh);
            region = part.mPtr;
        }
        u32 triedSides = 0;
        NavRegion* next = nullptr;
        for (s64 i = 0;; i++) {
            NavEdge* edges;
            s32 count = GetEdges(region, &edges);
            if (i >= count)
                break;
            NavEdge* edge = &edges[i];
            if (!edge->CanBeWalked())
                continue;
            AudioVec3 hit = pos;
            if (edge->mRegion == previous || !CrossesEdge(region, &pos, dir, edge, &hit)) {
                triedSides |= 1u << edge->mSide;
                continue;
            }
            pos = hit;
            next = FindRegion(mesh, edge->mRegion);
            if (next->mHeight < height || !CanPassEdge(region, mesh, edge, accessFlags, accessIds, radius) ||
                ((Requirements*)next)->IsMissing(accessFlags, accessIds) || !(mask & next->mLayers) ||
                !(mask2 & (next->mLayers >> 16)))
                return MakeWalkEnd(from, &pos, range, region, edge->mSide, start, mesh);
            AudioVec3 a = {};
            AudioVec3 b = {};
            GetOpenPart(region, edge, &a, &b, accessFlags, accessIds, radius, mesh->mEdgeMargin);
            if (!IsBetween(pos, a, b))
                return MakeWalkEnd(from, &pos, range, region, edge->mSide, start, mesh);
            f32 dx = pos.x - from->x, dz = pos.z - from->z;
            if (dx * dx + dz * dz > rangeSq)
                return MakeWalkEnd(from, &pos, range, region, -1, start, mesh);
            break;
        }
        if (!next) {
            s32 side = LeaveRegion(region, triedSides, dir, &pos);
            return MakeWalkEnd(from, &pos, range, region, side, start, mesh);
        }
        previous = region->mId;
        region = next;
    }
}

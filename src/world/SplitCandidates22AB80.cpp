// The regions inside a box that a character can reach from one place, sorted by whether they also have a connection of
// the third kind (NavMesh::mReachC) to a second place: `both` has those that do, `onlyFrom` the others. A region
// without a connection of the second kind to the second place is left out. Nothing is found when one of the places has
// no region near it. Names are guesses.
// Status M: equiv --real --no-step-in --native 0x71001BAB54,0x71001A2F64 over tools/synth/SplitCandidates22AB80.py,
// stack buffers compared up to the 24-byte box (POINTEE / MP4_EQUIV_POINTEE_SAME = 24): REAL-EQUAL, 80 % / 80 %
// covered (the copy and free of a list that grows stay unexecuted). Mutants: 15 of 18 executed caught, 2 inconclusive
// (the local points, weak stack notes), 1 missed (a constant stack argument of a stub). Same size as the original;
// the frame order and some scheduling differ.
#include "memory/Alloc.h"
#include "world/Navigator.h"

void ReserveInline(NavRegionList* list, s64 count) __asm__("Fn_71001A2F64");             // 0x71001A2F64
void PushRegion(NavRegionList* list, NavRegion* const* region) __asm__("Fn_71001BAB54");  // 0x71001BAB54

[[gnu::always_inline]] static inline f32 Sum(float32x4_t v) {
    float32x2_t s = vadd_f32(vget_high_f32(v), vget_low_f32(v));
    return vget_lane_f32(vpadd_f32(s, s), 0);
}

// {x, y, z, 1}
[[gnu::always_inline]] static inline float32x4_t LoadPoint(const AudioVec3* v) {
    return vcombine_f32(vld1_f32(&v->x), vcreate_f32(__builtin_bit_cast(u32, v->z) | 0x3F80000000000000ull));
}

[[gnu::always_inline]] static inline void StorePoint(AudioVec3* out, const f32 (&v)[3]) {
    vst1_f32(&out->x, vset_lane_f32(v[1], vdup_n_f32(v[0]), 1));
    out->z = v[2];
}

// the box around a box that is given in the world, in the frame of the mesh
[[gnu::always_inline]] static inline NavBox ToLocal(const NavMeshFrame& frame, const NavBox* box) {
    const f32(*m)[4] = frame.m;
    float32x4_t inverse[3];
    for (int i = 0; i < 3; i++) {
        f32 t = -(m[0][i] * m[0][3] + m[1][i] * m[1][3] + m[2][i] * m[2][3]);
        inverse[i] = (float32x4_t){m[0][i], m[1][i], m[2][i], t};
    }
    float32x4_t boxMin = LoadPoint(&box->mMin);
    float32x4_t boxMax = LoadPoint(&box->mMax);
    f32 min[3], max[3];
    for (int i = 0; i < 3; i++) {
        float32x4_t a = vmulq_f32(inverse[i], boxMin);
        float32x4_t b = vmulq_f32(inverse[i], boxMax);
        min[i] = Sum(vminq_f32(a, b));
        max[i] = Sum(vmaxq_f32(a, b));
    }
    NavBox local;
    StorePoint(&local.mMin, min);
    StorePoint(&local.mMax, max);
    return local;
}

[[gnu::always_inline]] static inline void Reserve(NavRegionList* list, s32 count) {
    ReserveInline(list, count);
    if (list->mIsOnHeap) {
        if (list->mHeapCapacity < (u32)count) {
            NavRegion** items = (NavRegion**)operator new[]((s64)count * sizeof(NavRegion*), "NA(0)", nullptr);
            for (s64 i = 0; i < list->mHeapCount; i++)
                items[i] = list->mHeap[i];
            HeapFree(list->mHeap);
            list->mHeap = items;
            list->mHeapCapacity = count;
        }
        list->mItems = list->mHeap;
    }
}

// the region below a place, or the nearest one within a range
[[gnu::always_inline]] static inline NavRegion* FindRegion(Navigator* self, NavMesh* mesh, NavRegionList* below, f32 x,
                                                           f32 y, f32 z, u32 flags, u32 canFly, f32 range) {
    AudioVec3 pos = mesh->mFrame.ToLocal(x, y, z);
    if (FindRegionsAt(mesh, below, &pos, flags, self->mMask, canFly, self->mAccessFlags, self->mAccessIds,
                      self->mLayers, 1) >= 1)
        return below->mItems[0];
    pos = mesh->mFrame.ToLocal(x, y, z);
    return FindNearestRegion(mesh, &pos, flags, self->mMask, self->mCanFly, self->mAccessFlags, self->mAccessIds,
                             self->mLayers, range, 1, 0, 0);
}

void SortReachableRegions(Navigator* self, const AudioVec3* from, const AudioVec3* to, const NavBox* box,
                          NavRegionList* both, NavRegionList* onlyFrom, f32 toRange) __asm__("Fn_710022AB80");

// 0x710022AB80
void SortReachableRegions(Navigator* self, const AudioVec3* from, const AudioVec3* to, const NavBox* box,
                          NavRegionList* both, NavRegionList* onlyFrom, f32 toRange) {
    if (self->mMeshId == kNoNavMesh)
        return;
    NavMesh* mesh = self->mMeshes->FindInline(self->mMeshId);
    if (!mesh)
        return;
    f32 fromX = from->x;
    f32 fromGround = from->y;
    bool canFly = self->mCanFly != 0;
    u32 flags = self->mFlags;
    f32 fromZ = from->z;
    // the search for the region below starts a bit higher, except for one that flies
    bool isExact = ((flags & (Navigator::kFlag1 | Navigator::kFlag2)) != 0) & canFly;
    f32 fromY = isExact ? fromGround : fromGround + 2.0f;
    f32 toY = isExact ? to->y : to->y + 2.0f;
    if (!(flags & Navigator::kFlag1) ||
        !canFly)
        flags &= ~0x118u;
    f32 fromRange = self->mSearchRange;
    f32 toX = to->x;
    f32 toZ = to->z;

    NavRegionList fromBelow;
    NavRegion* fromRegion = FindRegion(self, mesh, &fromBelow, fromX, fromY, fromZ, flags, canFly, fromRange);
    if (!fromRegion)
        return;
    NavRegionList toBelow;
    NavRegion* toRegion = FindRegion(self, mesh, &toBelow, toX, toY, toZ, self->mFlags, self->mCanFly, toRange);
    if (!toRegion)
        return;

    NavRegionList inBox;
    {
        NavBox local = ToLocal(mesh->mFrame, box);
        FindRegionsInBox(mesh, &inBox, &local, self->mFlags, self->mMask, self->mCanFly, self->mAccessFlags,
                         self->mAccessIds, self->mLayers, 1);
    }
    if (inBox.mCount == 0)
        return;
    Reserve(both, inBox.mCount);
    Reserve(onlyFrom, inBox.mCount);
    NavCosts costs = {{self->mCosts[0], self->mCosts[1]}, self->mCost};
    for (NavRegion** it = inBox.mItems; it != inBox.mItems + inBox.mCount; ++it) {
        NavRegion* region = *it;
        if (!mesh->mReachB->CanReach(region, toRegion))
            continue;
        if (CheckRoute(mesh, fromRegion, region, self->mFlags, &costs))
            continue;
        PushRegion(mesh->mReachC->CanReach(region, toRegion) ? both : onlyFrom, &region);
    }
}

// Whether there is a way between two places on the navigation mesh of a character. A character that uses nodes asks
// them first: two nodes near the places answer at once, a single one is enough when the way may leave the nodes.
// Otherwise there has to be a way from one of the regions below the start to one below the end; a pair of regions that
// had none half a second ago is not asked again. Callers: CoverCombat_DetermineCoverEntryMethod
// (PickSpot651DD4.cpp) and four others. Names are guesses.
#include "world/Navigator.h"

static constexpr u32 kAllTypes = 0xFFFFFFFF;

static constexpr f32 kRetryTime = 0.5f;    // seconds until a failed route is asked again
static constexpr f32 kStartHeight = 2.0f;  // the search for the region below starts this much higher

// whether there is a way between a node and a place without a node
bool CanLeaveNode(Navigator* self, NavNode* node, AudioVec3* out, u32 isToNode, f32 x, f32 y, f32 z)
    __asm__("_Z10Init51AA10P9Obj51AA10PhS1_mfff");  // 0x710051AA10, bit 0 of the result

[[gnu::always_inline]] static inline NavNode* GetNode(const NavNodePath* path, s32 node) {
    return &path->mMeshes->FindInline(path->mMeshId)->mNodes[(u32)node];
}

[[gnu::always_inline]] static inline bool HasJustFailed(const Navigator* self, const NavMesh* mesh,
                                                        const NavRegion* from, const NavRegion* to, u32 flags) {
    for (const Navigator::FailedRoute *it = self->mFailed, *end = it + self->mFailedCount; it != end; it++) {
        if (it->mFrom == from->mId && it->mTo == to->mId && it->mFlags == flags &&
            mesh->mTime - it->mTime <= kRetryTime)
            return true;
    }
    return false;
}

[[gnu::always_inline]] static inline s32 FindRegions(Navigator* self, NavMesh* mesh, NavRegionList* out,
                                                     const AudioVec3* pos, u32 flags, u32 canFly) {
    return FindRegionsAt(mesh, out, pos, flags, self->mMask, canFly, self->mAccessFlags, self->mAccessIds,
                         self->mLayers, 1);
}

// 0x71003EE1C8
WayResult CheckWay(Navigator* self, const AudioVec3* from, const AudioVec3* to, u32 flags, bool mayLeaveNodes) {
    if (self->mMeshId == kNoNavMesh)
        return kWayHasNoMesh;
    NavMesh* mesh = self->mMeshes->FindInline(self->mMeshId);
    if (!mesh)
        return kWayHasNoMesh;

    if ((flags & Navigator::kUsesNodes) && self->mNodePath) {
        NavNodeQuery query;
        query.mDir = {0.0f, 0.0f, 0.0f};
        query.mChecksFacing = false;
        query.mCone = -1.0f;
        query.mRange = self->mNodePath->mRange;
        query.mLinkedTo = -1;
        query.mTypes = kAllTypes;
        s32 fromNode = -1;
        s32 toNode = -1;
        FindNearestNode(self->mNodePath, from, &fromNode, &query);
        FindNearestNode(self->mNodePath, to, &toNode, &query);
        if (fromNode >= 0 && toNode >= 0)
            return mesh->AreNodesLinked(fromNode, toNode) ? kWayIsFree : kNoWay;
        if (mayLeaveNodes) {
            AudioVec3 unused;
            if (fromNode >= 0) {
                NavNode* node = GetNode(self->mNodePath, fromNode);
                if (node->mType != NavNode::kType3)
                    return CanLeaveNode(self, node, &unused, false, to->x, to->y, to->z) ? kWayIsFree : kNoWay;
            } else if (toNode >= 0) {
                NavNode* node = GetNode(self->mNodePath, toNode);
                if (node->mType != NavNode::kType3)
                    return CanLeaveNode(self, node, &unused, true, from->x, from->y, from->z) ? kWayIsFree : kNoWay;
            }
        }
    }

    AudioVec3 start = mesh->mFrame.ToLocal(from->x, from->y, from->z);
    AudioVec3 end = mesh->mFrame.ToLocal(to->x, to->y, to->z);
    bool canFly = self->mCanFly != 0;
    if (!(flags & (Navigator::kFlag1 | Navigator::kFlag2)) || !canFly) {
        start.y += kStartHeight;
        end.y += kStartHeight;
    }

    NavRegionList startRegions;
    if (!FindRegions(self, mesh, &startRegions, &start, flags, canFly))
        return kNoRegionAtStart;
    NavRegionList endRegions;
    if (!FindRegions(self, mesh, &endRegions, &end, flags, self->mCanFly))
        return kNoRegionAtEnd;

    for (s64 i = 0; i < startRegions.mCount; i++) {
        for (s64 j = 0; j < endRegions.mCount; j++) {
            NavRegion* startRegion = startRegions.mItems[i];
            NavRegion* endRegion = endRegions.mItems[j];
            if (startRegion == endRegion)
                return kWayIsFree;
            if (HasJustFailed(self, mesh, startRegion, endRegion, flags))
                continue;
            NavCosts costs = {{self->mCosts[0], self->mCosts[1]}, self->mCost};
            if (!CheckRoute(mesh, startRegion, endRegion, flags, &costs))
                return kWayIsFree;
        }
    }
    return kNoWay;
}

// The nearest node of a navigation mesh to a place that fits a query: its type, that it is linked to a certain node,
// the range, the direction it lies in and the side it faces. Names are guesses.
// Status M: equiv no difference (98 % / 98 %, 62 inputs; only weak notes on s0, which is not returned). The original
// keeps the frame and the query in float registers and spills them around the calls in cold blocks.
#include "math/Vectors.h"
#include "world/Navigator.h"

AudioVec3 RotateToLocal(const NavMeshFrame* m, const AudioVec3* v)
    __asm__("_ZNK12Mtx34_59883818MultiplyTransposedERK11Vec3_598838");  // 0x7100598838
AudioVec3 SafeNormalized(const AudioVec3* v);                           // 0x710034ACF4

extern const f32 kZeroTolerance __asm__("g_71013BEE0C");  // 0x71013BEE0C
extern const f32 kConeTolerance __asm__("g_71013BEEAC");  // 0x71013BEEAC, 1e-5
extern const f32 kFacingCosine __asm__("g_71013BE6A4");   // 0x71013BE6A4

static inline bool IsZero(const AudioVec3& v) {
    return __builtin_fabsf(v.x) < kZeroTolerance && __builtin_fabsf(v.y) < kZeroTolerance &&
           __builtin_fabsf(v.z) < kZeroTolerance;
}

// 0x71003EE768
FindNodeResult FindNearestNode(const NavNodePath* path, const AudioVec3* pos, s32* out, const NavNodeQuery* query) {
    if (path->mMeshId == kNoNavMesh)
        return kNoMeshForNode;
    NavMesh* mesh = path->mMeshes->FindInline(path->mMeshId);
    if (!mesh)
        return kNoMeshForNode;

    const f32(*m)[4] = mesh->mFrame.m;
    bool checksFacing = query->mChecksFacing;
    AudioVec3 facing;
    if (checksFacing)
        facing = RotateToLocal(&mesh->mFrame, &query->mFacing);
    // Unlike the facing this is turned by the frame itself, not back by it. That makes no difference for a mesh that
    // is not turned.
    AudioVec3 d = query->mDir;
    AudioVec3 turned = {m[0][0] * d.x + m[0][1] * d.y + m[0][2] * d.z, m[1][0] * d.x + m[1][1] * d.y + m[1][2] * d.z,
                        m[2][0] * d.x + m[2][1] * d.y + m[2][2] * d.z};
    AudioVec3 dir = {0.0f, 0.0f, 0.0f};
    if (CanNormalize(turned))
        dir = NormalizedInline(turned);
    bool checksDir = !IsZero(dir) && !(__builtin_fabsf(query->mCone + 1.0f) < kConeTolerance);

    if (mesh->mNodeCount < 1)
        return kNoNodeInRange;
    AudioVec3 local = mesh->mFrame.ToLocal(pos->x, pos->y, pos->z);
    f32 bestSq = query->mRange * query->mRange;
    bool isFound = false;
    for (s32 i = 0; i < mesh->mNodeCount; i++) {
        const NavNode* node = &mesh->mNodes[i];
        if (!((query->mTypes >> node->mType) & 1))
            continue;
        if (query->mLinkedTo != -1 && !mesh->AreNodesLinked(i, query->mLinkedTo))
            continue;
        AudioVec3 way = vec::Sub(node->mPos, local);
        f32 distanceSq = vec::Dot(way, way);
        if (distanceSq >= bestSq)
            continue;
        if (checksDir && vec::Dot(SafeNormalized(&way), dir) < query->mCone)
            continue;
        if (checksFacing && vec::Dot(node->mNormal, facing) < kFacingCosine)
            continue;
        bestSq = distanceSq;
        isFound = true;
        *out = i;
    }
    return isFound ? kNodeFound : kNoNodeInRange;
}

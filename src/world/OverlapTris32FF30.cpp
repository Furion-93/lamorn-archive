// Whether a shape touches a mesh where the two are. The boxes of the mesh's tree lead to the triangles near the shape's
// bounds, which are grown by the two margins. A filter decides by the surface and the normal of a triangle whether it
// counts; the first one that the shape touches ends the search. Names are guesses.
// M: equiv 100 %/100 %, 0 different; only weak notes on stack slots next to the surface and normal
// (the original keeps the triangle box in memory there). Layout and scheduling differ.
#include <arm_neon.h>

#include "math/LoadVec.h"
#include "math/MatrixRows.h"
#include "math/RowSum.h"
#include "math/Vectors.h"
#include "physics/CollisionMesh.h"
#include "util/VirtualSlots.h"

// SurfaceFilter in physics/Raycast.h, with its functions
struct TriangleFilter : VirtualSlots<3> {
    virtual bool Accepts(const MeshShape* mesh, const phys::Surface* surface, const AudioVec3* normal);  // +0x18
};

// whether a shape, placed by `transform`, touches the triangle
u32 TouchesTriangle(SurfaceTriangle* triangle, u64 transform, u8* shape, f32 margin,
                    f32 unk) __asm__("_Z10Init3304E0P9Obj3304E0mPhff");  // 0x71003304E0

bool TouchesMesh(phys::Shape* shape, u64 transform, MeshShape* meshShape, const phys::Matrix* meshTransform,
                 TriangleFilter* filter, f32 marginA, f32 marginB) __asm__("fn_710032FF30");

static inline AudioVec3 TransformPoint(const phys::Matrix* m, const AudioVec3& v) {
    return StoreXyz<AudioVec3>(MovePoint(LoadColumns(m->m), &v.x));
}

// whether two boxes overlap
static inline bool Overlaps(const f32* qmin, const f32* qmax, const f32* mn, const f32* mx) {
    for (int k = 0; k < 3; k++) {
        if (qmin[k] > mx[k] || mn[k] > qmax[k])
            return false;
    }
    return true;
}

// 0x710032FF30
bool TouchesMesh(phys::Shape* shape, u64 transform, MeshShape* meshShape, const phys::Matrix* meshTransform,
                 TriangleFilter* filter, f32 marginA, f32 marginB) {
    f32 margin = marginA + marginB;
    phys::Box bounds = shape->GetBounds();
    f32 shapeMin[3] = {bounds.mMin.x - margin, bounds.mMin.y - margin, bounds.mMin.z - margin};
    f32 shapeMax[3] = {margin + bounds.mMax.x, margin + bounds.mMax.y, margin + bounds.mMax.z};
    const CollisionMesh* mesh = meshShape->GetMesh();
    struct {
        s32 count;
        s32 items[256];
    } open;  // the nodes still to look at
    open.count = 1;
    open.items[0] = 0;
    do {
        s32 index = open.items[--open.count];
        const MeshNode* nodes = mesh->mNodes;
        const MeshNode* node = &nodes[index];
        if (node->mKind == MeshNode::kInner) {
            s64 end = (s64)node->mFirst + node->mCount;
            for (s64 j = node->mFirst; j < end; j++) {
                const MeshNode* child = &nodes[j];
                float32x4_t lo = LoadPoint(child->mMin);
                float32x4_t hi = LoadPoint(child->mMax);
                f32 min[3], max[3];
                for (int r = 0; r < 3; r++) {
                    float32x4_t row = vld1q_f32(meshTransform->m[r]);
                    float32x4_t a = vmulq_f32(row, lo);
                    float32x4_t b = vmulq_f32(row, hi);
                    min[r] = vget_lane_f32(RowSum(vminq_f32(a, b)), 0);
                    max[r] = vget_lane_f32(RowSum(vmaxq_f32(a, b)), 0);
                }
                if (Overlaps(shapeMin, shapeMax, min, max))
                    open.items[open.count++] = (s32)j;
            }
        } else if (node->mKind == MeshNode::kLeaf) {
            for (s64 j = node->mFirst; j < (s64)node->mFirst + node->mCount; j++) {
                const MeshTriangle* source = &mesh->mTriangles[j];
                SurfaceTriangle triangle;
                AudioVec3* corners = triangle.mCorners;
                corners[0] = TransformPoint(meshTransform, mesh->mVertices[source->mVertices[0]]);
                corners[1] = TransformPoint(meshTransform, mesh->mVertices[source->mVertices[1]]);
                corners[2] = TransformPoint(meshTransform, mesh->mVertices[source->mVertices[2]]);
                triangle.mSurface = mesh->mSurfaces[source->mSurface];
                f32 min[3], max[3];
                for (int k = 0; k < 3; k++) {
                    float32x2_t a = vdup_n_f32((&corners[0].x)[k]);
                    float32x2_t b = vdup_n_f32((&corners[1].x)[k]);
                    float32x2_t c = vdup_n_f32((&corners[2].x)[k]);
                    min[k] = vget_lane_f32(vmin_f32(vmin_f32(a, b), c), 0);
                    max[k] = vget_lane_f32(vmax_f32(vmax_f32(a, b), c), 0);
                }
                if (!Overlaps(shapeMin, shapeMax, min, max))
                    continue;
                AudioVec3 toB = corners[1] - corners[0];
                AudioVec3 toC = corners[2] - corners[0];
                AudioVec3 normal = NormalizedInline(vec::Cross(toB, toC));
                phys::Surface surface = meshShape->GetSurface(triangle.mSurface);
                if (filter->Accepts(meshShape, &surface, &normal) &&
                    (TouchesTriangle(&triangle, transform, (u8*)shape, marginB, marginA) & 1))
                    return true;
            }
        }
    } while (open.count != 0);
    return false;
}

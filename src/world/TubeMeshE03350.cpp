// Builds a tube mesh along a mover's path: the path (length +0xA8) is cut into ceil(length / step)
// segments; every sample gets a frame (the side from the direction and the running up vector, the up
// re-made from the side) and a ring of vertices around the path at `radius` (an arc of `sweep` from
// `start`, the full circle when the sweep is about zero). With a thickness a second, inner layer at
// radius + thickness follows, joined to the outer one at both ends (and along the open arc's edges).
// The bounds are taken, then the mesh object (0x50 bytes) is made from the arrays and the material.
// Returns null for a zero step, radius, arc step or path, or a frame it can't make. Names are guesses.
// Status M: hand-made states (tools/synth/TubeMeshE03350.py, equiv --real --no-step-in --max-insns 60000
// --max-calls 800 with MP4_EQUIV_POINTEE_AT as given there): REAL-EQUAL at 100 % / 100 % in 64 states,
// 20/24 mutations noticed. Fn_710070C780 counts s0-s7 as read, so the bounds' max z is left in s2 as in the original.
#include "audio/AudioVec.h"
#include "math/Abs.h"
#include "math/Box.h"
#include "math/Functions.h"
#include "math/LoadVec.h"
#include "math/Near.h"
#include "math/Vectors.h"
#include "math/WrapAngle.h"
#include "memory/Alloc.h"
#include "util/DoubledCapacity.h"
#include "util/Heap.h"
#include "util/HeapArray.h"
#include "world/PathMesh.h"

extern const f32 kSweepEps __asm__("g_71013BEEAC");  // 1e-5

// MeshArray (world/PathMesh.h) without its marker on the growing: with it the code is further from the original
template <class T, void (*Reserve)(void*, s64)>
struct PlainMeshArray : HeapArray<T> {
    using HeapArray<T>::mCount;
    using HeapArray<T>::mCapacity;
    using HeapArray<T>::mData;

    PlainMeshArray() : HeapArray<T>{0, 0, nullptr} {}
    ~PlainMeshArray() { Free(mData); }
    [[gnu::always_inline]] void Push(const T& v) {
        if (mCount >= mCapacity)
            Reserve(this, DoubledCapacity(mCapacity));
        mData[mCount++] = v;
    }
};

static inline bool Finite(const AudioVec3& v) {
    return IsFinite(v.x) && IsFinite(v.y) && IsFinite(v.z);
}
static inline f32 LengthSq(const AudioVec3& v) {
    return v.x * v.x + v.y * v.y + v.z * v.z;
}

void* BuildTube(PathMover* mover, const AudioVec3* upIn, void* material, f32 step, f32 radius, f32 arcStep,
                f32 thickness, f32 start, f32 sweep) __asm__("Fn_7100E03350");
void* BuildTube(PathMover* mover, const AudioVec3* upIn, void* material, f32 step, f32 radius, f32 arcStep,
                f32 thickness, f32 start, f32 sweep) {
    if (step <= 0.0f || radius <= 0.0f || arcStep <= 0.0f || mover->mPathLength <= 0.0f)
        return nullptr;
    f32 length = mover->mPathLength;
    PlainMeshArray<AudioVec3, ReserveVertices> vertices;
    PlainMeshArray<MeshTriangle, ReserveTriangles> triangles;
    MeshPointerArray parts;
    MeshPointerArray materials;
    f32 absSweep = Abs(sweep);
    bool closed = absSweep < kSweepEps;
    f32 arc = closed ? kTwoPi : sweep;
    f32 cuts = length * FastRecip(step);
    s32 n = (s32)__builtin_ceilf(cuts);
    s32 arcCuts = (s32)__builtin_ceilf(arc * radius * FastRecip(arcStep));
    s32 ring = arcCuts + closed;
    s32 sides = ring - !closed;
    s32 layerVerts = ring * n + ring;
    s32 vertexCount;
    s32 triangleCount = sides * n;
    s32 layers;
    if (thickness > kFloatEpsilon) {
        triangleCount += sides;
        vertexCount = layerVerts * 2;
        if (closed) {
            triangleCount = triangleCount * 2;
            layers = 2;
        } else {
            triangleCount = (triangleCount + n) * 2;
            layers = 2;
        }
    } else {
        layers = 1;
        vertexCount = layerVerts;
    }
    f32 seg = length * FastRecip(__builtin_ceilf(cuts));
    f32 angleStep = arc * FastRecip((f32)sides);
    ReserveVertices(&vertices, vertexCount);
    ReserveTriangles(&triangles, 2 * triangleCount);
    ReserveParts(&parts, 1);
    materials.mCount = 0;
    ReserveMaterials(&materials, 1);
    PushMaterial(&materials, material);

    for (s32 layer = 0; layer < layers; layer++) {
        f32 r = (layer == 0 ? -0.0f : thickness) + radius;
        AudioVec3 up = *upIn;
        f32 t = 0.0f;
        for (s32 i = 0; i <= n; i++) {
            AudioVec3 p = GetPathPosition(mover, t);
            AudioVec3 d = GetPathDirection(mover, t);
            AudioVec3 side = vec::Cross(d, up);
            if (!Finite(side) || !(LengthSq(side) >= kMinLengthSq)) {
                side = vec::Cross(up, {-1.0f, 0.0f, 0.0f});
                if (!Finite(side) || LengthSq(side) < kMinLengthSq)
                    return nullptr;
            }
            NormalizeInPlace(&side);
            up = vec::Cross(side, d);
            AudioVec3 negSide = -side;
            Matrix34 m = MatrixFromColumns(&negSide, &up, &d, &p);
            f32 a = start;
            for (s32 k = 0; k < ring; k++) {
                AudioVec3 local = {-(FastCos(a) * r), r * FastSin(a), 0.0f};
                vertices.Push(TransformPoint(m, local));
                a = angleStep + a;
            }
            f32 next = seg + t;
            t = Min(next, length);
        }
    }

    // the triangles between the rings, the inner layer turned the other way
    for (s32 layer = 0, base = 0; layer < layers; layer++, base += layerVerts) {
        for (s32 i = 0; i < n; i++) {
            for (s32 j = 0; j < sides; j++) {
                s32 j1 = (j + 1) % ring;
                u32 a0 = base + i * ring + j;
                u32 b0 = base + (i + 1) * ring + j;
                u32 a1 = base + i * ring + j1;
                u32 b1 = base + (i + 1) * ring + j1;
                if (layer == 1) {
                    triangles.Push({a0, b0, a1, 0});
                    triangles.Push({a1, b0, b1, 0});
                } else {
                    triangles.Push({a0, a1, b0, 0});
                    triangles.Push({a1, b1, b0, 0});
                }
            }
        }
    }
    // with a thickness: the two ends, and the open arc's edges
    if (thickness > kFloatEpsilon) {
        MeshTriangle triangle;
        for (s32 j = 0; j < sides; j++) {
            u32 j1 = (j + 1) % ring;
            triangle = {(u32)(layerVerts + j), j1, (u32)j, 0};
            PushTriangle(&triangles, &triangle);
            triangle = {j1 + layerVerts, j1, (u32)(layerVerts + j), 0};
            PushTriangle(&triangles, &triangle);
        }
        u32 inner = vertexCount - ring;
        u32 outer = ring * n;
        for (s32 j = 0; j < sides; j++) {
            u32 j1 = (j + 1) % ring;
            triangle = {inner + j, outer + j, j1 + outer, 0};
            PushTriangle(&triangles, &triangle);
            triangle = {j1 + inner, inner + j, j1 + outer, 0};
            PushTriangle(&triangles, &triangle);
        }
        if (!closed) {
            for (s32 i = 0; i < n; i++) {
                u32 b = i * ring;
                triangle = {layerVerts + b, b, ring + b, 0};
                PushTriangle(&triangles, &triangle);
                triangle = {ring + layerVerts + b, layerVerts + b, ring + b, 0};
                PushTriangle(&triangles, &triangle);
                triangle = {ring + layerVerts - 1 + b, 2 * ring - 1 + b, ring - 1 + b, 0};
                PushTriangle(&triangles, &triangle);
                triangle = {2 * ring - 1 + layerVerts + b, 2 * ring - 1 + b, ring + layerVerts - 1 + b, 0};
                PushTriangle(&triangles, &triangle);
            }
        }
    }

    MeshBuffers buffers;
    buffers.mBounds = kEmptyBoxWithoutMaxZ;
    if (vertices.mCount != 0) {
        // BoundsBuilder (world/PathMesh.h) written out: with it the code is further from the original
        float32x2_t maxXY = vdup_n_f32(-1e12f);
        float32x4_t max4 = vcombine_f32(maxXY, vset_lane_f32(-1e12f, vdup_n_f32(0.0f), 0));
        f32 maxZ;
        for (AudioVec3 *v = vertices.mData, *end = vertices.mData + vertices.mCount; v != end; v++) {
            float32x2_t xy = vld1_f32(&v->x);
            maxXY = vmax_f32(maxXY, xy);
            float32x4_t p = vcombine_f32(xy, LoadOne(v->z));
            float32x4_t min4 = vld1q_f32(&buffers.mBounds.mMin.x);
            vst1_f32(buffers.mBounds.mMax, maxXY);
            max4 = vmaxq_f32(max4, p);
            min4 = vminq_f32(min4, p);
            vst1_f32(&buffers.mBounds.mMin.x, vget_low_f32(min4));
            buffers.mBounds.mMin.z = vgetq_lane_f32(min4, 2);
            maxZ = vgetq_lane_f32(max4, 2);
        }
        // the original still has the max z in s2 here (Fn_710070C780 counts s0-s7 as read)
        register f32 z __asm__("s2") = maxZ;
        __asm__ volatile("" : : "w"(z));
    }
    buffers.mArray.mCount = 0;
    buffers.mArray.mCapacity = 0;
    buffers.mArray.mData = nullptr;
    BuildMeshBuffers(&vertices, &triangles, &buffers, &parts);
    void* mesh = HeapAlloc(kPathMeshSize);
    ConstructPathMesh(mesh, &vertices, &buffers, &parts, &materials);
    return mesh;
}

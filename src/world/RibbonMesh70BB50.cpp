// Builds a mesh along the path of a mover, a flat band with an upper and a lower side and an edge around it. The path
// is cut into parts of about `step`; at every cut there are two vertices for the upper side, half the width to the
// left and right, and two for the lower one, `drop` below. The three materials are for the upper side, the edge and
// the lower side. Null without a step or path. Names are guesses.
// Status M: hand-made states (tools/synth/RibbonMesh70BB50.py, equiv --real --no-step-in): no difference at 85 % / 75
// % in 64 states (weak notes only on the stack behind the arrays), 22/24 mutations noticed. Fn_710070C780 (W) counts
// s0-s7 as read, so the bounds' max z is left in s1 before the call as in the original.
#include "util/Product.h"
#include "world/PathMesh.h"

void* BuildRibbonMesh(PathMover* mover, void* upperMaterial, void* edgeMaterial, void* lowerMaterial, f32 step,
                      f32 width, f32 drop) __asm__("fn_710070BB50");

namespace {

enum Material : u32 { kUpper = 0, kEdge = 1, kLower = 2 };

// the pairs of vertices of both sides, the upper ones first
[[gnu::always_inline]] inline void AddVertices(VertexArray& vertices, PathMover* mover, s32 numParts, f32 partLength,
                                               f32 length, f32 halfWidth, f32 drop) {
    // the last values, for a direction straight up
    struct {
        AudioVec3 mUp;
        u32 _0C;
        AudioVec3 mSide;
    } frame;
    frame.mSide = kFirstSide;
    f32 down = 0.0f;
    bool isUpper = true;
    for (;;) {
        bool wasUpper = isUpper;
        isUpper = false;
        frame.mUp = kUp;
        f32 down0 = down * 0.0f;  // kUp * down
        f32 distance = 0.0f;
        for (s32 i = numParts; i > 0; i--) {
            AudioVec3 dir = GetPathDirection(mover, distance);
            // dir x kUp
            AudioVec3 side = {dir.y * 0.0f - dir.z, dir.z * 0.0f - dir.x * 0.0f, dir.x - Product(dir.y, 0.0f)};
            if (CanNormalize(side))
                frame.mSide = NormalizedInline(side);
            frame.mUp = kUp;
            AudioVec3 pos = GetPathPosition(mover, distance);
            AudioVec3 middle = {pos.x - down0, pos.y - down, pos.z - down0};
            AudioVec3 half = {halfWidth * frame.mSide.x, halfWidth * frame.mSide.y, halfWidth * frame.mSide.z};
            vertices.Push({middle.x - half.x, middle.y - half.y, middle.z - half.z});
            vertices.Push({half.x + middle.x, half.y + middle.y, half.z + middle.z});
            distance = partLength + distance;
        }
        // the end, where the parts may not come to exactly
        AudioVec3 dir = GetPathDirection(mover, length);
        AudioVec3 side = GetSide(&dir, &frame.mSide, &frame.mUp);
        AudioVec3 pos = GetPathPosition(mover, length);
        AudioVec3 half = {halfWidth * side.x, halfWidth * side.y, halfWidth * side.z};
        AudioVec3 middle = {pos.x - down0, pos.y - down, pos.z - down0};
        AudioVec3 v = {middle.x - half.x, middle.y - half.y, middle.z - half.z};
        PushVertex(&vertices, &v);
        v = {half.x + middle.x, half.y + middle.y, half.z + middle.z};
        PushVertex(&vertices, &v);
        down = down + drop;
        if (!wasUpper)
            break;
    }
}

[[gnu::always_inline]] inline void AddTriangles(TriangleArray& triangles, s32 numParts) {
    s32 perSide = 2 * numParts + 2;
    s32 numVertices = perSide * 2;
    if (numParts >= 1) {
        for (s32 i = 0, v = 0; i < numParts; i++, v += 2) {
            triangles.Push({(u32)v, (u32)v + 1, (u32)v + 2, kUpper});
            triangles.Push({(u32)v + 1, (u32)v + 3, (u32)v + 2, kUpper});
        }
        for (s32 i = 0, v = perSide; i < numParts; i++, v += 2) {
            triangles.Push({(u32)v, (u32)v + 2, (u32)v + 1, kLower});
            triangles.Push({(u32)v + 1, (u32)v + 2, (u32)v + 3, kLower});
        }
        // left and right
        for (s32 i = 0, v = 2; i < numParts; i++, v += 2) {
            u32 lower = 2 * numParts + v;
            triangles.Push({lower + 2, lower, (u32)v, kEdge});
            triangles.Push({lower, (u32)v - 2, (u32)v, kEdge});
        }
        for (s32 i = 0, v = 3; i < numParts; i++, v += 2) {
            u32 lower = 2 * numParts + v;
            triangles.Push({lower, lower + 2, (u32)v - 2, kEdge});
            triangles.Push({lower + 2, (u32)v, (u32)v - 2, kEdge});
        }
    }
    // the two ends
    u32 lower = 2 * numParts + 3;
    MeshTriangle triangle = {(u32)perSide, lower, 0, kEdge};
    PushTriangle(&triangles, &triangle);
    triangle = {lower, 1, 0, kEdge};
    PushTriangle(&triangles, &triangle);
    u32 upper = (2 * numParts) | 1;
    triangle = {(u32)numVertices - 1, (u32)numVertices - 2, upper, kEdge};
    PushTriangle(&triangles, &triangle);
    triangle = {(u32)numVertices - 2, (u32)(2 * numParts), upper, kEdge};
    PushTriangle(&triangles, &triangle);
}

}  // namespace

// 0x710070BB50
void* BuildRibbonMesh(PathMover* mover, void* upperMaterial, void* edgeMaterial, void* lowerMaterial, f32 step,
                      f32 width, f32 drop) {
    void* mesh = nullptr;
    if (!(step > 0.0f) || !(mover->mPathLength > 0.0f))
        return mesh;
    f32 length = mover->mPathLength;
    f32 halfWidth = width * 0.5f;
    VertexArray vertices;
    TriangleArray triangles;
    MeshPointerArray parts;
    MeshPointerArray materials;
    f32 cuts = length * FastRecip(step);
    s32 numParts = (s32)__builtin_ceilf(cuts);
    f32 partLength = length * FastRecip(__builtin_ceilf(cuts));
    ReserveVertices(&vertices, (2 * numParts + 2) * 2);
    ReserveTriangles(&triangles, 8 * numParts + 4);
    ReserveParts(&parts, 1);
    ReserveMaterials(&materials, 3);
    PushMaterial(&materials, upperMaterial);
    PushMaterial(&materials, edgeMaterial);
    PushMaterial(&materials, lowerMaterial);

    AddVertices(vertices, mover, numParts, partLength, length, halfWidth, drop);
    AddTriangles(triangles, numParts);

    MeshBuffers buffers;
    buffers.mBounds.mMin = {1e12f, 1e12f, 1e12f};
    buffers.mBounds.mMax[0] = -1e12f;
    buffers.mBounds.mMax[1] = -1e12f;
    BoundsBuilder builder;
    for (s32 i = 0; i < vertices.mCount; i++)
        builder.Add(&buffers.mBounds, vertices.mData[i]);
    buffers.mArray.mCount = 0;
    buffers.mArray.mCapacity = 0;
    buffers.mArray.mData = nullptr;
    {
        // the original still has the max z in s1 here (Fn_710070C780 counts s0-s7 as read)
        register f32 z __asm__("s1") = builder.GetMaxZ();
        __asm__ volatile("" : : "w"(z));
    }
    BuildMeshBuffers(&vertices, &triangles, &buffers, &parts);
    mesh = operator new(kPathMeshSize, "NA(0)", nullptr);
    ConstructPathMesh(mesh, &vertices, &buffers, &parts, &materials);
    return mesh;
}

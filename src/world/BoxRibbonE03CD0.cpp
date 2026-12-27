// Builds a mesh along the path of a mover, a pipe with four sides. The path is cut into parts of about `step`; at
// every cut there are four vertices, half the width to the left and right and half the height below and above. With a
// thickness there is a second pipe, larger by it, whose sides look the other way, and both are joined at the ends.
// Null without a step, width, height or path. Names are guesses.
// Status M: hand-made states (tools/synth/BoxRibbonE03CD0.py, equiv --real --no-step-in with the options given
// there): no difference at 100 % / 99 % in 64 states, 17/24 mutations noticed (the rest only in the bounds and a
// vertex passed on the stack, weak). Fn_710070C780 counts s0-s7 as read, so the bounds' max z is left in s2.
#include "world/PathMesh.h"

void NormalizeInPlace(AudioVec3* v) __asm__("_Z22NormalizeInPlace66BAECP9AudioVec3");
extern const MeshBounds kEmptyBounds __asm__("g_71013C2E70");  // min 1e12, max -1e12

void* BuildPipeMesh(PathMover* mover, const AudioVec3* firstUp, void* material, f32 step, f32 width, f32 height,
                    f32 thickness) __asm__("Fn_7100E03CD0");

namespace {

[[gnu::always_inline]] inline void AddVertices(VertexArray& vertices, PathMover* mover, const AudioVec3* firstUp,
                                               s32 numParts, f32 partLength, f32 length, f32 halfWidth,
                                               f32 halfHeight) {
    AudioVec3 up = *firstUp;
    AudioVec3 lastSide = kFirstSide;
    f32 halfHeight0 = halfHeight * 0.0f;  // kUp * halfHeight
    f32 distance = 0.0f;
    for (s32 i = numParts; i > 0; i--) {
        AudioVec3 pos = GetPathPosition(mover, distance);
        AudioVec3 dir = GetPathDirection(mover, distance);
        AudioVec3 side = {dir.y * up.z - dir.z * up.y, dir.z * up.x - dir.x * up.z, dir.x * up.y - dir.y * up.x};
        if (CanNormalize(side)) {
            NormalizeInPlace(&side);
            lastSide = side;
        }
        up = kUp;
        AudioVec3 half = {halfWidth * lastSide.x, halfWidth * lastSide.y, halfWidth * lastSide.z};
        AudioVec3 left = {pos.x - half.x, pos.y - half.y, pos.z - half.z};
        AudioVec3 right = {pos.x + half.x, pos.y + half.y, pos.z + half.z};
        vertices.Push({left.x - halfHeight0, left.y - halfHeight, left.z - halfHeight0});
        vertices.Push({right.x - halfHeight0, right.y - halfHeight, right.z - halfHeight0});
        vertices.Push({left.x + halfHeight0, left.y + halfHeight, left.z + halfHeight0});
        vertices.Push({right.x + halfHeight0, right.y + halfHeight, right.z + halfHeight0});
        distance = partLength + distance;
    }
    // the end, where the parts may not come to exactly
    AudioVec3 pos = GetPathPosition(mover, length);
    AudioVec3 dir = GetPathDirection(mover, length);
    AudioVec3 side = GetSide(&dir, &lastSide, &up);
    AudioVec3 half = {halfWidth * side.x, halfWidth * side.y, halfWidth * side.z};
    AudioVec3 left = {pos.x - half.x, pos.y - half.y, pos.z - half.z};
    AudioVec3 right = {pos.x + half.x, pos.y + half.y, pos.z + half.z};
    AudioVec3 v = {left.x - halfHeight0, left.y - halfHeight, left.z - halfHeight0};
    PushVertex(&vertices, &v);
    v = {right.x - halfHeight0, right.y - halfHeight, right.z - halfHeight0};
    PushVertex(&vertices, &v);
    v = {left.x + halfHeight0, left.y + halfHeight, left.z + halfHeight0};
    PushVertex(&vertices, &v);
    v = {right.x + halfHeight0, right.y + halfHeight, right.z + halfHeight0};
    PushVertex(&vertices, &v);
}

// Triangles of vertices counted from `first` on, all with the one material
template <u32 N>
[[gnu::always_inline]] inline void AddTriangles(TriangleArray& triangles, const u32 (&vertices)[N][3], u32 first) {
    MeshTriangle triangle;
#pragma unroll
    for (u32 i = 0; i < N; i++) {
        triangle = {vertices[i][0] + first, vertices[i][1] + first, vertices[i][2] + first, 0};
        PushTriangle(&triangles, &triangle);
    }
}

// the four sides between a cut (0 to 3) and the next one (4 to 7): below, above, left, right
constexpr u32 kInnerSides[8][3] = {{0, 1, 5}, {0, 5, 4}, {3, 2, 7}, {2, 6, 7},
                                   {0, 4, 2}, {4, 6, 2}, {1, 3, 7}, {7, 5, 1}};
constexpr u32 kOuterSides[8][3] = {{0, 5, 1}, {0, 4, 5}, {3, 7, 2}, {2, 7, 6},
                                   {0, 2, 4}, {4, 2, 6}, {1, 7, 3}, {7, 1, 5}};

}  // namespace

// 0x7100E03CD0
void* BuildPipeMesh(PathMover* mover, const AudioVec3* firstUp, void* material, f32 step, f32 width, f32 height,
                    f32 thickness) {
    if (height <= 0.0f || width <= 0.0f || step <= 0.0f || mover->mPathLength <= 0.0f)
        return nullptr;
    f32 length = mover->mPathLength;
    VertexArray vertices;
    TriangleArray triangles;
    MeshPointerArray parts;
    MeshPointerArray materials;
    s32 numPipes = thickness > 0.0f ? 2 : 1;
    f32 halfWidth = width * 0.5f;
    f32 halfHeight = height * 0.5f;
    f32 cuts = length * FastRecip(step);
    s32 numParts = (s32)__builtin_ceilf(cuts);
    f32 partLength = length * FastRecip(__builtin_ceilf(cuts));
    ReserveVertices(&vertices, (2 * numParts + 2) * 2 * numPipes);
    ReserveTriangles(&triangles, (numParts * 4 * numPipes + (thickness > 0.0f ? 8 : 0)) * 2);
    ReserveParts(&parts, 1);
    materials.mCount = 0;
    ReserveMaterials(&materials, 1);
    PushMaterial(&materials, material);

    for (s32 pipe = 0; pipe < numPipes; pipe++) {
        f32 more = pipe == 1 ? thickness : 0.0f;
        AddVertices(vertices, mover, firstUp, numParts, partLength, length, halfWidth + more, halfHeight + more);
    }

    for (s32 i = 0; i < numParts; i++)
        AddTriangles(triangles, kInnerSides, 4 * i);
    if (thickness > 0.0f) {
        u32 outer = vertices.mCount / 2;
        for (s32 i = 0; i < numParts; i++)
            AddTriangles(triangles, kOuterSides, outer + 4 * i);
        // the first cuts of both pipes, then the last ones
        const u32 start[8][3] = {
            {0, outer, outer + 1},     {0, outer + 1, 1}, {1, outer + 1, outer + 3}, {1, outer + 3, 3},
            {3, outer + 3, outer + 2}, {3, outer + 2, 2}, {2, outer + 2, outer},     {2, outer, 0}};
        AddTriangles(triangles, start, 0);
        u32 end = vertices.mCount;
        const u32 last[8][3] = {{outer - 4, end - 3, end - 4}, {outer - 4, outer - 3, end - 3},
                                {outer - 3, end - 1, end - 3}, {outer - 3, outer - 1, end - 1},
                                {outer - 1, end - 2, end - 1}, {outer - 1, outer - 2, end - 2},
                                {outer - 2, end - 4, end - 2}, {outer - 2, outer - 4, end - 4}};
        AddTriangles(triangles, last, 0);
    }

    MeshBuffers buffers;
    buffers.mBounds = kEmptyBounds;
    f32 maxZ = 0.0f;  // (with no vertex the original has the 0.0 of the loop over the pipes in s2)
    if (vertices.mCount != 0) {
        BoundsBuilder builder;
        for (AudioVec3 *v = vertices.mData, *end = v + vertices.mCount; v != end; v++)
            builder.Add(&buffers.mBounds, *v);
        maxZ = builder.GetMaxZ();
    }
    {
        // the original still has the max z in s2 here (Fn_710070C780 counts s0-s7 as read)
        register f32 z __asm__("s2") = maxZ;
        __asm__ volatile("" : : "w"(z));
    }
    buffers.mArray.mCount = 0;
    buffers.mArray.mCapacity = 0;
    buffers.mArray.mData = nullptr;
    BuildMeshBuffers(&vertices, &triangles, &buffers, &parts);
    void* mesh = operator new(kPathMeshSize, "NA(0)", nullptr);
    ConstructPathMesh(mesh, &vertices, &buffers, &parts, &materials);
    return mesh;
}

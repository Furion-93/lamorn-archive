// Moves a shape along a way against a mesh: the box around the whole way finds the triangles. When that box is
// longer than 10 to one side, the way is cut into pieces of 10, and the first piece with a hit is the last one. Returns
// what the test of a piece gives back (0: nothing hit). Names are guesses.
#include "physics/Physics.h"

using namespace phys;

// one piece of the way, for the function that tests the triangles
struct ShapeCast {
    void* mMeshShape;      // 0x00
    void* mMeshTransform;  // 0x08
    Box* mBounds;          // 0x10
    void* mUnk18;          // 0x18
    const Vec3* mDir;      // 0x20
    Shape* mShape;         // 0x28
    void* mTransform;      // 0x30, a guess
    Shape* mShape2;        // 0x38, the same again, for a call that takes all of them
    void* mMeshShape2;     // 0x40
    void* mUnk48;          // 0x48
    f32* mDistance;        // 0x50, how far it goes; shorter after a hit
    u32* mResult;          // 0x58
};
void CastAgainstTriangles(ShapeCast* cast) __asm__("_Z9InitE3740P8ObjE3740");  // 0x71000E3740

static constexpr f32 kPieceLength = 10.0f;

static inline f32 Min(f32 a, f32 b) { return a < b ? a : b; }
static inline f32 Max(f32 a, f32 b) { return a > b ? a : b; }
static inline Vec3 Scale(f32 s, const Vec3& v) { return {s * v.x, s * v.y, s * v.z}; }
static inline Vec3 Add(const Vec3& a, const Vec3& b) { return {a.x + b.x, a.y + b.y, a.z + b.z}; }

static inline void Extend(Box& box, const Vec3& p) {
    box.mMin.x = Min(box.mMin.x, p.x);
    box.mMin.y = Min(box.mMin.y, p.y);
    box.mMin.z = Min(box.mMin.z, p.z);
    box.mMax.x = Max(box.mMax.x, p.x);
    box.mMax.y = Max(box.mMax.y, p.y);
    box.mMax.z = Max(box.mMax.z, p.z);
}

u32 CastShapeAgainstMesh(Shape* shape, void* transform, void* meshShape, void* meshTransform, void* unk18,
                         const Vec3* dir, void* unk48, f32* distance) __asm__("fn_71000E3450");

// 0x71000E3450
u32 CastShapeAgainstMesh(Shape* shape, void* transform, void* meshShape, void* meshTransform, void* unk18,
                         const Vec3* dir, void* unk48, f32* distance) {
    u32 result = 0;
    Box box = shape->GetBounds();
    Box bounds;
    ShapeCast cast = {meshShape, meshTransform, &bounds,   unk18, dir,      shape,
                      transform, shape,         meshShape, unk48, distance, &result};
    Vec3 way = Scale(*distance, *dir);
    bounds = box;
    Extend(bounds, Add(way, box.mMin));
    Extend(bounds, Add(way, box.mMax));
    if (bounds.mMax.x - bounds.mMin.x < kPieceLength && bounds.mMax.z - bounds.mMin.z < kPieceLength) {
        CastAgainstTriangles(&cast);
        return result;
    }
    for (f32 start = 0.0f; !(start > *distance);) {
        f32 total = *distance;
        f32 next = start + kPieceLength;
        f32 end = total - next >= 0.0f ? next : total;
        Vec3 from = Scale(start, *dir);
        Vec3 to = Scale(end, *dir);
        bounds.mMin = Add(from, box.mMin);
        bounds.mMax = Add(from, box.mMax);
        Extend(bounds, Add(to, box.mMin));
        Extend(bounds, Add(to, box.mMax));
        CastAgainstTriangles(&cast);
        if (result != 0)
            return result;
        start = next;
    }
    return 0;
}

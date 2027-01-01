// The shapes that follow a character's pose (ui/PosedShapes.h): how they are written, their bounds, and what the scale
// of a matrix does to them. Names are guesses.
#include "math/BoxRows.h"
#include "game/OutputStream.h"
#include "math/FloatBits.h"
#include "math/MatrixRows.h"
#include "ui/BoundsMath.h"
#include "ui/CharacterPlacement.h"
#include "ui/PosedShapes.h"
#include "util/FastMath.h"

void WritePoint(const Point* point, COutputStream* out) __asm__("Fn_71003753DC");  // 0x71003753DC
void WriteMatrix(const Mtx34* matrix, COutputStream* out) __asm__("_ZNK11Transform345PutToER13COutputStream");
void WriteBox(const Mtx34* matrix, COutputStream* out) __asm__("Fn_7100DB9338");                   // 0x7100DB9338
void WriteCapsule(const Point* from, COutputStream* out) __asm__("Fn_7100DD72DC");                 // 0x7100DD72DC
void WriteCylinder(const CylinderShape::Data* data, COutputStream* out) __asm__("Fn_7100DD7254");  // 0x7100DD7254

[[gnu::always_inline]] static inline Box MakeBox(f32 minX, f32 minY, f32 minZ, f32 maxX, f32 maxY, f32 maxZ) {
    Box box;
    box.mMin.x = minX;
    box.mMin.y = minY;
    box.mMin.z = minZ;
    box.mMax.x = maxX;
    box.mMax.y = maxY;
    box.mMax.z = maxZ;
    return box;
}

// --- sphere

// 0x7100E61704
void SphereShape::PutTo(COutputStream& out) const {
    u32 value = FloatBits(mRadius);
    u32 radius;
    if (out.mNativeOrder != 0)
        radius = value;
    else
        radius = __builtin_bswap32(value);  // cold
    out.Write(&radius, sizeof(radius));
    WritePoint(&mCenter, &out);
    out.WriteBool(mUnk18);
}

// 0x7100E6176C
Box SphereShape::GetBounds() const {
    f32 radius = mRadius, x = mCenter.x, y = mCenter.y, z = mCenter.z;
    return MakeBox(x - radius, y - radius, z - radius, radius + x, radius + y, radius + z);
}

// --- box along the axes of the world

// 0x7100E617A8
void AlignedBoxShape::PutTo(COutputStream& out) const {
    WritePoint(&mCenter, &out);
    WritePoint(&mMin, &out);
    WritePoint(&mMax, &out);
    out.WriteBool(mUnk2C);
}

// 0x7100E617F0
Box AlignedBoxShape::GetBounds() const {
    f32 minX = mMin.x + mCenter.x, minY = mMin.y + mCenter.y, minZ = mMin.z + mCenter.z;
    f32 maxX = mCenter.x + mMax.x, maxY = mCenter.y + mMax.y, maxZ = mCenter.z + mMax.z;
    return MakeBox(minX, minY, minZ, maxX, maxY, maxZ);
}

// --- box

// the bounds of the box from `min` to `max` moved by the matrix
[[gnu::always_inline]] static inline Box MoveBounds(const Mtx34& matrix, float32x4_t min, float32x4_t max) {
    f32 low[3], high[3];
    GetRange(min, max, vld1q_f32(matrix.m[0]), &low[0], &high[0]);
    GetRange(min, max, vld1q_f32(matrix.m[1]), &low[1], &high[1]);
    GetRange(min, max, vld1q_f32(matrix.m[2]), &low[2], &high[2]);
    float32x2_t lowXY = {low[0], low[1]}, highXY = {high[0], high[1]};
    Box box;
    vst1_f32(&box.mMin.x, lowXY);
    box.mMin.z = low[2];
    vst1_f32(&box.mMax.x, highXY);
    box.mMax.z = high[2];
    return box;
}

// 0x7100E6182C
void BoxShape::PutTo(COutputStream& out) const {
    WriteBox(&mToWorld, &out);
    out.WriteBool(mUnk44);
}

// 0x7100E6185C
Box BoxShape::GetBounds() const {
    f32 x = mHalfSize.x, y = mHalfSize.y, z = mHalfSize.z;
    float32x4_t min = vcombine_f32(vset_lane_f32(-y, vdup_n_f32(-x), 1), vset_lane_f32(-z, vdup_n_f32(1.0f), 0));
    float32x4_t max = vcombine_f32(vld1_f32(&mHalfSize.x), vset_lane_f32(z, vdup_n_f32(1.0f), 0));
    return TransformBox(min, max, vld1q_f32(mToWorld.m[0]), vld1q_f32(mToWorld.m[1]), vld1q_f32(mToWorld.m[2]));
}

// --- capsule

// 0x7100E6199C
void CapsuleShape::PutTo(COutputStream& out) const {
    WriteCapsule(&mFrom, &out);
    WriteMatrix(&mToWorld, &out);
    out.WriteBool(mUnk54);
}

// the bounds of two spheres; those of the capsule between them are the same
[[gnu::always_inline]] static inline Box GetBoundsOfEnds(f32 x0, f32 y0, f32 z0, f32 x1, f32 y1, f32 z1, f32 sizeX,
                                                          f32 sizeY, f32 sizeZ) {
    Box box = MakeBox(x0 - sizeX, y0 - sizeY, z0 - sizeZ, sizeX + x0, sizeY + y0, sizeZ + z0);
    float32x4_t min = {x1 - sizeX, y1 - sizeY, z1 - sizeZ, 0.0f};
    float32x4_t max = {sizeX + x1, sizeY + y1, sizeZ + z1, 0.0f};
    AddPoint(&box, min);
    AddPoint(&box, max);
    return box;
}

// M: registers and how the largest corner is kept
// 0x7100E619D8
Box CapsuleShape::GetBounds() const {
    MatrixColumns columns = LoadColumns(mToWorld.m);
    float32x4_t from = MovePoint(columns, &mFrom.x);
    float32x4_t to = MovePoint(columns, &mTo.x);
    return GetBoundsOfEnds(from[0], from[1], from[2], to[0], to[1], to[2], mRadius, mRadius, mRadius);
}

// --- cylinder

// 0x7100E61B18
void CylinderShape::PutTo(COutputStream& out) const {
    WriteCylinder(&mData, &out);
    WriteMatrix(&mToWorld, &out);
    out.WriteBool(mUnk58);
}

[[gnu::noinline]] CylinderShape::Data MoveCylinder(const CylinderShape::Data* data,
                                                   const Mtx34* matrix) __asm__("Fn_71005A7808");
[[gnu::noinline]] Box GetCylinderBounds(const CylinderShape::Data* data) __asm__("Fn_7100320674");

// 0x7100E61B54
Box CylinderShape::GetBounds() const {
    CylinderShape::Data moved = MoveCylinder(&mData, &mToWorld);
    return GetCylinderBounds(&moved);
}

[[gnu::always_inline]] static inline Point GetPoint(float32x4_t v) {
    return {vgetq_lane_f32(v, 0), vgetq_lane_f32(v, 1), vgetq_lane_f32(v, 2)};
}

// with the first three numbers of the row
[[gnu::always_inline]] static inline f32 Dot(const Point& point, float32x4_t row) {
    f32 sum = __builtin_elementwise_fma(point.x, row[0], point.y * row[1]);
    return __builtin_elementwise_fma(point.z, row[2], sum);
}

// M: registers and the order of the blocks
// 0x71005A7808
CylinderShape::Data MoveCylinder(const CylinderShape::Data* data, const Mtx34* matrix) {
    float32x4_t rows[3] = {vld1q_f32(matrix->m[0]), vld1q_f32(matrix->m[1]), vld1q_f32(matrix->m[2])};
    const Point& axis = data->mAxis;
    f32 x = Dot(axis, rows[0]);
    f32 y = Dot(axis, rows[1]);
    f32 z = Dot(axis, rows[2]);
    Point direction = {0.0f, 0.0f, 0.0f};
    if (IsFinite(x) && IsFinite(y) && IsFinite(z)) {
        f32 lengthSq = z * z + (x * x + y * y);
        if (lengthSq >= kMinLengthSq)
            direction = GetPoint(FastNormalize(x, y, z));
    }
    MatrixColumns columns = ColumnsOf(rows[0], rows[1], rows[2]);
    CylinderShape::Data result;
    result.mAxis = direction;
    result.mRadius = data->mRadius;
    float32x4_t center = MovePoint(columns, &data->mCenter.x);
    vst1_f32(&result.mCenter.x, vget_low_f32(center));
    vst1q_lane_f32(&result.mCenter.z, center, 2);
    result.mHalfLength = (data->mHalfLength + data->mHalfLength) * 0.5f;
    return result;
}

// M: registers and how the largest corner is kept
// 0x7100320674
Box GetCylinderBounds(const CylinderShape::Data* data) {
#pragma clang fp contract(off)
    // the end of a cylinder reaches radius * sin(angle to an axis) along that axis
    f32 y = data->mAxis.y;
    f32 sizeY = FastSqrt(1.0f - y * y);
    f32 z = data->mAxis.z;
    f32 sizeZ = FastSqrt(1.0f - z * z);
    f32 x = data->mAxis.x;
    f32 radius = data->mRadius;
    f32 sizeX = radius * FastSqrt(1.0f - x * x);
    sizeZ = radius * sizeZ;
    sizeY = radius * sizeY;
    f32 half = data->mHalfLength;
    x *= half;
    z *= half;
    y *= half;
    const Point& center = data->mCenter;
    return GetBoundsOfEnds(center.x - x, center.y - y, center.z - z, x + center.x, y + center.y, z + center.z, sizeX,
                           sizeY, sizeZ);
}

// --- shape of an asset

// 0x7100E61BF0
void AssetShape::PutTo(COutputStream& out) const {
    WriteMatrix(&mToWorld, &out);
    WritePoint(&mScale, &out);
}

// M: registers
// 0x7100E61C20
Box AssetShape::GetBounds() const {
    f32 halfX = (mBounds.mMax.x - mBounds.mMin.x) * mScale.x * 0.5f;
    f32 halfY = (mBounds.mMax.y - mBounds.mMin.y) * mScale.y * 0.5f;
    f32 halfZ = (mBounds.mMax.z - mBounds.mMin.z) * mScale.z * 0.5f;
    f32 x = (mBounds.mMax.x + mBounds.mMin.x) * 0.5f;
    f32 y = (mBounds.mMax.y + mBounds.mMin.y) * 0.5f;
    f32 z = (mBounds.mMax.z + mBounds.mMin.z) * 0.5f;
    float32x4_t min = vcombine_f32((float32x2_t){x - halfX, y - halfY}, (float32x2_t){z - halfZ, 1.0f});
    float32x4_t max = vcombine_f32((float32x2_t){x + halfX, y + halfY}, (float32x2_t){z + halfZ, 1.0f});
    return MoveBounds(mToWorld, min, max);
}

// --- the scale of a matrix, for shapes with one size (kScales 0x71017B4808) ...

// the length of the first column
// 0x7100E61290
f32 GetJointScale(const AnimatedCharacter* character, const Mtx34* matrix) {
    const auto& m = matrix->m;
    return FastSqrt(m[0][0] * m[0][0] + m[1][0] * m[1][0] + m[2][0] * m[2][0]);
}

[[gnu::always_inline]] static inline const EntityPlace* GetPlacement(const AnimatedCharacter* character) {
    return const_cast<AnimatedCharacter*>(character)->GetPose()->GetPlacementRef()->mPlacement;
}

// 0x7100E612F0
f32 GetCharacterScale(const AnimatedCharacter* character, const Mtx34* matrix) {
    return GetPlacement(character)->mScale.x;
}

// 0x7100E61280
f32 GetNoScale(const AnimatedCharacter* character, const Mtx34* matrix) {
    return 1.0f;
}

// --- ... and for the others (kAxisScales 0x71017B4820); the matrix is without a scale afterwards

[[gnu::always_inline]] static inline void ScaleColumn(Mtx34* matrix, s32 column, f32 scale) {
    f32 x = matrix->m[0][column], y = matrix->m[1][column], z = matrix->m[2][column];
    matrix->m[0][column] = x * scale;
    matrix->m[1][column] = y * scale;
    matrix->m[2][column] = z * scale;
}

// M: registers
// 0x7100E61310
Point TakeJointScale(const AnimatedCharacter* character, Mtx34* matrix) {
    auto& m = matrix->m;
    f32 lengthX = m[0][0] * m[0][0] + m[1][0] * m[1][0] + m[2][0] * m[2][0];
    f32 lengthY = m[0][1] * m[0][1] + m[1][1] * m[1][1] + m[2][1] * m[2][1];
    f32 lengthZ = m[0][2] * m[0][2] + m[1][2] * m[1][2] + m[2][2] * m[2][2];
    Point scale = {FastSqrt(lengthX), FastSqrt(lengthY), FastSqrt(lengthZ)};
    ScaleColumn(matrix, 0, 1.0f / scale.x);
    ScaleColumn(matrix, 1, 1.0f / scale.y);
    ScaleColumn(matrix, 2, 1.0f / scale.z);
    return scale;
}

// makes the axes of the matrix right-angled and of length 1; the first one keeps its direction
[[gnu::always_inline]] static inline void Straighten(Mtx34* matrix) {
    auto& m = matrix->m;
    float32x4_t back = FastNormalize(-m[0][0], -m[1][0], -m[2][0]);
    f32 x = m[0][2], y = m[1][2], z = m[2][2];
    f32 upX = __builtin_elementwise_fma(z, back[1], -y * back[2]);
    f32 upY = __builtin_elementwise_fma(x, back[2], -z * back[0]);
    f32 upZ = __builtin_elementwise_fma(y, back[0], -x * back[1]);
    float32x4_t up = FastNormalize(upX, upY, upZ);
    m[0][0] = -back[0];
    m[1][0] = -back[1];
    m[2][0] = -back[2];
    m[0][1] = up[0];
    m[1][1] = up[1];
    m[2][1] = up[2];
    m[0][2] = __builtin_elementwise_fma(back[2], up[1], -back[1] * up[2]);
    m[1][2] = __builtin_elementwise_fma(back[0], up[2], -back[2] * up[0]);
    m[2][2] = __builtin_elementwise_fma(back[1], up[0], -back[0] * up[1]);
}

// M: registers
// 0x7100E61460
Point TakeCharacterScale(const AnimatedCharacter* character, Mtx34* matrix) {
    Straighten(matrix);
    const f32* scale = &GetPlacement(character)->mScale.x;
    return {scale[0], scale[1], scale[2]};
}

// M: registers
// 0x7100E615C0
Point TakeNoScale(const AnimatedCharacter* character, Mtx34* matrix) {
    Straighten(matrix);
    return {1.0f, 1.0f, 1.0f};
}

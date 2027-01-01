// build-flags: -fno-builtin-memcpy
// How the shapes that follow a character's pose are made and moved (ui/PosedShapes.h). Names are guesses.
#include "math/MatrixRows.h"
#include "memory/Alloc.h"
#include "memory/GameMemory.h"
#include "ui/PosedShapes.h"

#include "shapes/HeapFreeCold.h"
#include "ui/BoundsMath.h"
#include "ui/CharacterPlacement.h"
#include "ui/ModelNodeDesc.h"
#include "ui/NodeState.h"
#include "util/AllocItems.h"
#include "util/Atomic.h"
#include "util/Bytes.h"
#include "util/DoubledCapacity.h"
#include "util/FastMath.h"
#include "util/PlacementNew.h"

extern const void* const vt_SphereShape[] __asm__("g_71017B4848");    // 0x71017B4848
extern const void* const vt_BoxShape[] __asm__("g_71017B48F0");       // 0x71017B48F0
extern const void* const vt_CapsuleShape[] __asm__("g_71017B4928");   // 0x71017B4928
extern const void* const vt_CylinderShape[] __asm__("g_71017B4960");  // 0x71017B4960
extern const void* const vt_AssetShape[] __asm__("g_71017B4998");     // 0x71017B4998

extern const Point kZeroPoint __asm__("g_71013BFA7C");           // 0x71013BFA7C
extern const Point kOnePoint __asm__("g_71013CB16C");            // 0x71013CB16C
extern const float32x4_t kIdentityRow0 __asm__("g_71013BE1F0");  // 0x71013BE1F0
extern const float32x4_t kIdentityRow1 __asm__("g_71013BE320");  // 0x71013BE320
extern const float32x4_t kIdentityRow2 __asm__("g_71013BE250");  // 0x71013BE250
extern const float32x2_t kDefaultAxis __asm__("g_71013BF300");   // 0x71013BF300, x and y: 0, 1

u32 HashId(const u8* id) __asm__("_Z12Crc32Block16PKh");  // 0x710052F2FC

struct EulerAngles {
    Point mAngles;
    s32 mOrder;
};
Mtx34 MakeTransform(const EulerAngles* rotation, const Point* position) __asm__("Fn_710052F448");  // 0x710052F448

AlignedBoxShape* ConstructAlignedBox(AlignedBoxShape* shape, const Point* center, const Point* min, const Point* max,
                                     s32 unk) __asm__("Fn_7100532D68");  // 0x7100532D68
[[gnu::noinline]] void ConstructCylinder(CylinderShape* shape, const Point* from, const Point* to, const Mtx34* toWorld,
                                         s32 unk, f32 radius) __asm__("Fn_710052FF7C");

template <typename T>
[[gnu::always_inline]] static inline T* NewShape() {
    return AllocFor<T>();
}

// --- making them

[[gnu::always_inline]] static inline Shape* MakeShape(Shape::Kind kind) {
    switch (kind) {
        case Shape::kSphere: {
            auto* shape = NewShape<SphereShape>();
            shape->mCenter = {0.0f, 0.0f, 0.0f};
            shape->mRadius = 0.0f;
            *(const void**)shape = vt_SphereShape;
            shape->mUnk18 = true;
            return shape;
        }
        case Shape::kBox: {
            auto* shape = NewShape<BoxShape>();
            *(const void**)shape = vt_BoxShape;
            EulerAngles rotation = {};
            Mtx34 toWorld = MakeTransform(&rotation, &kZeroPoint);
            CopyBytes(&shape->mToWorld, &toWorld, sizeof(Mtx34));
            shape->mHalfSize = {0.0f, 0.0f, 0.0f};
            shape->mUnk44 = true;
            return shape;
        }
        case Shape::kCapsule: {
            auto* shape = NewShape<CapsuleShape>();
            *(const void**)shape = vt_CapsuleShape;
            shape->mFrom = {0.0f, 0.0f, 0.0f};
            shape->mTo = {0.0f, 0.0f, 0.0f};
            shape->mRadius = 0.0f;
            CopyBytes(&shape->mToWorld, &kIdentityMatrix, sizeof(Mtx34));
            shape->mUnk54 = true;
            return shape;
        }
        case Shape::kAsset: {
            auto* shape = NewShape<AssetShape>();
            *(const void**)shape = vt_AssetShape;
            CopyBytes(&shape->mToWorld, &kIdentityMatrix, sizeof(Mtx34));
            shape->mScale = kOnePoint;
            shape->mBounds = {};
            shape->mHasAsset = false;
            shape->mLookedUp = false;
            return shape;
        }
        case Shape::kCylinder: {
            auto* shape = NewShape<CylinderShape>();
            ConstructCylinder(shape, &kZeroPoint, &kZeroPoint, &kIdentityMatrix, 1, 0.0f);
            return shape;
        }
        case Shape::kAlignedBox: {
            auto* shape = NewShape<AlignedBoxShape>();
            ConstructAlignedBox(shape, &kZeroPoint, &kZeroPoint, &kZeroPoint, 1);
            return shape;
        }
    }
    return nullptr;
}

[[gnu::noinline]] PosedShapeRef MakePosedShape(const PosedShapeDesc* desc) __asm__("Fn_710052F088");
void ReserveShapes(PosedShapes* shapes, s64 capacity) __asm__("Fn_7100533190");

// M: the order of the blocks
// 0x710052F088
PosedShapeRef MakePosedShape(const PosedShapeDesc* desc) {
    Shape* made = MakeShape(desc->mKind);
    auto* shape = (PosedShape*)AllocGameMemory32(desc->mDataSize + sizeof(PosedShape), kZeroed, 8, nullptr);
    shape->mRefCount = 0;
    shape->mKind = desc->mKind;
    shape->mName = HashId(desc->mId);
    shape->mShape = made;
    shape->mStep = desc->mStep;
    CopyMemory(shape->mData, desc->mData, desc->mDataSize);
    PosedShapeRef result = {shape};
    AddCountAcqRel(&shape->mRefCount);
    return result;
}

// moves the shapes to `data`, which has room for them
// profile: _ZL10MoveShapesP11PosedShapesPP10PosedShape
[[gnu::always_inline]] static inline void MoveShapes(PosedShapes* shapes, PosedShape** data) {
    PosedShape** old = shapes->mData;  // warm 100
#pragma nounroll
    for (PosedShape **from = old, **end = old + shapes->mCount, **to = data; from != end; ++from, ++to) {  // warm 100
        PosedShape* shape = *from;                                                                         // warm 100
        *from = nullptr;                                                                                   // warm 100
        *to = shape;                                                                                       // warm 100
    }
    old = shapes->mData;  // warm 100
#pragma nounroll
    for (PosedShape **shape = old, **end = old + shapes->mCount; shape != end; ++shape)
        ReleaseShape((PosedShapeRef*)shape);  // warm 100
}

// 0x7100533190
[[gnu::cold, gnu::noinline]] void ReserveShapes(PosedShapes* shapes, s64 capacity) {  // hot 100000
    if ((u64)shapes->mCapacity >= (u64)capacity)
        return;
    u64 size = capacity * sizeof(PosedShape*);  // count 50000
    PosedShape** data;  // count 50000
    if (size == 0)  // count 50000
        data = nullptr;  // cold
    else  // count 50000
        data = (PosedShape**)HeapAllocArray(size);  // count 50000
    PosedShape** old = shapes->mData;  // count 50000
    s64 count = shapes->mCount;  // count 50000
    if (count) {  // count 50000
        PosedShape** to = data;  // count 1
        PosedShape** from = old;  // count 1
#pragma nounroll
        for (PosedShape** end = from + count; from != end; ++from, ++to) {  // count 1
            PosedShape* shape = *from;  // count 1
            *from = nullptr;  // count 1
            *to = shape;  // count 1
        }
        old = shapes->mData;  // count 1
        if (s64 left = shapes->mCount) {  // count 1
#pragma nounroll
            for (PosedShape **shape = old, **end = shape + left; shape != end; ++shape)  // count 1
                ReleaseShape((PosedShapeRef*)shape);  // count 1
            old = shapes->mData;  // count 1
        }
    }
    Free(old);  // count 50000
    shapes->mData = data;  // count 50000
    shapes->mCapacity = (s32)capacity;  // count 50000
}

// M: the original releases the old array in line, blocks in another order
// 0x710052EEF4
bool MakePosedShapes(const CharacterAsset::ShapesDesc* desc, PosedShapes* out) {
    u64 wanted = (s64)out->mCount + desc->mNumShapes;
    if (wanted > (u64)out->mCapacity) {
        auto** data = (PosedShape**)HeapAllocArray(wanted * sizeof(PosedShape*));
        if (out->mCount)
            MoveShapes(out, data);  // warm 100 // inline MoveShapes
        if (out->mData)
            HeapFreeNonNull(out->mData);  // warm 200
        out->mData = data;
        out->mCapacity = (s32)wanted;
    }
    const PosedShapeDesc* const* from = desc->mShapes;
#pragma nounroll
    for (s64 left = desc->mNumShapes; left; left--) {
        PosedShapeRef shape = MakePosedShape(*from);
        s32 count = out->mCount;
        s32 capacity = out->mCapacity;
        if (count >= capacity) {
            ReserveShapes(out, DoubledCapacity(capacity));  // cold
            count = out->mCount;                                   // cold
        }
        out->mCount = count + 1;
        out->mData[count] = shape.mPtr;
        from++;
    }
    return true;
}

// the way from one point to another
struct Direction {
    float32x4_t mAxis;  // of length 1; (0, 1, 0): the points are the same
    f32 mLength;
};
[[gnu::always_inline]] static inline Direction GetDirection(f32 x, f32 y, f32 z) {
    Direction result = {vcombine_f32(kDefaultAxis, vdup_n_f32(0.0f)), 0.0f};
    if (IsFinite(x) && IsFinite(y) && IsFinite(z)) {
        f32 lengthSq = z * z + (x * x + y * y);
        if (lengthSq >= kMinLengthSq)
            result.mAxis = FastNormalize(x, y, z, &result.mLength);
    }
    return result;
}

[[gnu::always_inline]] static inline void SetAxis(CylinderShape::Data* data, const Point& from, const Point& to) {
    Direction way = GetDirection(to.x - from.x, to.y - from.y, to.z - from.z);
    data->mCenter = {(from.x + to.x) * 0.5f, (from.y + to.y) * 0.5f, (from.z + to.z) * 0.5f};
    vst1_f32(&data->mAxis.x, vget_low_f32(way.mAxis));
    data->mAxis.z = vgetq_lane_f32(way.mAxis, 2);
    data->mHalfLength = way.mLength * 0.5f;
}

// M: registers and the order of the loads
// 0x710052FF7C
void ConstructCylinder(CylinderShape* shape, const Point* from, const Point* to, const Mtx34* toWorld, s32 unk,
                       f32 radius) {
    *(const void**)shape = vt_CylinderShape;
    SetAxis(&shape->mData, *from, *to);
    shape->mData.mRadius = radius;
    CopyBytes(&shape->mToWorld, toWorld, sizeof(Mtx34));
    shape->mUnk58 = unk == 1;
}

// --- moving them

// how a matrix scales a shape: as a joint does, as the character is scaled, not at all
typedef f32 GetScale(const AnimatedCharacter* character, const Mtx34* matrix);
extern GetScale* const kScales[] __asm__("g_71017B4808");  // 0x71017B4808
// the same for each axis; they take the scale out of the matrix
typedef Point TakeScale(const AnimatedCharacter* character, Mtx34* matrix);
extern TakeScale* const kAxisScales[] __asm__("g_71017B4820");  // 0x71017B4820

Point TransformPoint(const Mtx34& matrix, const Point& point) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");
Mtx34 GetJointToWorld(AnimatedCharacter* character, PoseValue joint) __asm__("_Z15NodeMatrixA7714PKhj");

struct PoseMatrix {
    u8 _00[4];
    Mtx34 mMatrix;  // 0x04
};

[[gnu::always_inline]] static inline u32 Bits(PoseValue value) {
    return value.ToNumber();
}

// GetJointToWorld in line
[[gnu::always_inline]] static inline void LoadJointToWorld(AnimatedCharacter* character, PoseValue joint,
                                                           float32x4_t* rows) {
    Mtx34 toWorld;
    GetToWorld(character, &toWorld);
    float32x4_t local[3];
    if (Bits(joint) == PoseValue::kNowhere) {
        local[0] = kIdentityRow0;  // cold
        local[1] = kIdentityRow1;  // cold
        local[2] = kIdentityRow2;  // cold
    } else {
        const Mtx34* matrix = &kIdentityMatrix;
        if (joint.mKind == PoseValue::kMatrix)
            matrix = &((const PoseMatrix*)(character->GetPose()->GetBlocks(PoseValue::kMatrix)[joint.mBlock] +
                                           joint.mIndex * 8))
                          ->mMatrix;
#pragma unroll
        for (s32 i = 0; i < 3; i++)
            local[i] = vld1q_f32(matrix->m[i]);
    }
#pragma unroll
    for (s32 i = 0; i < 3; i++)
        rows[i] = MultiplyRow(vld1q_f32(toWorld.m[i]), local);
}

[[gnu::always_inline]] static inline float32x4_t Transform(const float32x4_t* rows, const Point& point) {
    return MovePoint(ColumnsOf(rows[0], rows[1], rows[2]), &point.x);
}

[[gnu::always_inline]] static inline Point Scale(const Point& point, const Point& scale) {
    f32 x = point.x, y = point.y, z = point.z;
    return {x * scale.x, y * scale.y, z * scale.z};
}

static constexpr u32 kArgsMask = 0xFFF;

ShapeStep::Run SetSphere __asm__("_Z10InitE5FF5CP9ObjE5FF5CPhS1_");
ShapeStep::Run SetAlignedBox __asm__("Fn_7100E60294");
ShapeStep::Run SetBox __asm__("Fn_7100E6036C");
ShapeStep::Run SetBoxMatrix __asm__("_Z10InitE603FCP9ObjE603FCPhS1_");
ShapeStep::Run SetCapsule __asm__("Fn_7100E60804");
ShapeStep::Run SetCapsuleMatrix __asm__("_Z10InitE608C4P9ObjE608C4PhS1_");
ShapeStep::Run SetCylinder __asm__("_Z10InitE60CD4P9ObjE60CD4Phm");
ShapeStep::Run SetCylinderMatrix __asm__("_Z10InitBAB400P9ObjBAB400Phm");
ShapeStep::Run SetAsset __asm__("_Z10InitBAB5D4P9ObjBAB5D4PhS1_");
ShapeStep::Run SetAssetMatrix __asm__("_Z10InitE60E70P9ObjE60E70PhS1_");

// the shape's numbers at `index`
[[gnu::always_inline]] static inline const Point& GetPoint(const PosedShape::Word* data, PosedShape::Word index) {
    return *(const Point*)&data[index.mIndex];
}

// joint, radius, center, which scale
// M: registers and the order of the loads
// 0x7100E5FF5C
void SetSphere(u32 args, PosedShape* shape, AnimatedCharacter* character) {
    args &= kArgsMask;
    const PosedShape::Word* data = shape->mData;
    const PosedShape::Word* arg = &data[args];
    float32x4_t rows[3];
    LoadJointToWorld(character, arg[0].mJoint, rows);
    auto* sphere = (SphereShape*)shape->mShape;
    f32 radius = data[arg[1].mIndex].mNumber;
    float32x4_t center = Transform(rows, GetPoint(data, arg[2]));
    Mtx34 toWorld;
#pragma unroll
    for (s32 i = 0; i < 3; i++)
        vst1q_f32(toWorld.m[i], rows[i]);
    sphere->mRadius = radius * kScales[arg[3].mIndex](character, &toWorld);
    vst1_f32(&sphere->mCenter.x, vget_low_f32(center));
    vst1q_lane_f32(&sphere->mCenter.z, center, 2);
}

// joint, center, corners, which scale
// 0x7100E60294
void SetAlignedBox(u32 args, PosedShape* shape, AnimatedCharacter* character) {
    args &= kArgsMask;
    const PosedShape::Word* data = shape->mData;
    const PosedShape::Word* arg = &data[args];
    Mtx34 toWorld = GetJointToWorld(character, arg[0].mJoint);
    auto* box = (AlignedBoxShape*)shape->mShape;
    f32 scale = kScales[arg[4].mIndex](character, &toWorld);
    box->mCenter = TransformPoint(toWorld, GetPoint(data, arg[1]));
    box->mMin = Scale(GetPoint(data, arg[2]), {scale, scale, scale});
    auto value = Scale(GetPoint(data, arg[3]), {scale, scale, scale});
    box->mMax = value;
}

// the step for the matrix, size, which scale
// M: registers
// 0x7100E6036C
void SetBox(u32 args, PosedShape* shape, AnimatedCharacter* character) {
    args &= kArgsMask;
    const PosedShape::Word* data = shape->mData;
    auto* box = (BoxShape*)shape->mShape;
    const PosedShape::Word* arg = &data[args];
    shape->Run(arg[0].mStep, character);
    Point scale = kAxisScales[arg[2].mIndex](character, &box->mToWorld);
    box->mHalfSize = Scale(GetPoint(data, arg[1]), scale);
}

// the step for the matrix, both ends, radius, which scale
// M: registers
// 0x7100E60804
void SetCapsule(u32 args, PosedShape* shape, AnimatedCharacter* character) {
    args &= kArgsMask;
    const PosedShape::Word* data = shape->mData;
    const PosedShape::Word* arg = &data[args];
    shape->Run(arg[0].mStep, character);
    auto* capsule = (CapsuleShape*)shape->mShape;
    Point scale = kAxisScales[arg[4].mIndex](character, &capsule->mToWorld);
    Point from = Scale(GetPoint(data, arg[1]), scale);
    Point to = Scale(GetPoint(data, arg[2]), scale);
    capsule->mRadius = scale.x * data[arg[3].mIndex].mNumber;
    capsule->mFrom = from;
    capsule->mTo = to;
}

// the step for the matrix, both ends, radius, which scale
// M: registers and the order of the loads
// 0x7100E60CD4
void SetCylinder(u32 args, PosedShape* shape, AnimatedCharacter* character) {
    args &= kArgsMask;
    const PosedShape::Word* data = shape->mData;
    const PosedShape::Word* arg = &data[args];
    shape->Run(arg[0].mStep, character);
    auto* cylinder = (CylinderShape*)shape->mShape;
    Point scale = kAxisScales[arg[4].mIndex](character, &cylinder->mToWorld);
    Point from = Scale(GetPoint(data, arg[1]), scale);
    Point to = Scale(GetPoint(data, arg[2]), scale);
    f32 radius = data[arg[3].mIndex].mNumber;
    SetAxis(&cylinder->mData, from, to);
    f32 prod1 = scale.x * radius;
    cylinder->mData.mRadius = prod1;
}

// --- the steps for a matrix: joint, position from it (for a capsule negative: none), rotation from it
// (negative: none)

[[gnu::always_inline]] static inline void SetPosition(Mtx34* matrix, const Point& position) {
    float32x4_t rows[3] = {vld1q_f32(matrix->m[0]), vld1q_f32(matrix->m[1]), vld1q_f32(matrix->m[2])};
    float32x4_t moved = Transform(rows, position);
    vst1q_lane_f32(&matrix->m[0][3], moved, 0);
    vst1q_lane_f32(&matrix->m[1][3], moved, 1);
    vst1q_lane_f32(&matrix->m[2][3], moved, 2);
}

// `rotation`: a quaternion, w first
[[gnu::always_inline]] static inline void Rotate(Mtx34* matrix, const f32* rotation) {
    f32 w = rotation[0], x = rotation[1], y = rotation[2], z = rotation[3];
    f32 x2 = x + x, y2 = y + y, z2 = z + z;
    f32 xx = x * x2, yy = y * y2, zz = z * z2, xy = x2 * y, xz = x2 * z, yz = y2 * z;
    f32 wx = w * x2, wy = w * y2, wz = w * z2;
    float32x4_t rows[3] = {{1.0f - yy - zz, xy - wz, xz + wy, 0.0f},
                           {xy + wz, 1.0f - xx - zz, yz - wx, 0.0f},
                           {xz - wy, wx + yz, 1.0f - xx - yy, 0.0f}};
    float32x4_t result[3];
#pragma unroll
    for (s32 i = 0; i < 3; i++)
        result[i] = MultiplyRow(vld1q_f32(matrix->m[i]), rows);
#pragma unroll
    for (s32 i = 0; i < 3; i++)
        vst1q_f32(matrix->m[i], result[i]);
}

[[gnu::always_inline]] static inline void SetMatrix(Mtx34* matrix, u32 args, PosedShape* shape,
                                                    AnimatedCharacter* character, bool canMissPosition) {
    args &= kArgsMask;
    const PosedShape::Word* data = shape->mData;
    const PosedShape::Word* arg = &data[args];
    float32x4_t rows[3];
    LoadJointToWorld(character, arg[0].mJoint, rows);
#pragma unroll
    for (s32 i = 0; i < 3; i++)
        vst1q_f32(matrix->m[i], rows[i]);
    if (!canMissPosition || arg[1].mIndex >= 0)
        SetPosition(matrix, GetPoint(data, arg[1]));
    if (arg[2].mIndex >= 0)
        Rotate(matrix, &data[arg[2].mIndex].mNumber);
}

// M (all three): registers and the order of the loads
// 0x7100E603FC
void SetBoxMatrix(u32 args, PosedShape* shape, AnimatedCharacter* character) {
    SetMatrix(&((BoxShape*)shape->mShape)->mToWorld, args, shape, character, false);
}
// 0x7100E608C4
void SetCapsuleMatrix(u32 args, PosedShape* shape, AnimatedCharacter* character) {
    SetMatrix(&((CapsuleShape*)shape->mShape)->mToWorld, args, shape, character, true);
}
// 0x7100E60E70
void SetAssetMatrix(u32 args, PosedShape* shape, AnimatedCharacter* character) {
    SetMatrix(&((AssetShape*)shape->mShape)->mToWorld, args, shape, character, false);
}

// the position can be missing here as well
// M: registers and the order of the loads
// 0x7100BAB400
void SetCylinderMatrix(u32 args, PosedShape* shape, AnimatedCharacter* character) {
    auto* cylinder = (CylinderShape*)shape->mShape;
    args &= kArgsMask;
    const PosedShape::Word* data = shape->mData;
    const PosedShape::Word* arg = &data[args];
    Mtx34 toWorld = GetJointToWorld(character, arg[0].mJoint);
    CopyBytes(&cylinder->mToWorld, &toWorld, sizeof(Mtx34));
    if (arg[1].mIndex >= 0)
        SetPosition(&cylinder->mToWorld, GetPoint(data, arg[1]));
    if (arg[2].mIndex >= 0)
        Rotate(&cylinder->mToWorld, &data[arg[2].mIndex].mNumber);
}

// --- the shape of an asset

typedef CharacterAsset::Shapes Shapes;

// the asset as far as it is known here
struct ShapeAsset {
    u8 _00[8];
    Box mBounds;  // 0x08
};

[[gnu::always_inline]] static inline const Shapes::Node* FindAsset(const Shapes* shapes, const Shapes::Key& key) {
    s32 hash;
    __builtin_memcpy(&hash, key.mId, sizeof(hash));
    Shapes::Node* const* bucket = &shapes->mAssets.mBuckets[(u64)hash % (u64)(shapes->mAssets.mBucketCount - 1)];
#pragma nounroll
    for (const Shapes::Node* node = bucket[0]; node != bucket[1]; node = node->mNext)
        if (key == node->mKey)
            return node;
    return shapes->mAssets.mEnd;
}

[[gnu::always_inline]] static inline bool IsLoaded(const AssetRef& asset) {
    AssetPayload* payload = LoadAcquire(&asset.mObj->mPayload);
    return payload && payload->mObject;
}

void UnlockAsset(AssetObject* asset) __asm__("_Z15ReleaseTaskItemPv");  // 0x7100376380

// AssetRef::operator= in line
[[gnu::always_inline]] static inline void Assign(AssetRef* to, const AssetRef& from) {
    if (&from == to)
        return;
    if (to->mObj) {
        if (to->mLocked) {
            UnlockAsset(to->mObj);
            to->mLocked = false;
        }
        to->ReleaseObject();
    }
    to->mObj = from.mObj;
    if (!to->mObj)
        return;
    AddCountAcqRel(&to->mObj->mRefCount);
    if (from.mLocked && !to->mLocked) {
        AcquireAsset(to->mObj);
        to->mLocked = true;
    }
}

[[gnu::always_inline]] static inline void SetShapeAsset(AssetShape* shape, const AssetRef& asset) {
    AssetRef loaded(asset);
    shape->mBounds = ((const ShapeAsset*)GetAssetData(&loaded))->mBounds;
    if (shape->mHasAsset) {
        Assign(&shape->mAsset, asset);
    } else {
        new (&shape->mAsset) AssetRef(asset);
        shape->mHasAsset = true;
    }
}

// the step for the matrix, size, which scale, key of the asset (negative: none)
// M: registers and the order of the blocks
// 0x7100BAB5D4
void SetAsset(u32 args, PosedShape* shape, AnimatedCharacter* character) {
    args &= kArgsMask;
    const PosedShape::Word* data = shape->mData;
    auto* target = (AssetShape*)shape->mShape;
    const PosedShape::Word* arg = &data[args];
    shape->Run(arg[0].mStep, character);
    Point scale = kAxisScales[arg[2].mIndex](character, &target->mToWorld);
    target->mScale = Scale(GetPoint(data, arg[1]), scale);
    s32 key = arg[3].mIndex;
    if (key < 0 || target->mLookedUp)
        return;
    const Shapes* shapes = character->mAsset->mShapes;
    if (!shapes)
        return;
    const Shapes::Node* node = FindAsset(shapes, *(const Shapes::Key*)&data[key]);
    if (node != shapes->mAssets.mEnd && IsLoaded(node->mAsset))
        SetShapeAsset(target, node->mAsset);
    target->mLookedUp = true;
}

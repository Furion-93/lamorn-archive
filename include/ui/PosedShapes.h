#pragma once
// Simple shapes that follow the pose of a character, for its bounds and for the parts that can be hit (a guess). The
// asset describes a shape as numbers and steps: a step takes a joint and some of the numbers and sets the shape by
// them. Names are guesses.
#include "game/AssetRef.h"
#include "memory/HeapAlloc.h"
#include "ui/CharacterRenderer.h"
#include "util/Atomic.h"

class COutputStream;

struct Shape {
    enum Kind : s32 { kSphere, kAlignedBox, kBox, kCapsule, kCylinder, kAsset };

    virtual ~Shape();
    virtual Kind GetKind() const;                  // +0x10
    virtual void PutTo(COutputStream& out) const;  // +0x18
    virtual Aabb GetBounds() const;                // +0x20
};

struct Point {
    f32 x, y, z;
};

// vtable 0x71017B4848
struct SphereShape : Shape {
    Kind GetKind() const override;
    void PutTo(COutputStream& out) const override;
    Aabb GetBounds() const override;

    f32 mRadius;    // 0x08
    Point mCenter;  // 0x0C
    bool mUnk18;    // 0x18, set in all shapes made here but the last kind
};
SIZE_ASSERT(SphereShape, 0x20);

// vtable 0x71017B48B8
struct AlignedBoxShape : Shape {
    Kind GetKind() const override;
    void PutTo(COutputStream& out) const override;
    Aabb GetBounds() const override;

    Point mCenter;  // 0x08
    Point mMin;     // 0x14, from the center
    Point mMax;     // 0x20
    bool mUnk2C;    // 0x2C
};
SIZE_ASSERT(AlignedBoxShape, 0x30);

// vtable 0x71017B48F0
struct BoxShape : Shape {
    Kind GetKind() const override;
    void PutTo(COutputStream& out) const override;
    Aabb GetBounds() const override;

    Mtx34 mToWorld;   // 0x08
    Point mHalfSize;  // 0x38
    bool mUnk44;      // 0x44
};
SIZE_ASSERT(BoxShape, 0x48);

// vtable 0x71017B4928
struct CapsuleShape : Shape {
    Kind GetKind() const override;
    void PutTo(COutputStream& out) const override;
    Aabb GetBounds() const override;

    Point mFrom;     // 0x08
    Point mTo;       // 0x14
    f32 mRadius;     // 0x20
    Mtx34 mToWorld;  // 0x24
    bool mUnk54;     // 0x54
};
SIZE_ASSERT(CapsuleShape, 0x58);

// vtable 0x71017B4960
struct CylinderShape : Shape {
    Kind GetKind() const override;
    void PutTo(COutputStream& out) const override;
    Aabb GetBounds() const override;

    struct Data {
        Point mCenter;    // 0x00
        Point mAxis;      // 0x0C, of length 1
        f32 mHalfLength;  // 0x18
        f32 mRadius;      // 0x1C
    };

    Data mData;      // 0x08
    Mtx34 mToWorld;  // 0x28
    bool mUnk58;     // 0x58
};
SIZE_ASSERT(CylinderShape, 0x60);

// the shape of an asset of an unknown kind; vtable 0x71017B4998
struct AssetShape : Shape {
    ~AssetShape() override;
    Kind GetKind() const override;
    void PutTo(COutputStream& out) const override;
    Aabb GetBounds() const override;

    Mtx34 mToWorld;  // 0x08
    Point mScale;    // 0x38
    Aabb mBounds;    // 0x44, of the asset
    union {
        AssetRef mAsset;  // 0x60
    };
    bool mHasAsset;  // 0x70
    u8 _71[7];
    bool mLookedUp;  // 0x78, mAsset has been looked for, found (mHasAsset, mBounds) or not
};
OFFSET_ASSERT(AssetShape, mHasAsset, 0x70);
SIZE_ASSERT(AssetShape, 0x80);

struct PosedShape;
struct [[gnu::packed, gnu::aligned(4)]] ShapeStep {
    enum Kind : u32 {
        kSphere,
        kAlignedBox,
        kBox,
        kBoxMatrix,
        kCapsule,
        kCapsuleMatrix,
        kCylinder,
        kCylinderMatrix,
        kAsset,
        kAssetMatrix,
    };
    // `args`: index of the step's own numbers in PosedShape::mData
    typedef void Run(u32 args, PosedShape* shape, AnimatedCharacter* character);

    u32 mKind : 5;
    u32 mArgs : 27;
};
SIZE_ASSERT(ShapeStep, 4);
extern ShapeStep::Run* const kShapeSteps[] __asm__("g_7101826E50");  // 0x7101826E50, by ShapeStep::Kind

struct PosedShape {
    union Word {
        s32 mIndex;  // of a word
        f32 mNumber;
        ShapeStep mStep;
        PoseValue mJoint;
    };

    [[gnu::always_inline]] void Run(ShapeStep step, AnimatedCharacter* character) {
        u32 kind = step.mKind;
        u32 args = step.mArgs;
        kShapeSteps[kind](args, this, character);
    }
    [[gnu::always_inline]] void Update(AnimatedCharacter* character) { Run(mStep, character); }

    s32 mRefCount;      // 0x00
    Shape::Kind mKind;  // 0x04
    u32 mName;          // 0x08, a hash of the description's id
    Shape* mShape;      // 0x10
    ShapeStep mStep;    // 0x18, the one that sets the whole shape; it runs the others
    u8 _1C[4];
    Word mData[0];  // 0x20
};
OFFSET_ASSERT(PosedShape, mData, 0x20);

// what a character asset says about a shape
struct PosedShapeDesc {
    s32 mDataSize;  // 0x00, in bytes
    u8 _04[0x28 - 0x04];
    Shape::Kind mKind;          // 0x28
    ShapeStep mStep;            // 0x2C
    u8 mId[0x10];               // 0x30
    PosedShape::Word mData[0];  // 0x40
};
OFFSET_ASSERT(PosedShapeDesc, mData, 0x40);

struct CharacterAsset::ShapesDesc {
    u8 _00[0x18];
    u32 mName;  // 0x18, a hash
    u8 _1C[4];
    s32 mNumShapes;                        // 0x20
    const PosedShapeDesc* const* mShapes;  // 0x28
};

struct PosedShapeRef {
    ~PosedShapeRef() {}
    PosedShape* mPtr;
};
void ReleaseShape(PosedShape* shape) __asm__("_Z19ReleaseCountedOwnerP18CountedOwner52EE94");  // 0x710052EE94
void ReleaseShape(PosedShapeRef* shape) __asm__("_Z16ReleaseRef532E80PP11Block532E80");        // 0x7100532E80

// a list that has a part in its shapes
struct PosedShapes {
    PosedShapes() : mCount(0), mCapacity(0), mData(nullptr) {}
    [[gnu::always_inline]] PosedShapes(const PosedShapes& other)
        : mCount(other.mCount), mCapacity(other.mCapacity), mData(nullptr) {
        if (mCapacity)
            mData = (PosedShape**)HeapAllocArray(mCapacity * sizeof(PosedShape*));
#pragma nounroll
        for (PosedShape **from = other.mData, **end = from + mCount, **to = mData; from != end; ++from, ++to) {
            *to = *from;
            if (*to)
                AddCount(&(*to)->mRefCount);
        }
    }
    [[gnu::always_inline]] ~PosedShapes() {
#pragma nounroll
        for (PosedShape **shape = mData, **end = shape + mCount; shape != end; ++shape) {
            if (*shape) {
                ReleaseShape(*shape);
                *shape = nullptr;
            }
        }
        if (mData)
            HeapFree(mData);
    }

    s32 mCount;          // 0x00
    s32 mCapacity;       // 0x04
    PosedShape** mData;  // 0x08
};

// adds the shapes for a new character
bool MakePosedShapes(const CharacterAsset::ShapesDesc* desc,
                     PosedShapes* out) __asm__("_Z10Init52EEF4P9Obj52EEF4Ph");  // 0x710052EEF4

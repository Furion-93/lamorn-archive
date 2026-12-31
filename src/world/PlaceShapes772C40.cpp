// Copies a list of shapes (shared pointers, +0x30 with +0x00 entries) and places each copy at a transform:
// by type id, the shape is asked for its placed form (with the 3x4 matrix and the offset) and a new shared
// shape of the matching kind replaces the entry (the hull and the capsule are built with the
// identity matrix, the sphere from four floats). Names are guesses.
// Status M: hand-made states (tools/synth/PlaceShapes772C40.py, equiv --real --no-step-in --native with the copy
// and the five GetTypeId functions): no difference at 90 % / 90 %; weak notes only where the stubbed placing
// functions leave their result unwritten; 7 of 16 mutations differ.
#include "memory/Alloc.h"
#include "util/Bytes.h"
#include "util/KeyedSharedPtr.h"

// the kinds of shapes
static constexpr u32 kShapeBox = 0xCEF3FCF1;
static constexpr u32 kShapeHull = 0x32FA4C2D;
static constexpr u32 kShapeCapsule = 0x06C7E0AE;
static constexpr u32 kShapeSphere = 0x6EDE23E6;
static constexpr u32 kShapeBounds = 0x80DA4F71;

extern const char kHeapTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern const u8 kIdentity[0x30] __asm__("g_71013C0168");

typedef TKeyedPtr<void> Shape;

struct Shapes {
    s32 mCount;      // 0x00
    bool mIsOnHeap;  // 0x04
    s32 mInlineCount;  // 0x08
    u64 mInline[2];  // 0x10
    u64 mUnk20;      // 0x20
    u64 mUnk28;      // 0x28
    Shape* mData;    // 0x30
};

class ShapeObj {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 GetTypeId();  // +0x10
    u8 _08[0x18];
    u8 mData[0x51];  // 0x20
};

// three numbers, copied as two
struct [[gnu::packed]] Offset {
    u64 mXY;
    u32 mZ;
};

// where a shape goes: the matrix, the offset and a zero offset
struct Place {
    u8 mMatrix[0x30];  // 0x00
    Offset mOffset;    // 0x30
    Offset mZero;      // 0x3C
};

struct PlacedData50 {
    u8 mData[0x50];
};
struct PlacedData1C {
    u8 mData[0x1C];
};
struct PlacedData20 {
    u8 mData[0x20];
};
struct PlacedData40 {
    u8 mData[0x40];
};
struct FourFloats {
    f32 v[4];
};

PlacedData50 Placed31880(ShapeObj* shape, const Place* place) __asm__("Fn_7100031880");
PlacedData1C Placed316D0(ShapeObj* shape, const Place* place) __asm__("Fn_71000316D0");
PlacedData20 Placed31550(ShapeObj* shape, const Place* place) __asm__("Fn_7100031550");
FourFloats Placed(ShapeObj* shape, const Place* place) __asm__("Fn_7100773690");
PlacedData40 Placed30DE0(ShapeObj* shape, const Place* place) __asm__("Fn_7100030DE0");
Shape NewShape7732E0(const void* arg) __asm__("Fn_71007732E0");
Shape NewShape773350(const void* arg) __asm__("Fn_7100773350");
Shape NewShape773570(const void* arg) __asm__("Fn_7100773570");
Shape NewShape7737D0(const void* arg) __asm__("Fn_71007737D0");
void AssignShapes(Shapes* dst, void* inl, Shape* begin, Shape* end)
    __asm__("_ZN10SmallArrayI10TSharedPtrIvELi1EE6InsertEPKS1_S4_S4_");

// the hull's data: the placed head, the identity matrix and the rest of the original
struct Box {
    PlacedData1C mHead;  // 0x00
    u8 mMatrix[0x30];    // 0x1C
    u8 mFlag;            // 0x4C
};

// the capsule: a copy of the original with the placed head and the identity matrix
struct Capsule {
    const void* mVtbl;   // 0x00
    PlacedData20 mHead;  // 0x08
    u8 mMatrix[0x30];    // 0x28
    u8 mRest[0x51 - 0x50];
};

extern const u8 gBoxCtlVtbl[] __asm__("g_71017C1988");
extern const u8 gBoxBaseVtbl[] __asm__("g_71017E3790");
extern const u8 gBoxMidVtbl[] __asm__("g_71017F77B8");
extern const u8 gBoxVtbl[] __asm__("g_71017F7418");
extern const u8 gBoxVtbl2[] __asm__("g_71017B4928");
extern const u8 gCapsuleVtbl[] __asm__("g_71017B4960");

struct BoxShared {
    const void* mVtbl;     // 0x00
    s32 mRefCount;         // 0x08
    const void* mObjVtbl;  // 0x10
    u64 mUnk18;            // 0x18
    RefCounted* mEmpty;    // 0x20
    const void* mVtbl2;    // 0x28
    u8 mData[0x4D];        // 0x30
};

static inline void SetPlace(Place* p, const u8* matrix, const Offset* offset) {
    CopyBytes(p->mMatrix, matrix, sizeof(p->mMatrix));
    p->mOffset.mXY = offset->mXY;
    p->mOffset.mZ = offset->mZ;
    p->mZero.mXY = 0;
    p->mZero.mZ = 0;
}

Shapes PlaceShapes(const Shapes* src, const u8* matrix, const Offset* offset)
    __asm__("fn_7100772C40");

// 0x7100772C40
Shapes PlaceShapes(const Shapes* src, const u8* matrix, const Offset* offset) {
    Shapes r;
    r.mCount = 0;
    r.mIsOnHeap = false;
    r.mInlineCount = 0;
    r.mData = (Shape*)r.mInline;
    r.mUnk20 = 0;
    r.mUnk28 = 0;
    AssignShapes(&r, r.mInline, src->mData, src->mData + src->mCount);
    for (Shape *p = r.mData, *end = r.mData + r.mCount; p != end; p++) {
        ShapeObj* shape = (ShapeObj*)p->mPtr;
        if (!shape)
            continue;
        switch (shape->GetTypeId()) {
        case kShapeBox: {
            Place place;
            SetPlace(&place, matrix, offset);
            PlacedData50 placed = Placed31880(shape, &place);
            Shape s = NewShape7732E0(&placed);
            p->MoveFrom((Shape&&)s);
            break;
        }
        case kShapeHull: {
            Box box;
            CopyBytes(&box, shape->mData, 0x4D);
            Place place;
            SetPlace(&place, matrix, offset);
            box.mHead = Placed316D0(shape, &place);
            CopyBytes(box.mMatrix, kIdentity, sizeof(box.mMatrix));
            BoxShared* b = (BoxShared*)operator new(0x80, kHeapTag, nullptr);
            b->mRefCount = 1;
            b->mVtbl = gBoxCtlVtbl;
            gEmptyKeyedObject.AddRef();
            b->mEmpty = &gEmptyKeyedObject;
            b->mObjVtbl = gBoxBaseVtbl;
            b->mUnk18 = 0;
            gEmptyKeyedObject.AddRef();
            b->mObjVtbl = gBoxMidVtbl;
            gEmptyKeyedObject.Release();
            b->mObjVtbl = gBoxVtbl;
            b->mVtbl2 = gBoxVtbl2;
            CopyBytes(b->mData, &box, 0x4D);
            Shape s;
            s.mPtr = &b->mObjVtbl;
            s.mOwner = (RefCounted*)b;
            p->MoveFrom((Shape&&)s);
            break;
        }
        case kShapeCapsule: {
            Capsule cap;
            cap.mVtbl = gCapsuleVtbl;
            CopyBytes(&cap.mHead, shape->mData, 0x51);
            Place place;
            SetPlace(&place, matrix, offset);
            cap.mHead = Placed31550(shape, &place);
            CopyBytes(cap.mMatrix, kIdentity, sizeof(cap.mMatrix));
            Shape s = NewShape773350(&cap);
            p->MoveFrom((Shape&&)s);
            break;
        }
        case kShapeSphere: {
            Place place;
            SetPlace(&place, matrix, offset);
            FourFloats v = Placed(shape, &place);
            Shape s = NewShape773570(&v);
            p->MoveFrom((Shape&&)s);
            break;
        }
        case kShapeBounds: {
            Place place;
            SetPlace(&place, matrix, offset);
            PlacedData40 placed = Placed30DE0(shape, &place);
            Shape s = NewShape7737D0(&placed);
            p->MoveFrom((Shape&&)s);
            break;
        }
        }
    }
    return r;
}

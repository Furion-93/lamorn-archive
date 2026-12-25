// Copies a list of shapes (shared pointers, +0x30 with +0x00 entries) and places each copy at a transform:
// by type id, the shape is asked for its placed form (with the 3x4 matrix and the offset) and a new shared
// shape of the matching kind replaces the entry (sphere-like 0xCEF3FCF1, two kinds built with the
// identity matrix 0x32FA4C2D / 0x06C7E0AE, 0x6EDE23E6 from four floats, 0x80DA4F71). Names are guesses.
// Status M: hand-made states (tools/synth/PlaceShapes772C40.py, equiv --real --no-step-in --native with the copy
// and the five GetTypeId functions): no difference at 90 % / 90 %; weak notes only where the stubbed placing
// functions leave their result unwritten; 7 of 16 mutations differ.
#include "util/KeyedSharedPtr.h"

void* operator new(size_t size, const char* tag, void* heap);
extern const char kHeapTag772C40[] __asm__("g_71013B3A56");  // "NA(0)"
extern const u8 kIdentity772C40[0x30] __asm__("g_71013C0168");

void* CopyBytes772C40(void* dst, const void* src, size_t n) __asm__("Fn_710138EDC0");

typedef TKeyedPtr<void> Shape772C40;

struct Shapes772C40 {
    s32 mCount;          // 0x00
    u8 mFlag;            // 0x04
    s32 mUnk08;          // 0x08
    u64 mInline[2];      // 0x10
    u64 mUnk20;          // 0x20
    u64 mUnk28;          // 0x28
    Shape772C40* mData;  // 0x30
};

class ShapeObj772C40 {
public:
    virtual void V00();
    virtual void V08();
    virtual u32 GetTypeId();  // +0x10
    u8 _08[0x18];
    u8 mData[0x51];  // 0x20
};

// where a shape goes: the matrix, the offset and a zero offset
struct Place772C40 {
    u8 mMatrix[0x30];  // 0x00
    u8 mOffset[0xC];   // 0x30
    u8 mZero[0xC];     // 0x3C
};

struct Offset772C40 {
    u64 mXY;
    u32 mZ;
};

struct R31880 {
    u8 mData[0x50];
};
struct R316D0 {
    u8 mData[0x1C];
};
struct R31550 {
    u8 mData[0x20];
};
struct R30DE0 {
    u8 mData[0x40];
};
struct F4_772C40 {
    f32 v[4];
};

R31880 Placed31880(ShapeObj772C40* shape, const Place772C40* place) __asm__("Fn_7100031880");
R316D0 Placed316D0(ShapeObj772C40* shape, const Place772C40* place) __asm__("Fn_71000316D0");
R31550 Placed31550(ShapeObj772C40* shape, const Place772C40* place) __asm__("Fn_7100031550");
F4_772C40 Placed773690(ShapeObj772C40* shape, const Place772C40* place) __asm__("Fn_7100773690");
R30DE0 Placed30DE0(ShapeObj772C40* shape, const Place772C40* place) __asm__("Fn_7100030DE0");
Shape772C40 NewShape7732E0(const void* arg) __asm__("Fn_71007732E0");
Shape772C40 NewShape773350(const void* arg) __asm__("Fn_7100773350");
Shape772C40 NewShape773570(const void* arg) __asm__("Fn_7100773570");
Shape772C40 NewShape7737D0(const void* arg) __asm__("Fn_71007737D0");
void AssignShapes772C40(Shapes772C40* dst, void* inl, Shape772C40* begin, Shape772C40* end) __asm__("_ZN10SmallArrayI10TSharedPtrIvELi1EE6InsertEPKS1_S4_S4_");

// the 0x32FA4C2D shape's data: the placed head, the identity matrix and the rest of the original
struct Box772C40 {
    R316D0 mHead;     // 0x00
    u8 mMatrix[0x30];  // 0x1C
    u8 mFlag;          // 0x4C
};

// the 0x06C7E0AE shape: a copy of the original with the placed head and the identity matrix
struct Capsule772C40 {
    const void* mVtbl;  // 0x00
    R31550 mHead;       // 0x08
    u8 mMatrix[0x30];   // 0x28
    u8 mRest[0x51 - 0x50];
};

extern const u8 gBoxCtlVtbl772C40[] __asm__("g_71017C1988");
extern const u8 gBoxBaseVtbl772C40[] __asm__("g_71017E3790");
extern const u8 gBoxMidVtbl772C40[] __asm__("g_71017F77B8");
extern const u8 gBoxVtbl772C40[] __asm__("g_71017F7418");
extern const u8 gBoxVtbl2_772C40[] __asm__("g_71017B4928");
extern const u8 gCapsuleVtbl772C40[] __asm__("g_71017B4960");

struct BoxShared772C40 {
    const void* mVtbl;     // 0x00
    s32 mRefCount;         // 0x08
    const void* mObjVtbl;  // 0x10
    u64 mUnk18;            // 0x18
    RefCounted* mEmpty;    // 0x20
    const void* mVtbl2;    // 0x28
    u8 mData[0x4D];        // 0x30
};

static inline void SetPlace772C40(Place772C40* p, const u8* matrix, const Offset772C40* offset) {
    CopyBytes772C40(p->mMatrix, matrix, sizeof(p->mMatrix));
    *(u64*)p->mOffset = offset->mXY;
    *(u32*)(p->mOffset + 8) = offset->mZ;
    *(u64*)p->mZero = 0;
    *(u32*)(p->mZero + 8) = 0;
}

Shapes772C40 PlaceShapes772C40(const Shapes772C40* src, const u8* matrix, const Offset772C40* offset)
    __asm__("fn_7100772C40");

// 0x7100772C40
Shapes772C40 PlaceShapes772C40(const Shapes772C40* src, const u8* matrix, const Offset772C40* offset) {
    Shapes772C40 r;
    r.mCount = 0;
    r.mFlag = 0;
    r.mUnk08 = 0;
    r.mData = (Shape772C40*)r.mInline;
    r.mUnk20 = 0;
    r.mUnk28 = 0;
    AssignShapes772C40(&r, r.mInline, src->mData, src->mData + src->mCount);
    for (Shape772C40 *p = r.mData, *end = r.mData + r.mCount; p != end; p++) {
        ShapeObj772C40* shape = (ShapeObj772C40*)p->mPtr;
        if (!shape)
            continue;
        switch (shape->GetTypeId()) {
        case 0xCEF3FCF1: {
            Place772C40 place;
            SetPlace772C40(&place, matrix, offset);
            R31880 placed = Placed31880(shape, &place);
            Shape772C40 s = NewShape7732E0(&placed);
            p->MoveFrom((Shape772C40&&)s);
            break;
        }
        case 0x32FA4C2D: {
            Box772C40 box;
            CopyBytes772C40(&box, shape->mData, 0x4D);
            Place772C40 place;
            SetPlace772C40(&place, matrix, offset);
            box.mHead = Placed316D0(shape, &place);
            CopyBytes772C40(box.mMatrix, kIdentity772C40, sizeof(box.mMatrix));
            BoxShared772C40* b = (BoxShared772C40*)operator new(0x80, kHeapTag772C40, nullptr);
            b->mRefCount = 1;
            b->mVtbl = gBoxCtlVtbl772C40;
            gEmptyKeyedObject.AddRef();
            b->mEmpty = &gEmptyKeyedObject;
            b->mObjVtbl = gBoxBaseVtbl772C40;
            b->mUnk18 = 0;
            gEmptyKeyedObject.AddRef();
            b->mObjVtbl = gBoxMidVtbl772C40;
            gEmptyKeyedObject.Release();
            b->mObjVtbl = gBoxVtbl772C40;
            b->mVtbl2 = gBoxVtbl2_772C40;
            CopyBytes772C40(b->mData, &box, 0x4D);
            Shape772C40 s;
            s.mPtr = &b->mObjVtbl;
            s.mOwner = (RefCounted*)b;
            p->MoveFrom((Shape772C40&&)s);
            break;
        }
        case 0x06C7E0AE: {
            Capsule772C40 cap;
            cap.mVtbl = gCapsuleVtbl772C40;
            CopyBytes772C40(&cap.mHead, shape->mData, 0x51);
            Place772C40 place;
            SetPlace772C40(&place, matrix, offset);
            cap.mHead = Placed31550(shape, &place);
            CopyBytes772C40(cap.mMatrix, kIdentity772C40, sizeof(cap.mMatrix));
            Shape772C40 s = NewShape773350(&cap);
            p->MoveFrom((Shape772C40&&)s);
            break;
        }
        case 0x6EDE23E6: {
            Place772C40 place;
            SetPlace772C40(&place, matrix, offset);
            F4_772C40 v = Placed773690(shape, &place);
            Shape772C40 s = NewShape773570(&v);
            p->MoveFrom((Shape772C40&&)s);
            break;
        }
        case 0x80DA4F71: {
            Place772C40 place;
            SetPlace772C40(&place, matrix, offset);
            R30DE0 placed = Placed30DE0(shape, &place);
            Shape772C40 s = NewShape7737D0(&placed);
            p->MoveFrom((Shape772C40&&)s);
            break;
        }
        }
    }
    return r;
}

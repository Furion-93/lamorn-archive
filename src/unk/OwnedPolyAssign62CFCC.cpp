// Replaces a maybe-owned polymorphic object with a clone of another one when their kinds differ.
// Names are guesses.
#include "types.h"

struct PolyRef;
struct OwnedPoly;

struct Poly {
    virtual ~Poly();
    virtual u32 GetKind() const;
    virtual void V3();
    virtual void V4();
    virtual OwnedPoly Clone(const PolyRef* ref) const;
};

struct OwnedPoly {
    u8 mOwned;
    Poly* mPtr;

    OwnedPoly() : mOwned(0), mPtr(nullptr) {}
    ~OwnedPoly() {
        if (mOwned && mPtr)  // cold
            delete mPtr;  // cold
    }
    OwnedPoly& operator=(OwnedPoly&& o) {
        if (this != &o) {
            if (mOwned && mPtr)  // cold
                delete mPtr;  // cold
            mOwned = o.mOwned;
            mPtr = o.mPtr;
            o.mOwned = 0;
        }
        return *this;
    }
};

struct PolyRef {
    Poly* mPtr;
};

bool AssignIfKindDiffers(OwnedPoly* dst, const PolyRef* src)
    __asm__("_Z25AssignIfKindDiffers62CFCCP15OwnedPoly62CFCCPK13PolyRef62CFCC");  // 0x710062CFCC

// M: block layout (the epilogue follows the clone path; the self-move case reads the object, not the temporary)
// 0x710062CFCC
bool AssignIfKindDiffers(OwnedPoly* dst, const PolyRef* src) {  // hot
    Poly* cur = dst->mPtr;
    if (!((cur == nullptr) ^ (src->mPtr == nullptr))) {
        if (!cur)
            return false;
        u32 kind = cur->GetKind();
        if (kind == src->mPtr->GetKind())
            return false;
    }
    *dst = src->mPtr ? src->mPtr->Clone(src) : OwnedPoly();  // warm 500
    return true;  // warm 500
}

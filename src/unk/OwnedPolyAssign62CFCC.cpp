// Replaces a maybe-owned polymorphic object with a clone of another one when their kinds differ.
// Names are guesses.
#include "types.h"

struct PolyRef62CFCC;
struct OwnedPoly62CFCC;

struct Poly62CFCC {
    virtual ~Poly62CFCC();
    virtual u32 GetKind() const;
    virtual void V3();
    virtual void V4();
    virtual OwnedPoly62CFCC Clone(const PolyRef62CFCC* ref) const;
};

struct OwnedPoly62CFCC {
    u8 mOwned;
    Poly62CFCC* mPtr;

    OwnedPoly62CFCC() : mOwned(0), mPtr(nullptr) {}
    ~OwnedPoly62CFCC() {
        if (mOwned && mPtr)  // cold
            delete mPtr;  // cold
    }
    OwnedPoly62CFCC& operator=(OwnedPoly62CFCC&& o) {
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

struct PolyRef62CFCC {
    Poly62CFCC* mPtr;
};

bool AssignIfKindDiffers62CFCC(OwnedPoly62CFCC* dst, const PolyRef62CFCC* src);  // 0x710062CFCC

// M: block layout (the epilogue follows the clone path; the self-move case reads the object, not the temporary)
// 0x710062CFCC
bool AssignIfKindDiffers62CFCC(OwnedPoly62CFCC* dst, const PolyRef62CFCC* src) {  // hot
    Poly62CFCC* cur = dst->mPtr;
    if (!((cur == nullptr) ^ (src->mPtr == nullptr))) {
        if (!cur)
            return false;
        u32 kind = cur->GetKind();
        if (kind == src->mPtr->GetKind())
            return false;
    }
    *dst = src->mPtr ? src->mPtr->Clone(src) : OwnedPoly62CFCC();  // warm 500
    return true;  // warm 500
}

// Resets a pair of transforms to the decomposed identity matrix through a zeroed temporary. Names
// are guesses.
#include "main/Module.h"
#include "math/Transform.h"

inline void* operator new(size_t, void* where) noexcept {
    return where;
}

extern const Matrix34 kIdentityMatrix34;  // 0x71013C0168

// DecomposeTransform as the original calls it: result in x8
typedef f32 F32x2_6CC44C __attribute__((ext_vector_type(2)));

// a DecomposedTransform as five float pairs
struct Transform6CC44C {
    F32x2_6CC44C v[5];
};
static_assert(sizeof(Transform6CC44C) == sizeof(DecomposedTransform));

Transform6CC44C DecomposeTransformRet6CC44C(const Matrix34* m) __asm__("_Z18DecomposeTransformPK8Matrix34");

struct TransformPair6CC44C {
    Transform6CC44C mFrom;  // 0x00
    Transform6CC44C mTo;    // 0x28
    u64 a;                  // 0x50
    u64 b;                  // 0x58

    TransformPair6CC44C() {
        FillBytes(this, 0, sizeof(*this));
        new (&mFrom) Transform6CC44C(DecomposeTransformRet6CC44C(&kIdentityMatrix34));
        new (&mTo) Transform6CC44C(DecomposeTransformRet6CC44C(&kIdentityMatrix34));
        a = 0;
        b = 0xFFFFFFFF00000000;
    }

    TransformPair6CC44C& operator=(const TransformPair6CC44C& o) {
        for (int i = 0; i < 5; ++i)
            mFrom.v[i] = o.mFrom.v[i];
        for (int i = 0; i < 5; ++i)
            mTo.v[i] = o.mTo.v[i];
        a = o.a;
        b = o.b;
        return *this;
    }
};

void ResetTransformPair6CC44C(TransformPair6CC44C* p);  // 0x71006CC44C

// m: the original keeps the temporary's last stores and does not pair the copy's stores
// 0x71006CC44C
void ResetTransformPair6CC44C(TransformPair6CC44C* p) {
    *p = TransformPair6CC44C();
}

// --- the same for a pair at +0x28 of an object, with a flag after it
struct TransformPairOwner1177394 {
    u8 unk00[0x28];
    TransformPair6CC44C mPair;  // 0x28
    bool mFlag;                 // 0x88
};

void ResetTransformPair1177394(TransformPairOwner1177394* self) __asm__("Fn_7101177394");

// m: like ResetTransformPair6CC44C (unpaired copy stores, the temporary's last store is kept)
// 0x7101177394
void ResetTransformPair1177394(TransformPairOwner1177394* self) {
    self->mPair = TransformPair6CC44C();
    self->mFlag = false;
}

// --- two such pairs at +0x28 and +0x88, with the flag after the second
struct TransformPairOwner118ECE4 {
    u8 unk00[0x28];
    TransformPair6CC44C mPairA;  // 0x28
    TransformPair6CC44C mPairB;  // 0x88
    bool mFlag;                  // 0xE8
};

void ResetTransformPairs118ECE4(TransformPairOwner118ECE4* self) __asm__("Fn_710118ECE4");

// m: like ResetTransformPair6CC44C
// 0x710118ECE4
void ResetTransformPairs118ECE4(TransformPairOwner118ECE4* self) {
    self->mPairA = TransformPair6CC44C();
    self->mPairB = TransformPair6CC44C();
    self->mFlag = false;
}

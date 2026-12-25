// Two transforms reset to the decomposed identity matrix. Names are guesses.
#include "math/Transform.h"

extern const Matrix34 kIdentityMatrix34;  // 0x71013C0168

struct TransformPair {
    TransformPair();  // 0x710070A110

    DecomposedTransform mFrom;  // 0x00
    DecomposedTransform mTo;    // 0x28
    u64 mUnk50;                 // 0x50
    u32 mUnk58;                 // 0x58
    s32 mUnk5C;                 // 0x5C
};

// 0x710070A110
TransformPair::TransformPair()
    : mFrom(DecomposeTransform(&kIdentityMatrix34)), mTo(DecomposeTransform(&kIdentityMatrix34)), mUnk50(0),
      mUnk58(0), mUnk5C(-1) {}

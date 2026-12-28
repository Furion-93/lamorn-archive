// Two transforms reset to the decomposed identity matrix. Names are guesses.
#include "math/Directions.h"
#include "math/Transform.h"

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
    : mFrom(DecomposeTransform(&kIdentityMatrix)), mTo(DecomposeTransform(&kIdentityMatrix)), mUnk50(0),
      mUnk58(0), mUnk5C(-1) {}

#pragma once
// A transform together with the id of the entity it comes from. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"

// memcpy as a plain call: the builtin moves the stores around it
void CopyTransform(void* to, u64 from, u64 size) __asm__("memcpy");

struct SourceTransform {
    u32 mSourceId;       // 0x00
    f32 mTransform[12];  // 0x04
    bool mValid;         // 0x34

    // transform: address of a 3x4 matrix
    [[gnu::always_inline]] SourceTransform(u32 sourceId, u64 transform) : mSourceId(sourceId) {
        f32* to = mTransform;
        mValid = true;
        CopyTransform(to, transform, sizeof(mTransform));
    }
};

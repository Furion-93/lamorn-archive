#pragma once
// shape: 0x71005FD254
// member: LoadResult (CInputStream& in)
// refs: _ _ _ _
//
// SkipPropertiesRare (SkipPropertiesRare.h) in a loader that returns {true, null}.
#include "shapes/SkipPropertiesRare.h"
#include "shapes/SkipPropertiesResult.h"

[[gnu::always_inline]] inline LoadResult SkipPropertiesRareResult(CInputStream& in) {
    SkipPropertiesRare(in);
    return {true, nullptr};
}

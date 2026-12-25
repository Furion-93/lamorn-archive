#pragma once
// shape: 0x710057E9A0
// member: LoadResult (CInputStream& in)
// refs: _ _ _ _
//
// SkipProperties (SkipProperties.h) in a loader that returns {true, null}: nothing was loaded, but the
// data was understood.
#include "shapes/SkipProperties.h"

struct LoadResult {
    bool ok;
    void* object;
};

[[gnu::always_inline]] inline LoadResult SkipPropertiesResult(CInputStream& in) {
    SkipProperties(in);
    return {true, nullptr};
}

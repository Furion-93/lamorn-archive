#pragma once
// A property that is a curve (math/KeyedCurve.h). Names are guesses.
#include "math/KeyedCurve.h"
#include "memory/Alloc.h"
#include "stream/PropertyReaders.h"
#include "util/Heap.h"

struct StreamCurve : KeyedCurve {
    ~StreamCurve() {
        if (mArenaBuffer != mKeys)
            HeapFree(mKeys);
    }
};
static_assert(sizeof(StreamCurve) == 0x30);

// `to` becomes what `from` was
[[gnu::always_inline]] inline void MoveCurve(StreamCurve* to, StreamCurve* from) {
    if (to != from) {
        void* keys = to->mKeys;
        to->mCount = 0;
        if (to->mArenaBuffer != keys)
            HeapFree(keys);
        to->TakeKeys(from);
    }
    to->CopyRange(from);
}

// MoveCurve where the original calls Free
[[gnu::always_inline]] inline void MoveCurveFree(StreamCurve* to, StreamCurve* from) {
    if (to != from) {
        void* keys = to->mKeys;
        to->mCount = 0;
        if (to->mArenaBuffer != keys)
            Free(keys);
        to->TakeKeys(from);
    }
    to->CopyRange(from);
}

// a new curve with its keys in the arena, or on the heap without one
void ReadCurve(StreamCurve* out, CInputStream* in, ShapeArena* arena)
    __asm__("_Z17ReadKeyList1E2D58P13KeyList1E2D58P12CInputStreamP10ShapeArena");  // 0x71001E2D58
// ReadCurve and MoveCurve in one
void ReadCurveInto(StreamCurve* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");

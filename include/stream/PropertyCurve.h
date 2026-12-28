#pragma once
// A property that is a curve (SoundCurve in audio/Curve.h): a value for every x, from keys. Names are guesses.
#include "stream/PropertyReaders.h"
#include "util/Heap.h"

struct ShapeArena;
void Free(void* ptr);  // 0x7100002A38

struct StreamCurve {
    ShapeArena* mArena;  // 0x00, null: the keys are on the heap
    void* mArenaBuffer;  // 0x08, the keys if they are in the arena; this object itself once they have moved out
    s32 mCount;          // 0x10
    s32 mCapacity;       // 0x14
    void* mKeys;         // 0x18
    u32 mMin;            // 0x20, the range of the values (two f32)
    u32 mMax;            // 0x24
    u8 mPreMode;         // 0x28, what comes before the first key
    u8 mPostMode;        // 0x29, and after the last one
    u8 mOutMode;         // 0x2A, how a value outside of the range is brought into it

    ~StreamCurve() {
        if (mArenaBuffer != mKeys)
            HeapFree(mKeys);
    }

    // The keys of `from`, which has none afterwards. The own ones are freed already.
    [[gnu::always_inline]] void TakeKeys(StreamCurve* from) {
        mArena = from->mArena;
        mArenaBuffer = nullptr;
        void* buffer = from->mArenaBuffer;
        from->mArenaBuffer = from;
        if (buffer)
            mArenaBuffer = buffer == from ? (void*)this : buffer;
        mCount = from->mCount;
        mCapacity = from->mCapacity;
        mKeys = from->mKeys;
        from->mCount = 0;
        from->mCapacity = 0;
        from->mKeys = nullptr;
    }
    [[gnu::always_inline]] void CopyRange(const StreamCurve* from) {
        __builtin_memcpy(&mMin, &from->mMin, offsetof(StreamCurve, mOutMode) + 1 - offsetof(StreamCurve, mMin));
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

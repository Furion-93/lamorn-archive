// ResHandleArray::Reserve (include/render/RenderDevice.h): grow the array, moving the handles over.
// Names are guesses.
#include "memory/Alloc.h"
#include "render/RenderDevice.h"
#include "util/PlacementNew.h"

// moves src into raw memory at dst; src is left empty (on the shared null object)
static inline void MoveConstruct(ResHandle* dst, ResHandle& src) {
    dst->mData = src.mData;
    dst->mObj.mPtr = src.mObj.mPtr;
    src.mData = nullptr;
    src.mObj.mPtr = &gNullResource;
    src.mObj.mPtr->AddRef();
}

// 0x71002AA528
[[gnu::cold]] void ResHandleArray::Reserve(size_t capacity) {  // hot 1000
    if ((size_t)mCapacity >= capacity)
        return;
    size_t bytes = capacity * sizeof(ResHandle);
    ResHandle* data = bytes ? static_cast<ResHandle*>(AllocTagged(bytes, 2, 1, 8, "NA(0)", "uint8")) : nullptr;
    ResHandle* old = mData;
    if (mCount != 0) {
        ResHandle* dst = data;
#pragma nounroll
        for (ResHandle *it = old, *end = old + mCount; it != end; ++it, ++dst)
            MoveConstruct(dst, *it);
        old = mData;
        if (mCount != 0) {
#pragma nounroll
            for (ResHandle *it = old, *end = old + mCount; it != end; ++it)
                it->~ResHandle();
            old = mData;
        }
    }
    Free(old);
    mData = data;
    mCapacity = capacity;
}

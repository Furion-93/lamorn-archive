// ~ResHandleArray (the out-of-line copy ~ShaderCache calls).
#include "memory/Alloc.h"
#include "util/SharedPtr.h"
#include "render/RenderDevice.h"

// 0x7100D544F0
[[gnu::cold]] ResHandleArray::~ResHandleArray() {
    typedef TSharedPtr<void> Item;
    Item* data = (Item*)mData;
    if (mCount != 0) {
#pragma nounroll
        for (Item *it = data, *end = data + mCount; it != end; ++it)
            it->~Item();
        data = (Item*)mData;
    }
    Free(data);
}

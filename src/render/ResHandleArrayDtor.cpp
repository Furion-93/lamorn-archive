// ~ResHandleArray (the out-of-line copy ~ShaderCache calls).
#include "render/RenderDevice.h"

void Free(void* ptr);  // 0x7100002A38

// 0x7100D544F0
ResHandleArray::~ResHandleArray() {
    ResHandle* data = mData;
    if (mCount != 0) {
        for (ResHandle *it = data, *end = data + mCount; it != end; ++it)
            it->~ResHandle();
        data = mData;
    }
    Free(data);
}

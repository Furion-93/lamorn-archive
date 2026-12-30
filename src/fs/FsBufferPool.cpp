// FsBufferPool teardown (include/main/Startup.h). Names are guesses.
#include "main/Startup.h"

// 0x7100D3EF38
[[gnu::cold]] FsBufferPool::~FsBufferPool() {
    while (FsBuffer* buffer = mList.mHead) {
    BlockPool* nodes = &mNodes;
        mList.Remove(buffer);
        buffer->mUnk20 = -1;
        buffer->mUnk28 = 0;
        buffer->mUnk30 = 0;
        if (buffer->mData)
            mData.Free(buffer->mData);
        nodes->Free(buffer);
    }
    mList.Clear();
}

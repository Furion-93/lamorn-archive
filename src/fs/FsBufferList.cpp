// FsBufferList (include/main/Startup.h). Names are guesses.
#include "main/Startup.h"

// 0x7100D3F090
void FsBufferList::Remove(FsBuffer* buffer) {  // hot 1000
    if (mHead == buffer)
        mHead = buffer->mNext;
    if (mTail == buffer)
        mTail = buffer->mPrev;
    --mCount;
    if (buffer->mPrev)
        buffer->mPrev->mNext = buffer->mNext;
    if (buffer->mNext)
        buffer->mNext->mPrev = buffer->mPrev;
    buffer->mPrev = nullptr;
    buffer->mNext = nullptr;
}

// 0x7100D3EFC4
void FsBufferList::Clear() {
    FsBuffer* buffer = mHead;
    while (buffer) {
        FsBuffer* next = buffer ? buffer->mNext : nullptr;
        if (mHead == buffer)
            mHead = buffer->mNext;
        if (mTail == buffer)
            mTail = buffer->mPrev;
        --mCount;
        if (buffer->mPrev)
            buffer->mPrev->mNext = buffer->mNext;
        if (buffer->mNext)
            buffer->mNext->mPrev = buffer->mPrev;
        buffer->mPrev = nullptr;
        buffer->mNext = nullptr;
        buffer = next;
    }
}

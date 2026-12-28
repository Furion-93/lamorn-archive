// Input thread of a movie decoder: waits for its event, then asks the SDK decoder for its next empty input
// buffer until there is none; every buffer has a chunk (made on demand, a growing vector of owned chunks),
// which is reset and put into the queue of chunks that can be filled. Names are guesses.
// Status M: the original keeps the member addresses (mutexes, event, condition) and the constants in
// callee-saved registers / stack slots across the loop; clang rematerializes them (as in the property
// readers, src/props/Props01348CD8.cpp). The vector growth is written out twice as in the original.
#include "movie/MovieDecoder.h"

void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0

inline void* operator new(size_t, void* where) noexcept { return where; }

// 0x7100E7103C
s32 MovieDecoder::Run() {  // hot 2
    while (!mQuit) {  // count 100
        nn::os::WaitEvent(&mEvents[kInputEvent]);  // count 100
        if (mQuit)  // count 100
            break;
        u32 failed = 0;  // count 100
        s32 count;
        do {
            s32 index = -1;  // count 10000
            count = -1;  // count 10000
            if (mDecoder.mPtr) {  // count 10000
                nn::os::LockMutex(&mDecoderMutex);  // count 10000
                failed = mDecoder->NextInputBuffer(&index, &count);  // count 10000
                nn::os::UnlockMutex(&mDecoderMutex);  // count 10000
            }
            if (failed)  // count 10000
                continue;  // count 1
            u32 need = ((u32)count > (u32)index ? count : index) + 1;  // count 10000
            if ((u32)mChunkCapacity < need) {  // count 10000
                MovieChunkPtr* data = (MovieChunkPtr*)operator new[](need * sizeof(MovieChunkPtr), "NA(0)", nullptr);  // count 1
                MovieChunkPtr* old = mChunks;  // count 1
                if (s64 n = mChunkCount) {  // count 1
                    for (MovieChunkPtr *p = old, *end = old + n, *d = data; p != end; ++p, ++d) {  // count 1
                        d->mPtr = p->mPtr;  // count 1
                        p->mPtr = nullptr;  // count 1
                    }
                }
                old = mChunks;  // count 1
                if (s64 n = mChunkCount) {  // count 1
                    for (MovieChunkPtr *p = old, *end = old + n; p != end; ++p)  // count 1
                        p->Reset();  // count 1
                }
                HeapFree(mChunks);  // count 1
                mChunks = data;  // count 1
                mChunkCapacity = need;  // count 1
            }
            for (s32 i = mChunkCount; i < index + 1; i++) {  // count 10000
                MovieChunk* chunk = new (operator new(sizeof(MovieChunk), "NA(0)", nullptr)) MovieChunk();  // count 100
                if (mChunkCount >= mChunkCapacity) {  // count 100
                    s32 capacity = mChunkCapacity == 0 ? 4 : mChunkCapacity * 2;  // count 1
                    if ((u32)mChunkCapacity < (u32)capacity) {  // count 1
                        MovieChunkPtr* data = (MovieChunkPtr*)operator new[](capacity * sizeof(MovieChunkPtr), "NA(0)", nullptr);  // count 1
                        MovieChunkPtr* old = mChunks;  // count 1
                        if (s64 n = mChunkCount) {  // count 1
                            for (MovieChunkPtr *p = old, *end = old + n, *d = data; p != end; ++p, ++d) {  // count 1
                                d->mPtr = p->mPtr;  // count 1
                                p->mPtr = nullptr;  // count 1
                            }
                        }
                        old = mChunks;  // count 1
                        if (s64 n = mChunkCount) {  // count 1
                            for (MovieChunkPtr *p = old, *end = old + n; p != end; ++p)  // count 1
                                p->Reset();  // count 1
                        }
                        HeapFree(mChunks);  // count 1
                        mChunks = data;  // count 1
                        mChunkCapacity = capacity;  // count 1
                    }
                }
                mChunks[mChunkCount++].mPtr = chunk;  // count 100
            }
            MovieChunk* chunk = mChunks[index].mPtr;  // count 10000
            failed = 0;  // count 10000
            if (mDecoder.mPtr) {  // count 10000
                nn::os::LockMutex(&mDecoderMutex);  // count 10000
                failed = mDecoder->GetInputBuffer(index, &chunk->mBuffer);  // count 10000
                nn::os::UnlockMutex(&mDecoderMutex);  // count 10000
            }
            chunk->mBuffer.SetRange(0, 0);  // count 10000
            *(u32*)&chunk->mIndex = index;  // count 10000
            chunk->mTime = -1;  // count 10000
            chunk->mFlags = 0;  // count 10000
            nn::os::LockMutex(&mEmptyMutex);  // count 10000
            MovieChunk* tail = mEmpty.mTail;  // count 10000
            chunk->mPrev = tail;  // count 10000
            if (tail)  // count 10000
                tail->mNext = chunk;  // count 10000
            chunk->mNext = nullptr;  // count 10000
            mEmpty.mCount++;  // count 10000
            if (!mEmpty.mHead)  // count 10000
                mEmpty.mHead = chunk;  // count 100
            if (mEmpty.mTail == tail)  // count 10000
                mEmpty.mTail = chunk;  // count 10000
            nn::os::BroadcastConditionVariable(&mEmptyCond);  // count 10000
            nn::os::UnlockMutex(&mEmptyMutex);  // count 10000
        } while (count > 0);  // count 10000
    }
    return 0;
}

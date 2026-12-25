// Decode thread of a movie stream: waits for its event, then asks the source for the next chunk index
// until there is none; every chunk gets a slot (created on demand: a growing vector of owned slots),
// is decoded into the slot's buffer and queued for the consumer. Names are guesses.
// Status M: the original keeps the member addresses (mutexes, event, condition) and the constants in
// callee-saved registers / stack slots across the loop; clang rematerializes them (as in the property
// readers, src/props/Props01348CD8.cpp). The vector growth is written out twice as in the original.
#include "util/Heap.h"

namespace nn::os {
struct MutexType {
    u8 storage[0x20];
};
struct EventType;
struct ConditionVariableType {
    u8 storage[8];
};
void LockMutex(MutexType* mutex);
void UnlockMutex(MutexType* mutex);
void WaitEvent(EventType* event);
void BroadcastConditionVariable(ConditionVariableType* cond);
}  // namespace nn::os

namespace movie {
class Buffer {
public:
    Buffer();
    void SetRange(int begin, int end);
    u8 unk00[0x40];
};
}  // namespace movie

void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0

struct MovieChunk {
    MovieChunk* mPrev = nullptr;   // 0x00
    MovieChunk* mNext = nullptr;   // 0x08
    movie::Buffer mBuffer;         // 0x10
    s64 mTime = -1;                // 0x50
    u32 mFlags = 0;                // 0x58
    s32 mUnk5C = -1;               // 0x5C
    s64 mIndex = -1;               // 0x60
    bool mUnk68 = false;           // 0x68
    s64 mUnk70 = -1;               // 0x70
    s64 mUnk78 = -1;               // 0x78
    s64 mUnk80 = -1;               // 0x80
    s64 mUnk88 = -1;               // 0x88
};
SIZE_ASSERT(MovieChunk, 0x90);

// owning pointer to a chunk (MovieBufferHolder778708)
struct MovieChunkPtr {
    MovieChunk* mPtr;
    void Reset() __asm__("_ZN23MovieBufferHolder7787085ResetEv");  // 0x7100778708
};

struct MovieChunkSource {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual u32 NextChunk(s32* index, s32* count);         // 0x48, nonzero: error
    virtual u32 Decode(s32 index, movie::Buffer* buffer);  // 0x50
};

struct MovieDecoder {
    u8 _00[8];
    MovieChunkSource* mSource;          // 0x08
    u8 _10[0x48 - 0x10];
    nn::os::MutexType mSourceMutex;     // 0x48
    u8 _68[0x178 - 0x68];
    s32 mCount;                         // 0x178
    s32 mCapacity;                      // 0x17C
    MovieChunkPtr* mChunks;             // 0x180
    MovieChunk* mHead;                  // 0x188
    MovieChunk* mTail;                  // 0x190
    u64 mQueued;                        // 0x198
    nn::os::MutexType mQueueMutex;      // 0x1A0
    nn::os::ConditionVariableType mQueueCond;  // 0x1C0
    u8 _1C8[0x400 - 0x1C8];
    u8 mQuit;                           // 0x400 (bool)

    nn::os::EventType* Event() { return (nn::os::EventType*)((u8*)this + 0x68); }

    s32 Run();  // 0x7100E7103C
};

inline void* operator new(size_t, void* where) noexcept { return where; }

// 0x7100E7103C
s32 MovieDecoder::Run() {  // hot 2
    while (!mQuit) {  // count 100
        nn::os::WaitEvent(Event());  // count 100
        if (mQuit)  // count 100
            break;
        u32 failed = 0;  // count 100
        s32 count;
        do {
            s32 index = -1;  // count 10000
            count = -1;  // count 10000
            if (mSource) {  // count 10000
                nn::os::LockMutex(&mSourceMutex);  // count 10000
                failed = mSource->NextChunk(&index, &count);  // count 10000
                nn::os::UnlockMutex(&mSourceMutex);  // count 10000
            }
            if (failed)  // count 10000
                continue;  // count 1
            u32 need = ((u32)count > (u32)index ? count : index) + 1;  // count 10000
            if ((u32)mCapacity < need) {  // count 10000
                MovieChunkPtr* data = (MovieChunkPtr*)operator new[](need * sizeof(MovieChunkPtr), "NA(0)", nullptr);  // count 1
                MovieChunkPtr* old = mChunks;  // count 1
                if (s64 n = mCount) {  // count 1
                    for (MovieChunkPtr *p = old, *end = old + n, *d = data; p != end; ++p, ++d) {  // count 1
                        d->mPtr = p->mPtr;  // count 1
                        p->mPtr = nullptr;  // count 1
                    }
                }
                old = mChunks;  // count 1
                if (s64 n = mCount) {  // count 1
                    for (MovieChunkPtr *p = old, *end = old + n; p != end; ++p)  // count 1
                        p->Reset();  // count 1
                }
                HeapFree(mChunks);  // count 1
                mChunks = data;  // count 1
                mCapacity = need;  // count 1
            }
            for (s32 i = mCount; i < index + 1; i++) {  // count 10000
                MovieChunk* chunk = new (operator new(sizeof(MovieChunk), "NA(0)", nullptr)) MovieChunk();  // count 100
                if (mCount >= mCapacity) {  // count 100
                    s32 capacity = mCapacity == 0 ? 4 : mCapacity * 2;  // count 1
                    if ((u32)mCapacity < (u32)capacity) {  // count 1
                        MovieChunkPtr* data = (MovieChunkPtr*)operator new[](capacity * sizeof(MovieChunkPtr), "NA(0)", nullptr);  // count 1
                        MovieChunkPtr* old = mChunks;  // count 1
                        if (s64 n = mCount) {  // count 1
                            for (MovieChunkPtr *p = old, *end = old + n, *d = data; p != end; ++p, ++d) {  // count 1
                                d->mPtr = p->mPtr;  // count 1
                                p->mPtr = nullptr;  // count 1
                            }
                        }
                        old = mChunks;  // count 1
                        if (s64 n = mCount) {  // count 1
                            for (MovieChunkPtr *p = old, *end = old + n; p != end; ++p)  // count 1
                                p->Reset();  // count 1
                        }
                        HeapFree(mChunks);  // count 1
                        mChunks = data;  // count 1
                        mCapacity = capacity;  // count 1
                    }
                }
                mChunks[mCount++].mPtr = chunk;  // count 100
            }
            MovieChunk* chunk = mChunks[index].mPtr;  // count 10000
            failed = 0;  // count 10000
            if (mSource) {  // count 10000
                nn::os::LockMutex(&mSourceMutex);  // count 10000
                failed = mSource->Decode(index, &chunk->mBuffer);  // count 10000
                nn::os::UnlockMutex(&mSourceMutex);  // count 10000
            }
            chunk->mBuffer.SetRange(0, 0);  // count 10000
            *(u32*)&chunk->mIndex = index;  // count 10000
            chunk->mTime = -1;  // count 10000
            chunk->mFlags = 0;  // count 10000
            nn::os::LockMutex(&mQueueMutex);  // count 10000
            MovieChunk* tail = mTail;  // count 10000
            chunk->mPrev = tail;  // count 10000
            if (tail)  // count 10000
                tail->mNext = chunk;  // count 10000
            chunk->mNext = nullptr;  // count 10000
            mQueued++;  // count 10000
            if (!mHead)  // count 10000
                mHead = chunk;  // count 100
            if (mTail == tail)  // count 10000
                mTail = chunk;  // count 10000
            nn::os::BroadcastConditionVariable(&mQueueCond);  // count 10000
            nn::os::UnlockMutex(&mQueueMutex);  // count 10000
        } while (count > 0);  // count 10000
    }
    return 0;
}

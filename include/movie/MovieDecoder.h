#pragma once
// The decoder of one movie stream: a main thread that feeds the SDK decoder (src/movie/MovieDecoderMainE6FCF4.cpp)
// and three more for its input buffers (MovieDecodeThreadE7103C.cpp), its output and its output format. Names are
// guesses except those of the SDK.
#include "movie/MovieChunk.h"
#include "util/Heap.h"
#include "util/String.h"

namespace nn::os {
struct MutexType {
    u8 storage[0x20];
};
struct EventType {
    u8 storage[0x28];
};
struct ConditionVariableType {
    u8 storage[8];
};
void LockMutex(MutexType* mutex);
void UnlockMutex(MutexType* mutex);
void WaitConditionVariable(ConditionVariableType* cond, MutexType* mutex);
void BroadcastConditionVariable(ConditionVariableType* cond);
void WaitEvent(EventType* event);
void SignalEvent(EventType* event);
}  // namespace nn::os

namespace movie {
enum DecoderType : s32 {};
enum DecoderOutputFormat : s32 {};
enum DecoderMode : s32 {};
int GetThreadPriority();

class Decoder {
public:
    Decoder(DecoderType type, DecoderOutputFormat format, DecoderMode mode, int priority);
    virtual ~Decoder();
    virtual void Unk10(void* a);
    virtual void SetEvents(void* events);
    virtual void Unk20();
    virtual void Start();
    virtual void Stop();
    virtual void Unk38();
    virtual void Unk40();
    virtual u32 NextInputBuffer(s32* index, s32* count);                     // +0x48, nonzero: error
    virtual u32 GetInputBuffer(s32 index, Buffer* buffer);                   // +0x50, nonzero: error
    virtual void Feed(s32 index, int offset, int size, s64 time, u32 flags);  // +0x58

private:
    u8 mStorage[8];
};
}  // namespace movie

// a thread name: the engine String pointing at a literal (no buffer of its own)
struct ThreadName {
    const char* mData;
    StringBuffer* mBuffer;
    size_t mLength;

    ThreadName(const char* s) : mData(s), mBuffer(nullptr) {
        u64 n = 0;
        while (s[n++]) {
        }
        mLength = (u32)(n - 1);
    }
    // profile: _ZN10ThreadNameD2Ev
    ~ThreadName() {
        if (mBuffer &&
            __atomic_sub_fetch(&mBuffer->refCount, 1, __ATOMIC_SEQ_CST) == 0)  // cold
            HeapFree(mBuffer);  // cold
    }
};

struct Thread {
    bool Start(const ThreadName& name, int (*fn)(void*), void* arg, u32 coreMask)
        __asm__("_ZN6Thread5StartERK6StringPFiPvES3_j");               // 0x7100911B90
    bool SetPriority(int level) __asm__("_ZN6Thread11SetPriorityEi");  // 0x7100911AF4
    bool Join(s32 timeoutMs) __asm__("_ZN11AudioThread4JoinEi");       // 0x7100828FB0
    u8 _00[0x58];
};

struct ChunkList {
    MovieChunk* mHead;  // 0x00
    MovieChunk* mTail;  // 0x08
    u64 mCount;         // 0x10

    void Remove(MovieChunk* chunk) {
        if (mHead == chunk)
            mHead = chunk->mNext;
        if (mTail == chunk)
            mTail = chunk->mPrev;
        mCount--;
        if (chunk->mPrev)
            chunk->mPrev->mNext = chunk->mNext;
        if (chunk->mNext)
            chunk->mNext->mPrev = chunk->mPrev;
        chunk->mPrev = nullptr;
        chunk->mNext = nullptr;
    }
};

struct DecoderPtr {
    movie::Decoder* mPtr;

    void Reset(movie::Decoder* decoder) {
        movie::Decoder* old = mPtr;
        if (old != decoder) {
            mPtr = decoder;
            if (old)
                delete old;
        }
    }
    movie::Decoder* operator->() const { return mPtr; }
};

// owns its chunk (src/unk/MovieBufferHolder778708.cpp)
struct MovieChunkPtr {
    MovieChunk* mPtr;
    void Reset() __asm__("_ZN23MovieBufferHolder7787085ResetEv");  // 0x7100778708
};

struct MovieDecoder {
    struct EventList {
        nn::os::EventType* mEvents[4];
    };
    enum { kInputEvent, kEventCount = 4 };  // mEvents; the other three belong to the output and the format

    s32 Run();  // 0x7100E7103C, the input thread

    u8 _00[8];
    DecoderPtr mDecoder;                       // 0x08
    movie::DecoderType mType;                  // 0x10
    movie::DecoderOutputFormat mFormat;        // 0x14
    movie::DecoderMode mMode;                  // 0x18
    u8 _1C[4];
    u8 mUnk20[8];                              // 0x20
    EventList mEventList;                      // 0x28, what the SDK decoder gets: mEvents
    nn::os::MutexType mDecoderMutex;           // 0x48
    nn::os::EventType mEvents[kEventCount];    // 0x68
    nn::os::EventType mDoneEvent;              // 0x108
    u8 _130[0x178 - 0x130];
    s32 mChunkCount;                           // 0x178
    s32 mChunkCapacity;                        // 0x17C
    MovieChunkPtr* mChunks;                    // 0x180, one per buffer of the SDK decoder
    ChunkList mEmpty;                          // 0x188, chunks with a buffer that can be filled
    nn::os::MutexType mEmptyMutex;             // 0x1A0
    nn::os::ConditionVariableType mEmptyCond;  // 0x1C0
    ChunkList mInput;                          // 0x1C8, filled chunks for the decoder
    nn::os::MutexType mInputMutex;             // 0x1E0
    nn::os::ConditionVariableType mInputCond;  // 0x200
    u8 _208[0x29C - 0x208];
    s32 mPriority;                             // 0x29C, of the three threads
    u8 _2A0[0x2F8 - 0x2A0];
    Thread mInputThread;                       // 0x2F8
    Thread mOutputThread;                      // 0x350
    Thread mFormatThread;                      // 0x3A8
    bool mQuit;                                // 0x400
};
static_assert(__builtin_offsetof(MovieDecoder, mEmpty) == 0x188);
static_assert(__builtin_offsetof(MovieDecoder, mQuit) == 0x400);

// Main thread of a movie decoder (started by the stream setup, src/ctor/CtorE6F270.cpp): creates the SDK
// decoder for the stream's type, format and mode, hands it the four stream events, starts the input
// (MovieDecoder::Run), output and format threads (names by type: 1-3 video, 4-5 audio), then feeds every
// queued input chunk to the decoder until one carries the end flag (4). At the end it waits for the
// done event, raises the quit flag, wakes and joins the threads, stops the decoder, drains the decoded
// queue and deletes the decoder. Names are guesses.
// Status M: block layout differs. equiv --max-insns 20000 --runs 400: EQUAL 98 %/98 %; swapped feed arguments
// and a wrong thread priority are caught (DIFFERENT).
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
void WaitEvent(EventType* event);
void SignalEvent(EventType* event);
}  // namespace nn::os

namespace movie {
enum DecoderType : s32 {};
enum DecoderOutputFormat : s32 {};
enum DecoderMode : s32 {};
int GetThreadPriority();

class Buffer {
public:
    int Offset() const;
    int Size() const;
    u8 unk00[0x40];
};

class Decoder {
public:
    Decoder(DecoderType type, DecoderOutputFormat format, DecoderMode mode, int priority);
    virtual ~Decoder();
    virtual void Unk10(void* a);
    virtual void Unk18(void* events);
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Feed(s32 index, int offset, int size, s64 time, u32 flags);  // 0x58
    u8 unk08[8];
};
}  // namespace movie

struct MovieChunkE6FCF4 {
    MovieChunkE6FCF4* mPrev;  // 0x00
    MovieChunkE6FCF4* mNext;  // 0x08
    movie::Buffer mBuffer;    // 0x10
    s64 mTime;                // 0x50
    u32 mFlags;               // 0x58, 4 = last chunk
    s32 mUnk5C;               // 0x5C
    s64 mIndex;               // 0x60
};

struct ChunkListE6FCF4 {
    MovieChunkE6FCF4* mHead;  // 0x00
    MovieChunkE6FCF4* mTail;  // 0x08
    u64 mCount;               // 0x10

    void Remove(MovieChunkE6FCF4* c) {
        if (mHead == c)
            mHead = c->mNext;
        if (mTail == c)
            mTail = c->mPrev;
        mCount--;
        if (c->mPrev)
            c->mPrev->mNext = c->mNext;
        if (c->mNext)
            c->mNext->mPrev = c->mPrev;
        c->mPrev = nullptr;
        c->mNext = nullptr;
    }
};

struct DecoderPtrE6FCF4 {
    movie::Decoder* mPtr;

    void Reset(movie::Decoder* p) {
        movie::Decoder* old = mPtr;
        if (old != p) {
            mPtr = p;
            if (old)
                delete old;
        }
    }
    movie::Decoder* operator->() const { return mPtr; }
};

// a thread name: the engine String pointing at a literal (no buffer of its own)
struct ThreadNameE6FCF4 {
    const char* mData;
    StringBuffer* mBuffer;
    size_t mLength;

    ThreadNameE6FCF4(const char* s) : mData(s), mBuffer(nullptr) {
        u64 n = 0;
        while (s[n++]) {
        }
        mLength = (u32)(n - 1);
    }
    // profile: _ZN16ThreadNameE6FCF4D2Ev
    ~ThreadNameE6FCF4() {
        if (mBuffer &&
            __atomic_sub_fetch(&mBuffer->refCount, 1, __ATOMIC_SEQ_CST) == 0)  // cold
            HeapFree(mBuffer);  // cold
    }
};

struct ThreadE6FCF4 {
    bool Start(const ThreadNameE6FCF4& name, int (*fn)(void*), void* arg, u32 coreMask)
        __asm__("_ZN6Thread5StartERK6StringPFiPvES3_j");  // 0x7100911B90
    bool SetPriority(int level) __asm__("_ZN6Thread11SetPriorityEi");  // 0x7100911AF4
    bool Join(s32 timeoutMs) __asm__("_ZN11AudioThread4JoinEi");     // 0x7100828FB0
    u8 _00[0x58];
};

int InputMainE6FCF4(void* self) __asm__("_ZN12MovieDecoder3RunEv");  // 0x7100E7103C
int OutputMainE6FCF4(void* self) __asm__("_Z10InitE71438P9ObjE71438f");  // 0x7100E71438
int FormatMainE6FCF4(void* self) __asm__("Fn_7100E71760");  // 0x7100E71760

struct StreamEventsE6FCF4 {
    nn::os::EventType* mEvents[4];
};

struct MovieDecoderE6FCF4 {
    u8 _00[8];
    DecoderPtrE6FCF4 mDecoder;              // 0x08
    movie::DecoderType mType;               // 0x10
    movie::DecoderOutputFormat mFormat;     // 0x14
    movie::DecoderMode mMode;               // 0x18
    u8 _1C[4];
    u8 mUnk20[8];                           // 0x20
    StreamEventsE6FCF4 mEventList;          // 0x28
    nn::os::MutexType mDecoderMutex;        // 0x48
    nn::os::EventType mEvents[4];           // 0x68
    nn::os::EventType mDoneEvent;           // 0x108
    u8 _130[0x188 - 0x130];
    ChunkListE6FCF4 mDecoded;               // 0x188
    nn::os::MutexType mDecodedMutex;        // 0x1A0
    nn::os::ConditionVariableType mDecodedCond;  // 0x1C0
    ChunkListE6FCF4 mInput;                 // 0x1C8
    nn::os::MutexType mInputMutex;          // 0x1E0
    nn::os::ConditionVariableType mInputCond;  // 0x200
    u8 _208[0x29C - 0x208];
    s32 mPriority;                          // 0x29C
    u8 _2A0[0x2F8 - 0x2A0];
    ThreadE6FCF4 mInputThread;              // 0x2F8
    ThreadE6FCF4 mOutputThread;             // 0x350
    ThreadE6FCF4 mFormatThread;             // 0x3A8
    bool mQuit;                             // 0x400
};

static inline const char* InputNameE6FCF4(s32 type) {
    switch (type) {
    case 1:
    case 2:
    case 3:
        return "RetroFMV VideoDecoder Input";
    case 4:
    case 5:
        return "RetroFMV AudioDecoder Input";
    default:
        return "RetroFMV Decoder Input";
    }
}
static inline const char* OutputNameE6FCF4(s32 type) {
    switch (type) {
    case 1:
    case 2:
    case 3:
        return "RetroFMV VideoDecoder Output";
    case 4:
    case 5:
        return "RetroFMV AudioDecoder Output";
    default:
        return "RetroFMV Decoder Output";
    }
}
static inline const char* FormatNameE6FCF4(s32 type) {
    switch (type) {
    case 1:
    case 2:
    case 3:
        return "RetroFMV VideoDecoder Format";
    case 4:
    case 5:
        return "RetroFMV AudioDecoder Format";
    default:
        return "RetroFMV Decoder Format";
    }
}

int MovieDecoderMainE6FCF4(void* arg);  // 0x7100E6FCF4

// 0x7100E6FCF4
int MovieDecoderMainE6FCF4(void* arg) {  // hot
    MovieDecoderE6FCF4* self = (MovieDecoderE6FCF4*)arg;
    self->mDecoder.Reset(new ("NA(0)", nullptr)
                             movie::Decoder(self->mType, self->mFormat, self->mMode, movie::GetThreadPriority()));
    self->mEventList.mEvents[0] = &self->mEvents[0];
    self->mEventList.mEvents[1] = &self->mEvents[1];
    self->mEventList.mEvents[2] = &self->mEvents[2];
    self->mEventList.mEvents[3] = &self->mEvents[3];
    self->mDecoder->Unk18(&self->mEventList);
    self->mDecoder->Unk10(self->mUnk20);
    self->mDecoder->Unk28();
    self->mInputThread.Start(ThreadNameE6FCF4(InputNameE6FCF4(self->mType)), InputMainE6FCF4, self, 1);
    self->mOutputThread.Start(ThreadNameE6FCF4(OutputNameE6FCF4(self->mType)), OutputMainE6FCF4, self, 1);
    self->mFormatThread.Start(ThreadNameE6FCF4(FormatNameE6FCF4(self->mType)), FormatMainE6FCF4, self, 1);
    self->mInputThread.SetPriority(self->mPriority);
    self->mOutputThread.SetPriority(self->mPriority);
    self->mFormatThread.SetPriority(self->mPriority);
    MovieChunkE6FCF4* chunk;
    do {
        nn::os::LockMutex(&self->mInputMutex);
        while (!self->mInput.mHead)
            nn::os::WaitConditionVariable(&self->mInputCond, &self->mInputMutex);
        chunk = self->mInput.mHead;
        self->mInput.Remove(chunk);
        nn::os::UnlockMutex(&self->mInputMutex);
        if (self->mDecoder.mPtr) {
            nn::os::LockMutex(&self->mDecoderMutex);
            movie::Decoder* d = self->mDecoder.mPtr;
            s32 index = (s32)chunk->mIndex;
            int offset = chunk->mBuffer.Offset();
            int size = chunk->mBuffer.Size();
            d->Feed(index, offset, size, chunk->mTime, chunk->mFlags);
            nn::os::UnlockMutex(&self->mDecoderMutex);
        }
    } while (!(chunk->mFlags & 4));
    nn::os::WaitEvent(&self->mDoneEvent);
    self->mQuit = true;
    __atomic_thread_fence(__ATOMIC_SEQ_CST);
    nn::os::SignalEvent(&self->mEvents[0]);
    nn::os::SignalEvent(&self->mEvents[1]);
    nn::os::SignalEvent(&self->mEvents[2]);
    nn::os::SignalEvent(&self->mEvents[3]);
    self->mInputThread.Join(-1);
    self->mOutputThread.Join(-1);
    self->mFormatThread.Join(-1);
    self->mDecoder->Unk30();
    for (;;) {
        nn::os::LockMutex(&self->mDecodedMutex);
        MovieChunkE6FCF4* head = self->mDecoded.mHead;
        nn::os::UnlockMutex(&self->mDecodedMutex);
        if (!head)
            break;
        nn::os::LockMutex(&self->mDecodedMutex);
        if (MovieChunkE6FCF4* c = self->mDecoded.mHead)
            self->mDecoded.Remove(c);
        nn::os::UnlockMutex(&self->mDecodedMutex);
    }
    self->mDecoder.Reset(nullptr);
    return 0;
}

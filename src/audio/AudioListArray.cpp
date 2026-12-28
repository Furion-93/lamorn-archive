// The two pending audio lists at 0x71018513B8 / 0x71018513C8 (guarded by the mutex at 0x71018513D8),
// reset by ShutdownStepB (src/audio/AudioGlobals.cpp): requests from other threads to start a sound
// from a source; the audio update answers each request's ticket with the sound id. {count, capacity,
// data} of 0xD8-byte entries, freed through the owning heap. Names are guesses.
#include "audio/AudioEngine.h"
#include "res/AppResources.h"
#include "util/TaggedAlloc.h"

// the handle an entry fills in: an id, and whether it was answered
struct AudioListTicket {
    u32 mId;
    u8 mDone;
};

// a sound id, returned in memory
struct AudioStreamId {
    AudioStreamId(const AudioStreamId& other);
    u32 mId;
};

// what an entry asks for (0x28..0xC8)
struct AudioStreamParams {
    u8 unk00[0xA0];
};

// start the slot of a request (src/audio/AudioStreams.cpp): the source with its owner at +0x10
struct StreamSource;
AudioStreamId StartAudioStream(StreamSource* source, AudioStreamParams* params);  // 0x710005D700

// a heap buffer freed with the owning heap
struct AudioListBuffer {
    // profile: _ZN15AudioListBufferD2Ev
    ~AudioListBuffer() {
        if (void* p = mPtr)
            HeapFree(p);  // warm
    }
    void* mPtr;
};

struct AudioListEntry {
    // the moved-from entry is left without ticket, source and buffer
    AudioListEntry(AudioListEntry&& other) : mTicket(other.mTicket), mObj(other.mObj.mPtr, TRef<RefCounted>::Adopt()) {
        other.mTicket = nullptr;
        other.mObj.mPtr = &gNullResource;
        other.mObj.mPtr->AddRef();
        mSource.mObj = other.mSource.mObj;
        other.mSource.mObj = nullptr;
        mSource.mLocked = other.mSource.mLocked;
        other.mSource.mLocked = 0;
        mUnk20 = other.mUnk20;
        other.mUnk20 = 0;
        mParams = other.mParams;
        mBufCount = other.mBufCount;
        mBufCapacity = other.mBufCapacity;
        mBuffer.mPtr = other.mBuffer.mPtr;
        other.mBufCount = 0;
        other.mBufCapacity = 0;
        other.mBuffer.mPtr = nullptr;
    }

    AudioListTicket* mTicket;  // 0x00
    TRef<RefCounted> mObj;     // 0x08
    AppResUnk90 mSource;       // 0x10
    u64 mUnk20;                // 0x20
    AudioStreamParams mParams;  // 0x28
    s32 mBufCount;             // 0xC8
    s32 mBufCapacity;          // 0xCC
    AudioListBuffer mBuffer;   // 0xD0

    // answer the ticket and drop the reference
    void Answer(u32 id) {
        if (AudioListTicket* ticket = mTicket) {
            if (!ticket->mDone)
                ticket->mDone = 1;  // cold
            ticket->mId = id;
            mObj.ReleaseRef();
            mTicket = nullptr;
            mObj.mPtr = &gNullResource;
            mObj.mPtr->AddRef();
        }
    }
};
SIZE_ASSERT(AudioListEntry, 0xD8);

// as declared in src/audio/AudioGlobals.cpp
struct AudioList {
    ~AudioList();                             // 0x7100DD0994
    AudioList& operator=(AudioList&& other);  // 0x7100DD0B24
    void Reserve(s64 capacity);               // 0x71000C87D8

    AudioListEntry* data() { return (AudioListEntry*)mData; }
    // destroy the entries, keep the buffer
    void Clear() {
        if (mCount != 0) {
            #pragma nounroll
            for (AudioListEntry *it = data(), *end = data() + mCount; it != end; ++it)
                it->~AudioListEntry();  // inline ~AudioListBuffer hot ~TRef
        }
        mCount = 0;
    }
    void Swap(AudioList& other) {
        s32 count = mCount;
        s32 capacity = mCapacity;
        mCount = other.mCount;
        mCapacity = other.mCapacity;
        other.mCount = count;
        other.mCapacity = capacity;
        void* data = mData;
        mData = other.mData;
        other.mData = data;
    }

    s32 mCount;
    s32 mCapacity;
    void* mData;
};
extern AudioList gAudioListA;              // 0x71018513B8, filled under the mutex
extern AudioList gAudioListB;              // 0x71018513C8, handled here
extern nn::os::MutexType gAudioListMutex;  // 0x71018513D8

// 0x7100DD0994
AudioList::~AudioList() {  // hot 300
    AudioListEntry* data = this->data();
    if (mCount != 0) {
        #pragma nounroll
        for (AudioListEntry *it = data, *end = data + mCount; it != end; ++it)
            it->~AudioListEntry();  // inline ~AudioListBuffer hot ~TRef
        data = this->data();
    }
    if (data)
        HeapFree(data);  // cold
}

// 0x71000C87D8
void AudioList::Reserve(s64 capacity) {
    if ((u64)(s64)mCapacity >= (u64)capacity)
        return;
    u64 bytes = capacity * sizeof(AudioListEntry);
    AudioListEntry* data = bytes ? (AudioListEntry*)AllocTagged(bytes, 2, 1, 8, "NA(0)", "uint8") : nullptr;
    AudioListEntry* old = this->data();
    if (mCount != 0) {
        AudioListEntry* out = data;
        #pragma nounroll
        for (AudioListEntry *it = old, *end = old + mCount; it != end; ++it, ++out)
            new (out) AudioListEntry(static_cast<AudioListEntry&&>(*it));
        old = this->data();
        if (mCount != 0) {
            #pragma nounroll
            for (AudioListEntry *it = old, *end = old + mCount; it != end; ++it)  // warm
                it->~AudioListEntry();  // inline hot ~AudioListBuffer hot ~TRef
            old = this->data();  // warm
        }
    }
    if (old)
        HeapFree(old);  // cold
    mData = data;
    mCapacity = capacity;
}

// 0x7100DD0B24
AudioList& AudioList::operator=(AudioList&& other) {
    if (this != &other) {
        AudioListEntry* data = this->data();
        if (mCount != 0) {
            #pragma nounroll
            for (AudioListEntry *it = data, *end = data + mCount; it != end; ++it)
                it->~AudioListEntry();  // inline ~AudioListBuffer hot ~TRef
            data = this->data();
        }
        mCount = 0;
        HeapFree(data);
        mCount = other.mCount;
        mCapacity = other.mCapacity;
        mData = other.mData;
        other.mCount = 0;
        other.mCapacity = 0;
        other.mData = nullptr;
    }
    return *this;
}

// 0x7100B892B0: take the queued requests, start their sounds and answer the tickets
void UpdateAudioStreams() {
    nn::os::LockMutex(&gAudioListMutex);
    if (gAudioListA.mCapacity > gAudioListB.mCapacity)
        gAudioListB.Reserve(gAudioListA.mCapacity);  // cold
    gAudioListA.Swap(gAudioListB);
    nn::os::UnlockMutex(&gAudioListMutex);
    #pragma nounroll
    for (AudioListEntry *it = gAudioListB.data(), *end = it + gAudioListB.mCount; it != end; ++it) {  // warm
        if (it->mTicket) {  // warm
            AudioStreamId id = StartAudioStream((StreamSource*)&it->mSource, &it->mParams);  // warm
            it->Answer(id.mId);  // inline Answer
        }
    }
    gAudioListB.Clear();
}

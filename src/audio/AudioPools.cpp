// Memory pools handed to the audio renderer: releasing one right away (the buffer is going away) and
// the buffer object that owns one (AudioDevice::mUnk18). Names are guesses.
#include "audio/AudioEngine.h"

namespace nn {
struct TimeSpan {
    s64 nanoseconds;
};
namespace os {
bool TimedWaitLightEvent(LightEventType* event, TimeSpan timeout);
}  // namespace os
namespace audio {
void ReleaseMemoryPool(AudioRendererConfig* config, MemoryPoolType* pool);
}  // namespace audio
}  // namespace nn

// 0x7100679CB8
[[gnu::noinline]] void AudioEngine::ReleasePool(MemoryPool* pool) {
    nn::os::LockMutex(mutex());
    nn::audio::ReleaseMemoryPool(config(), &pool->mPool);
    __atomic_store_n(&pool->mState, 0, __ATOMIC_RELEASE);
    nn::os::UnlockMutex(mutex());
}

// 0x7100679D04: drop the pool from the detach queue, detach it and wait for the renderer
[[gnu::noinline]] bool AudioEngine::DetachPoolNow(MemoryPool* pool) {
    if (mDetachQueue.mCount != 0) {
        nn::os::LockMutex(mDetachMutex.get());
        MemoryPool** it = mDetachQueue.mData;
        for (MemoryPool** end = it + mDetachQueue.mCount; it != end; it++) {
            if (*it == pool)
                break;
        }
        if (it != mDetachQueue.mData + mDetachQueue.mCount)
            mDetachQueue.erase(it);
        nn::os::UnlockMutex(mDetachMutex.get());
    }
    nn::os::LockMutex(mutex());
    s32 state = nn::audio::GetMemoryPoolState(&pool->mPool);
    if ((u32)state < 2) {
        nn::audio::RequestDetachMemoryPool(&pool->mPool);
        UpdateStep3();
        state = nn::audio::GetMemoryPoolState(&pool->mPool);
    }
    while (state != 3) {
        nn::os::UnlockMutex(mutex());
        nn::os::TimedWaitLightEvent(mEvent180.get(), nn::TimeSpan{5000000});
        nn::os::LockMutex(mutex());
        UpdateStep3();
        state = nn::audio::GetMemoryPoolState(&pool->mPool);
    }
    nn::audio::ReleaseMemoryPool(config(), &pool->mPool);
    __atomic_store_n(&pool->mState, 0, __ATOMIC_RELEASE);
    nn::os::UnlockMutex(mutex());
    return true;
}

extern AudioEngine* gPoolEngine __asm__("gAudioUnk513A0"); // 0x71018513A0, the engine that owns the pools

// something owned (or only referenced) by AudioPoolBuffer's base; slot 1 deletes it
class AudioPoolTarget {
public:
    virtual void Unk00();
    virtual void Destroy();  // +0x08
};

// base with vtable 0x7101774B60: {target, owned}
class AudioPoolBufferBase {
public:
    // profile: _ZN19AudioPoolBufferBaseD2Ev
    virtual ~AudioPoolBufferBase() {
        if (mOwned == 1) {
            if (mTarget)  // cold
                mTarget->Destroy();  // cold
        }
    }
    // 18 more slots: the second vtable starts 0xB0 after the first
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual void Unk70();
    virtual void Unk78();
    virtual void Unk80();
    virtual void Unk88();
    virtual void Unk90();
    virtual void Unk98();
    AudioPoolTarget* mTarget;  // 0x08
    s32 mOwned;                // 0x10
};

// second base (vtable at +0x18) without a destructor of its own
class AudioPoolBufferInterface {
public:
    virtual void Unk00();
};

// a buffer in a renderer memory pool: vtables 0x7101786960 / 0x7101786A10
class AudioPoolBuffer : public AudioPoolBufferBase, public AudioPoolBufferInterface {
public:
    // profile: _ZN15AudioPoolBufferD2Ev
    ~AudioPoolBuffer() {
        if (mBuffer) {
            if (gPoolEngine) {
                if (__atomic_load_n(&mPool.mState, __ATOMIC_ACQUIRE) == 1)
                    gPoolEngine->ReleasePool(&mPool);
                else
                    gPoolEngine->DetachPoolNow(&mPool);  // warm 1
            } else {  // warm 500
                __atomic_store_n(&mPool.mState, 0, __ATOMIC_RELEASE);  // warm 500
            }
            mBuffer = nullptr;
        }
    }
    void* mBuffer;                   // 0x20
    u8 unk28[8];
    AudioEngine::MemoryPool mPool;   // 0x30
};
OFFSET_ASSERT(AudioPoolBuffer, mBuffer, 0x20);
OFFSET_ASSERT(AudioPoolBuffer, mPool, 0x30);

// 0x7100679C0C: the destructor of AudioDevice::mUnk18
void DestroyDeviceUnk18(void* p) {
    static_cast<AudioPoolBuffer*>(p)->AudioPoolBuffer::~AudioPoolBuffer();
}

#pragma once
// The audio engine at 0x7101850DF8 (gAudioEngine, formerly Unk50DF8): owns the nn::audio renderer
// config, a pool of hardware voices (VoiceSlot + nn::audio::VoiceType), sub mixes and the playing
// sounds. Layout from its update and shutdown functions; names are guesses (there are no strings).
#include "audio/SharedArray.h"
#include "main/TickInfo.h"
#include "math/MinMax.h"
#include "memory/Alloc.h"
#include "nn/os.h"
#include "util/DoubledCapacity.h"
#include "util/Heap.h"
#include "util/SharedBuf.h"
#include "util/UniquePtr.h"
#include "shutdown/Shutdown.h"
#include "util/VirtualSlots.h"

namespace nn::audio {
struct AudioRendererConfig;
struct SubMixType {
    void* _pSubMixInfo;
};
struct SplitterType {
    void* _pSplitterInfo;
};
struct WaveBuffer {
    u8 unk00[0x19];
    bool isEndOfStream;  // 0x19
};
struct VoiceType {
    enum PlayState { PlayState_Started, PlayState_Stopped, PlayState_Paused };
    void* _pVoiceInfo;
};
s32 GetVoicePriority(const VoiceType* voice);
void SetVoicePriority(VoiceType* voice, s32 priority);
void SetVoicePlayState(VoiceType* voice, VoiceType::PlayState state);
VoiceType::PlayState GetVoicePlayState(const VoiceType* voice);
bool IsVoiceDroppedFlagOn(const VoiceType* voice);
void ResetVoiceDroppedFlag(VoiceType* voice);
u64 GetVoicePlayedSampleCount(const VoiceType* voice);
const WaveBuffer* GetReleasedWaveBuffer(VoiceType* voice);
s32 GetWaveBufferCount(const VoiceType* voice);
void FlushWaveBuffers(VoiceType* voice);
void ReleaseVoiceSlot(AudioRendererConfig* config, VoiceType* voice);
void ReleaseSplitter(AudioRendererConfig* config, SplitterType* splitter);
void ReleaseSubMix(AudioRendererConfig* config, SubMixType* subMix);
struct MemoryPoolType;
bool RequestAttachMemoryPool(MemoryPoolType* pool);
bool RequestDetachMemoryPool(MemoryPoolType* pool);
struct MemoryPoolType {
    void* _pMemoryPoolInfo;
    // as the engine reads it; the other values are not known
    enum State : s32 { kAttached = 1, kDetached = 3 };
};
MemoryPoolType::State GetMemoryPoolState(const MemoryPoolType* pool);
struct FinalMixType {
    void* _pMixInfo;
};
struct DeviceSinkType {
    void* _pSinkInfo;
};
struct CircularBufferSinkType;
struct BiquadFilterType;
struct AuxType;
void RemoveDeviceSink(AudioRendererConfig* config, DeviceSinkType* sink, FinalMixType* mix);
void ReleaseFinalMix(AudioRendererConfig* config, FinalMixType* mix);
void RemoveCircularBufferSink(AudioRendererConfig* config, CircularBufferSinkType* sink, FinalMixType* mix);
void RemoveBiquadFilter(AudioRendererConfig* config, BiquadFilterType* filter, SubMixType* mix);
void RemoveAux(AudioRendererConfig* config, AuxType* aux, FinalMixType* mix);
bool AcquireSubMix(AudioRendererConfig* config, SubMixType* subMix, s32 sampleRate, s32 bufferCount);
void SetSubMixDestination(AudioRendererConfig* config, SubMixType* source, SubMixType* destination);
void SetSubMixVolume(SubMixType* subMix, f32 volume);
void SetSubMixMixVolume(SubMixType* source, SubMixType* destination, f32 volume, s32 sourceIndex,
                        s32 destinationIndex);
struct AudioRendererHandle {
    void* _handle;
    void* _context;
};
void StopAudioRenderer(AudioRendererHandle handle);
void CloseAudioRenderer(AudioRendererHandle handle);
struct Result {
    u32 value;
};
Result RequestUpdateAudioRenderer(AudioRendererHandle handle, const AudioRendererConfig* config);
}  // namespace nn::audio

bool InitTickInfo(TickInfo* info);       // 0x710097C9C8

struct AudioEngine;

// a group of sounds routed through an aux bus (held by the fade's group sets)
class AudioGroup {
public:
    virtual void Unk00();
    virtual void Destroy();
    virtual void Attach(AudioEngine* engine, u32 bus, void* unk, f32 volume);  // +0x10
    virtual void Refresh();                                                  // +0x18
};
void* GetAudioGroupDefault() __asm__("Fn_71008B5F40");  // 0x71008B5F40, returns the object at 0x71013CE0F8

class AudioRegistry : public VirtualSlots<3> {
public:
    virtual bool Remove(u64 handle);  // +0x18
    virtual bool Contains(u64 handle);  // +0x20
};
class AudioRegistryOwner : public VirtualSlots<4> {
public:
    virtual void Shutdown();  // +0x20
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual bool Query(s32 id, AudioRegistry** out);  // +0x60
};

// the active audio groups: an aux bus on the final mix (owned by AudioEngine::mGroupSet)
struct AudioGroupSet : HeapObject {
    void Apply(AudioEngine* engine, TSharedArray<AudioGroup>* groups);  // 0x71008B5E7C
    void Remove(AudioEngine* engine);                                   // 0x7100DCD904
    void ReleaseAux();                                                  // 0x7100DCD940

    u8 unk00[8];
    AudioRegistryOwner* mOwner;         // 0x08
    u32 mBus;                           // 0x10
    u8 unk14[0xC];
    u8 mActive;                         // 0x20
    u8 unk21[7];
    TSharedArray<AudioGroup> mGroups;   // 0x28
    u8 mAux[8];                         // 0x38, nn::audio::AuxType
    u64 mHandleA;                       // 0x40
    u64 mHandleB;                       // 0x48
};

// a biquad filter on a sub mix (owned by AudioEngine::mFilter); its destructor is empty
struct BiquadFilter;
void DestroyBiquadFilter(BiquadFilter* filter) __asm__("Fn_71008B5BD0");  // 0x71008B5BD0
struct BiquadFilter : HeapObject {
    ~BiquadFilter() { DestroyBiquadFilter(this); }
    void Remove(AudioEngine* engine);  // 0x7100B89198

    u8 unk00[9];
    u8 mEnabled;                       // 0x09
    u8 unk0A[2];
    u32 mSubMixId;                     // 0x0C
    u8 unk10[0x38];
    nn::audio::SubMixType* mSubMix;    // 0x48, or the sub mix of mSubMixId
    u8 mFilter[0x10];                  // 0x50, nn::audio::BiquadFilterType
};

// an audio output/capture device of the engine (0x220, 0x200); Unk33078_InnerA/B/C take one too
struct AudioDevice : HeapObject {
    ~AudioDevice();                // 0x71008B871C
    bool Remove(u64 handle);       // 0x7100DCDEF8

    u8 unk00[0x18];
    u8 mUnk18[0x50];               // 0x18, destroyed by 0x7100679C0C
    u8 mUnk68[0x160];              // 0x68, empty destructor 0x710094916C
    AudioRegistryOwner* mOwner;    // 0x1C8
    u8 mLock[0x20];                // 0x1D0, nn::os::ReaderWriterLockType
};
void Unk33078_InnerC(void* device);  // 0x7100DCE194

// the source a sound plays from (stream or sample player)
class SoundSource {
public:
    virtual void Unk00();
    virtual void Destroy();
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
    virtual u32 ToPosition(u64 playedSamples);  // +0x70
    virtual void Unk78();
    virtual void Unk80();
    virtual void FeedNext();     // +0x88
    virtual bool IsFinished();   // +0x90
    virtual bool IsPlaying();    // +0x98
    virtual void UnkA0();
    virtual void UnkA8();
    virtual void Stop();         // +0xB0
    virtual void OnKilled();     // +0xB8
};

// heap part of a small array inside Sound (freed, not cleared)
struct SoundHeapPtr {
    ~SoundHeapPtr() { HeapFree(mPtr); }
    void* mPtr;
};

// a biquad filter
struct MixerFilter {
    enum Type : u32 {
        kLowPass = 1,
        kHighPass = 2,
        kBandPass = 3,
        kNotch = 4,
        kPeak = 5,
        kLowShelf = 6,
        kHighShelf = 7,
        kOnePoleLowPass = 8,
        kDcBlocker = 9,
        kPeakingEq = 10,
        kNumTypes = 11,
        kNoFilter = 0xFFFFFFFF,
    };
    // the types that do nothing without gain, a bit for each
    static constexpr u32 kGainTypes = 1 << kPeak | 1 << kLowShelf | 1 << kHighShelf | 1 << kPeakingEq;

    u32 mType;
    f32 mFrequency;
    f32 mQ;
    f32 mGain;
};

// a filter of a sound as its voices were set to, none at first
struct SoundFilter : MixerFilter {
    SoundFilter() {
        mType = kNoFilter;
        mFrequency = 0.0f;
        mQ = 0.0f;
        mGain = 0.0f;
    }
};

// a send of a sound to a bus, for its voices' mixes 2..5
struct SoundSend {
    s32 mBus = -1;               // -1: none
    f32 mGains[2] = {0.0f, 1.0f};
    u8 mFixed = 0;               // 1: not scaled by the range
};

// a playing sound, 0x160 bytes; handle = generation << 16 | index in AudioEngine::mSounds.
// RecycleSounds resets a finished one with ~Sound + value-initialized Sound() (memset + the defaults).
struct Sound {
    static constexpr u32 kNoSound = 0xFFFFFFFF;  // as mHandle
    // the index of the sound with this handle in AudioEngine::mSounds
    [[gnu::always_inline, gnu::nodebug]] static constexpr u32 IndexOf(u32 handle) { return handle & 0xFFFF; }

    static constexpr u32 kActive = 0x1;
    static constexpr u32 kFirstUpdate = 0x2;   // its voices have not got their volume and pitch yet
    static constexpr u32 kRewind = 0x4;        // the position starts at 0 again
    static constexpr u32 kSpatial = 0x8;       // AudioSlot::kSpatial
    static constexpr u32 kKeep = 0x10;
    static constexpr u32 kUsesSends = 0x40;    // its voices go to the buses of mSends
    static constexpr u32 kHasGainMix = 0x80;   // its voices go to a second mix, by the gain that the listener gives
    static constexpr u32 kMuted = 0x100;
    static constexpr u32 kSilent = 0x200;
    static constexpr u32 kGrouped = 0x400;     // more than one voice for each channel
    static constexpr u32 kPaused = 0x800;      // the voices are paused while the sound is paused or held
    static constexpr u32 kHeld = 0x1000;
    static constexpr u32 kStopping = 0x2000;
    static constexpr u32 kNoLimit = kPaused | kHeld | kStopping;

    struct VoiceRange {
        s32* b;
        s32* e;
        s32* begin() const { return b; }
        s32* end() const { return e; }
    };
    VoiceRange voices() { return {mVoices, mVoices + mVoiceCount}; }

    Sound() = default;
    // a new sound of the source (in place of a destroyed one)
    Sound(const TSharedPtr<SoundSource>& source, u32 handle);  // 0x71000B8530

    void Stop(AudioEngine* engine);                // 0x710079388C, inline below
    void Kill(AudioEngine* engine);                // 0x7100DCD1A4
    bool Play(AudioEngine* engine, s32 mode);      // 0x710029AFAC, false when no voices were free
    void Update(f32 dt, AudioEngine* engine);      // 0x7100DCD014
    void SetPaused(AudioEngine* engine, bool paused, bool held);  // 0x710005F9CC

    u32 mHandle = kNoSound;  // 0x00
    u32 unk04;
    s32 mVoiceCount;       // 0x08
    s32 unk0C;
    s32 mVoiceInlineCount;               // 0x10
    s32 mVoiceBuf[7];                    // 0x14
    s32 mVoiceHeapCount = 0;             // 0x30
    u32 mVoiceHeapCapacity = 0;          // 0x34
    SoundHeapPtr mHeapData = {nullptr};  // 0x38
    s32* mVoices = mVoiceBuf;            // 0x40, indices into AudioEngine::mVoiceSlots
    TSharedPtr<SoundSource> mSource;     // 0x48
    s32 mVoicesUsed = 0;                 // 0x58, hardware voices this sound needs
    u8 unk5C = 0;
    s32 unk60 = 0;
    u8 unk64[4];
    u8 unk68[0x30];
    s32 unk98 = 0;
    u32 unk9C = 0;
    SoundHeapPtr mHeapData2 = {nullptr};  // 0xA0
    void* unkA8 = unk68;
    u32 unkB0 = 0;
    s32 mPriority = 0;       // 0xB4, 0..100
    s32 mVoicePriority = 0;  // 0xB8, applied nn::audio priority
    u32 mSampleRate = 0;     // 0xBC
    f32 mDuration = 0.0f;    // 0xC0, seconds (a sound that played this long and has no voices ends)
    u32 mFlags = 0;          // 0xC4
    s32 mPosition = 0;       // 0xC8, in samples (SoundSource::ToPosition)
    f32 mPlayTime = 0.0f;    // 0xCC, seconds
    u32 unkD0 = 0;
    u32 mPlayed = 0;            // 0xD4, position when the sound was killed
    f32 mTime = 0.0f;           // 0xD8
    SoundSend mSends[4];        // 0xDC
    f32 mAppliedVolume = 1.0f;  // 0x11C, what the voices were set to
    f32 mAppliedPitch = 1.0f;   // 0x120
    f32 mVolume = 1.0f;         // 0x124
    u8 mAppliedMuted = 0;       // 0x128
    SoundFilter mFilters[2];    // 0x12C
    TSharedPtr<s32> mLimit;     // 0x150, {limit, playing}
};
OFFSET_ASSERT(Sound, mSource, 0x48);
OFFSET_ASSERT(Sound, mPriority, 0xB4);
OFFSET_ASSERT(Sound, mSends, 0xDC);
OFFSET_ASSERT(Sound, mAppliedVolume, 0x11C);
OFFSET_ASSERT(Sound, mFilters, 0x12C);
OFFSET_ASSERT(Sound, mFlags, 0xC4);
OFFSET_ASSERT(Sound, mPlayed, 0xD4);
OFFSET_ASSERT(Sound, mVolume, 0x124);
SIZE_ASSERT(Sound, 0x160);

// mix volumes of one input channel for the six output channels (5.1)
struct ChannelMix {
    u64 unk00;
    f32 volumes[6];
};

// one hardware voice, 0x168 bytes
struct VoiceSlot {
    enum State : u8 {
        Free,
        Starting,   // 1: start playing -> Playing
        Pausing,    // 2: pause -> Paused
        Playing,    // 3
        Running,    // 4
        Paused,     // 5
        Stopping,   // 6: stop -> Stopped
        Stopped,    // 7: flush the wave buffers, then release the voice
        Reserved,   // 8: taken for a sound that is not set up yet
    };
    static constexpr u8 kPauseWhenStarved = 0x1;
    static constexpr u8 kHasSplitter = 0x2;
    static constexpr u8 kLfe = 0x4;      // plays the channel of the subwoofer
    static constexpr u8 kGrouped = 0x8;  // Sound::kGrouped: goes to no mix while it is silent
    static constexpr u8 kSilent = 0x10;  // the volume is 0

    void Reset() {
        mState = Free;
        mFlags = 0;
        mNextBuffer = 0;
        mQueued = 0;
        mFlushes = 10;
        unk18 = 0;
        mSound = Sound::kNoSound;
        mVolume = kNoValue;
        unk10 = 0;
        for (ChannelMix& mix : mMix) {
            mix.unk00 = 0;
            for (f32& v : mix.volumes)
                v = kNoValue;
        }
    }

    static constexpr f32 kNoValue = -1.17549435e-38f;  // 0x80800000

    s8 mState;           // 0x00
    u8 mFlags;           // 0x01
    u8 mNextBuffer;      // 0x02, wave buffer to fill next (0 or 1)
    s8 mQueued;          // 0x03, wave buffers appended
    s16 mFlushes;        // 0x04, flush attempts left
    u8 unk06[2];
    u32 mSound;          // 0x08, handle of the owning sound
    f32 mVolume;         // 0x0C
    u64 unk10;
    u64 unk18;
    u8 mWaveBuffers[2][0x40];           // 0x20, nn::audio::WaveBuffer each
    nn::audio::SplitterType mSplitter;  // 0xA0
    ChannelMix mMix[6];                 // 0xA8
};
OFFSET_ASSERT(VoiceSlot, mSplitter, 0xA0);
SIZE_ASSERT(VoiceSlot, 0x168);

// where a voice's sub mix sends to, copied into its SubMixSlot
struct SubMixRouting {
    u32 unk[4];
};

struct SubMixSlot {
    u32 mId;       // 0x00
    SubMixRouting mRouting;  // 0x04 (unaligned)
    u8 mUsed;      // 0x14
    u8 unk15[3];
};
SIZE_ASSERT(SubMixSlot, 0x18);

// thread with a stop timeout (0x7100828FB0)
struct AudioThread : HeapObject {
    ~AudioThread();            // 0x71009602A8
    bool Join(s32 timeoutMs);  // 0x7100828FB0

    u8 unk00[0x20];
    u8 mEvent[0x28];           // 0x20, nn::os::LightEventType
    SharedBuf* mShared;        // 0x48
};

struct LightEvent : HeapObject {
    ~LightEvent() { nn::os::FinalizeLightEvent(event()); }
    nn::os::LightEventType* event() { return (nn::os::LightEventType*)mStorage; }
    u8 mStorage[0xC];
};
extern AudioThread gAudioStreamThread;  // 0x7101851310
extern s32 gAudioStreamUsers;           // 0x7101851374

// element destructors of the engine's arrays: ~Sound out of line (0x7100DCAC30), the voice slot's is
// an empty function
inline void DestroyElement(Sound* sound) {
    [[clang::noinline]] sound->~Sound();
}
void DestroyElement(VoiceSlot* slot) __asm__("Fn_7100DCBB28");  // 0x7100DCBB28

// free a heap block and clear the pointer
inline void FreeAndClear(void*& ptr) {
    if (void* p = ptr) {
        ptr = nullptr;
        HeapFree(p);
    }
}

// an owned heap block without a type (freed with the engine heap)
struct HeapBuffer {
    ~HeapBuffer() { Clear(); }
    void Clear() { FreeAndClear(mPtr); }
    void* mPtr;
};

// the same for buffers that are usually never allocated (the original frees them in cold blocks)
struct OptionalHeapBuffer {
    ~OptionalHeapBuffer() {
        if (void* p = mPtr) {
            mPtr = nullptr;  // cold
            HeapFree(p);  // cold
        }
    }
    void Clear() { FreeAndClear(mPtr); }
    void* mPtr;
};

// members of AudioEngine that clean up after themselves (the engine's destructor 0x71008B91B8 is
// nothing but these member destructors)
struct EngineMutex;
void FinalizeEngineMutex(EngineMutex* mutex) __asm__("Fn_710017363C");  // 0x710017363C -> FinalizeMutex
struct EngineMutex {
    ~EngineMutex() { FinalizeEngineMutex(this); }
    nn::os::MutexType* get() { return (nn::os::MutexType*)mStorage; }
    u8 mStorage[0x20];
};
struct EngineRwLock;
void FinalizeEngineRwLock(EngineRwLock* lock) __asm__("Fn_7100D34834");  // 0x7100D34834
struct EngineRwLock {
    ~EngineRwLock() { FinalizeEngineRwLock(this); }
    nn::os::ReaderWriterLockType* get() { return (nn::os::ReaderWriterLockType*)mStorage; }
    u8 mStorage[0x20];
};
// a system event that is only destroyed when it was created
struct EngineSystemEvent {
    ~EngineSystemEvent() {
        if (mCreated)
            nn::os::DestroySystemEvent(get());  // cold
    }
    nn::os::SystemEventType* get() { return (nn::os::SystemEventType*)mStorage; }
    u8 mStorage[0x28];
    u8 mCreated;    // 0x28
    u8 unk29[7];
};
struct EngineLightEvent {
    ~EngineLightEvent() { nn::os::FinalizeLightEvent(get()); }
    nn::os::LightEventType* get() { return (nn::os::LightEventType*)mStorage; }
    u8 mStorage[0x10];
};
// a pointer to an array that is freed with the global Free
template <typename T>
struct TFreePtr {
    ~TFreePtr() { Free(mPtr); }
    operator T*() const { return mPtr; }
    T* mPtr;
};
// {count, capacity, data} whose elements have out-of-line destructors
template <typename T>
struct TArray {
    [[gnu::noinline]] ~TArray() {
        T* data = mData;
        if (mCount != 0) {
            for (T *it = data, *end = data + mCount; it != end; it++)
                DestroyElement(it);
            data = mData;
        }
        Free(data);
    }
    T& operator[](s64 i) { return mData[i]; }
    s32 mCount;
    s32 mCapacity;
    T* mData;
};
template <typename T>
struct TFreeArray {
    ~TFreeArray() { Free(mData); }
    T& operator[](s64 i) { return mData[i]; }
    s32 mCount;
    s32 mCapacity;
    T* mData;
};

struct AudioEngine : HeapObject {
    ~AudioEngine();  // 0x71008B91B8
    static constexpr s32 kMaxVoices = 128;

    void UpdateStep1();                       // 0x71008B5024
    bool UpdateVoiceSlots();                  // 0x7100DC9BFC, false when all 128 voices are in use
    nn::audio::Result UpdateStep3();          // 0x71008B4FB4, sends the update to the renderer
    s32 AttachPools(s32 max);                 // 0x71008B8CE0, -> how many were requested
    void DetachPools(s32 max);                // 0x7100DCB714
    void UpdateAttachingPools();              // 0x71008B5070
    void UpdateDetachingPools();              // 0x71008B5D7C
    void UpdateVoices(f32 dt);                // 0x71007932A8
    void UpdateSounds(f32 dt);                // 0x7100DCAFD0
    void RecycleSounds();                     // 0x7100236A98
    f32 GetFrameTime(f32 dt);                 // 0x7100B88E78
    void StopThreads();                       // 0x7100DC978C
    bool AcquireSubMix(u32 id, const SubMixRouting* routing);  // 0x7100DCAD50
    // 0x7100DC9680
    void StopVoiceSlot(s32 index) {
        if (index < 0 || index >= mVoiceSlots.mCount || !mVoiceSlots.mData)
            return;
        VoiceSlot* slot = &mVoiceSlots[index];
        s8 state = slot->mState;
        if (state != VoiceSlot::Free && state <= VoiceSlot::Paused) {
            nn::audio::SetVoicePlayState(&mVoiceTypes[index], nn::audio::VoiceType::PlayState_Stopped);
            slot->mState = VoiceSlot::Stopping;
        }
    }
    // the sound that owns a voice slot, if it still exists
    Sound* SoundOf(VoiceSlot* slot) {
        if (slot->mState == VoiceSlot::Free || slot->mSound == Sound::kNoSound)
            return nullptr;
        return FindSound(slot->mSound);
    }
    template <bool kInline>
    s32 ProcessVoiceSlots();
    void UpdateVoiceLimit(f32 dt);
    void LowerVoiceLimit(s32 limit) {
        if (limit != 0 && (u32)(limit - 1) < mVoiceLimit) {
            mVoiceLimit = limit - 1;
            mVoiceLimitTimer = 0.1f;
        }
    }
    void OnVoiceDropped(s32 index);           // 0x710079372C
    void StopAllVoiceSlots();                 // 0x7100DC9830
    void CloseRenderer();                     // 0x7100DC9890
    s8 GetOutputMode();                       // 0x71008B6A8C
    void ReleaseSound(u32 handle);            // 0x71000B99EC
    void StopCapture();                       // 0x7100DCAB40
    void ReleaseSubMixAt(s32 index);          // 0x7100DCAAB8, inline below
    void SetGroups(TSharedArray<AudioGroup>* groups);  // 0x71008B535C

    Sound* FindSound(u32 handle) {
        Sound* sound = &mSounds[Sound::IndexOf(handle)];
        return sound->mHandle == handle ? sound : nullptr;
    }
    // 0x7100DCAF20
    void ReleaseSubMix(u32 id) {
        for (s32 i = 0; i < mSubMixSlots.mCount; i++) {
            if (mSubMixSlots[i].mUsed && mSubMixSlots[i].mId == id) {
                nn::audio::ReleaseSubMix(config(), &mSubMixes[i]);
                mSubMixSlots[i].mUsed = 0;
                TrimSubMixes();
                return;
            }
        }
    }
    // drop the unused slots at the end
    void TrimSubMixes() {
        for (s32 n = mSubMixSlots.mCount - 1; n != -1 && !mSubMixSlots[n].mUsed; n--)
            mSubMixSlots.mCount = n;
    }
    // 0x710062A920
    nn::audio::SubMixType* FindSubMix(u32 id) {
        if (id == 0xFFFFFFFF)
            return nullptr;
        for (s32 i = 0; i < mSubMixSlots.mCount; i++) {
            if (mSubMixSlots[i].mUsed && mSubMixSlots[i].mId == id)
                return &mSubMixes[i];
        }
        return nullptr;
    }

    u8 unk000[4];
    u16 mSoundGeneration;                     // 0x004, high half of the next sound handle
    u8 unk006[2];
    u32 mOutputRate;                          // 0x008, Hz
    enum Flags : u32 {
        kPansAll = 1 << 0,  // all voices are panned anew, also those of other listeners; until the end of the update
        kCaptures = 1 << 1,
    };
    u32 mFlags;                               // 0x00C
    f32 mRange;                               // 0x010, for all voices, negative: unset
    f32 mOcclusionGain;                       // 0x014, of a fully occluded voice
    MixerFilter mOcclusionFilter;             // 0x018
    EngineMutex mMutex28;                     // 0x028
    u8 unk048[4];
    s32 mSampleRate;                          // 0x04C
    u8 unk050[0x38];
    nn::audio::AudioRendererConfig* config() { return (nn::audio::AudioRendererConfig*)unk088; }
    u8 unk088[0x78];
    nn::audio::AudioRendererHandle mHandle;   // 0x100
    nn::audio::FinalMixType mFinalMix;        // 0x110
    nn::audio::DeviceSinkType mDeviceSink;    // 0x118
    nn::os::SystemEventType* updateEvent() { return mUpdateEvent.get(); }
    EngineSystemEvent mUpdateEvent;           // 0x120
    EngineSystemEvent mEvent150;              // 0x150
    EngineLightEvent mEvent180;               // 0x180
    nn::audio::SubMixType mMasterMix;         // 0x190
    nn::audio::SubMixType mMix198;            // 0x198
    TFreeArray<SubMixSlot> mSubMixSlots;      // 0x1A0
    u8 unk1B0[8];
    TFreePtr<nn::audio::SubMixType> mSubMixes;  // 0x1B8
    TArray<Sound> mSounds;                    // 0x1C0, ~ 0x7100DC9738
    TArray<VoiceSlot> mVoiceSlots;            // 0x1D0, ~ 0x7100DC96E4
    u8 unk1E0[8];
    TFreePtr<nn::audio::VoiceType> mVoiceTypes;  // 0x1E8
    u8 mCaptureSink[0x10];                    // 0x1F0, nn::audio::CircularBufferSinkType
    TUniquePtr<AudioDevice> mCapture;         // 0x200, Clear 0x7100DCABAC, ~ 0x71008B85BC
    OptionalHeapBuffer mBuffer208;            // 0x208
    u64 mCaptureHandleA;                      // 0x210
    u64 mCaptureHandleB;                      // 0x218
    TUniquePtr<AudioDevice> mDevice;          // 0x220
    OptionalHeapBuffer mBuffer228;            // 0x228
    u64 mDeviceHandle;                        // 0x230
    HeapBuffer mBuffer238;                    // 0x238
    HeapBuffer mWorkBuffer;                   // 0x240, renderer work memory, null when closed
    u8 unk248[8];
    nn::os::ReaderWriterLockType* lock() { return mLock.get(); }
    EngineRwLock mLock;                       // 0x250
    u8 unk270[0x10];
    NodeListC mNodes;                         // 0x280
    nn::os::MutexType* mutex() { return mMutex.get(); }
    // memory pools waiting for the renderer (0x2E8, 0x328)
    struct MemoryPool {
        // which step the renderer has done for the pool; the names are guesses
        enum State : u8 { kReleased, kDetached, kAttaching, kAttached, kDetaching };

        nn::audio::MemoryPoolType mPool;  // 0x00
        u8 mState;                        // 0x08, a State, atomic
    };
    struct MemoryPoolList {
        void Reserve(s32 capacity) {
            if ((u32)mCapacity >= (u32)capacity)
                return;
            MemoryPool** data = (MemoryPool**)HeapAllocArray((s64)capacity * sizeof(MemoryPool*));
            MemoryPool** old = mData;
            if (s32 count = mCount) {
                MemoryPool** dst = data;
#pragma clang loop unroll(disable)
                for (MemoryPool **it = old, **end = old + count; it != end; ++it)
                    *dst++ = *it;
                old = mData;
            }
            HeapFree(old);
            mData = data;
            mCapacity = capacity;
        }
        void PushBack(MemoryPool* pool) {
            s32 count = mCount;
            if (count >= mCapacity) {
                Reserve(DoubledCapacity(mCapacity));
                count = mCount;
            }
            mCount = count + 1;
            mData[count] = pool;
        }
        // move the first `count` entries to `out`, close the gap
        void TakeFront(s32 count, struct MemoryPoolBatch* out);
        ~MemoryPoolList() { Free(mData); }
        MemoryPool** erase(MemoryPool** it) {
            MemoryPool** data = mData;
            s64 i = it - data;
            for (MemoryPool** src = it + 1; src != mData + mCount; ++src)
                data[i++] = *src;
            mCount = i;
            return it;
        }
        s32 mCount;
        s32 mCapacity;
        MemoryPool** mData;
    };

    EngineMutex mMutex;                       // 0x298
    EngineMutex mDetachMutex;                 // 0x2B8
    MemoryPoolList mDetachQueue;              // 0x2D8, pools to detach (filled from other threads)
    MemoryPoolList mDetaching;                // 0x2E8, detach requested
    EngineMutex mAttachMutex;                 // 0x2F8
    MemoryPoolList mAttachQueue;              // 0x318, pools to attach
    MemoryPoolList mAttaching;                // 0x328, attach requested
    TUniquePtr<AudioGroupSet> mGroupSet;      // 0x338, Clear 0x7100DCAA40
    u8 unk340;
    u8 mEventPending;                         // 0x341, set when the output event was consumed elsewhere
    u8 mOnePoolPerUpdate;                     // 0x342
    u8 mUpdating;                             // 0x343, atomic
    u8 unk344[0x14];
    TUniquePtr<BiquadFilter> mFilter;         // 0x358, Clear 0x7100DCA9C8
    s64 mLastTick;                            // 0x360
    u32 mVoiceLimitTarget;                    // 0x368
    u32 mVoiceLimit;                          // 0x36C
    f32 mVoiceLimitTimer;                     // 0x370
    s32 mWorkerRun;                           // 0x374
    s32 mWorkerActive;                        // 0x378
    u8 unk37C[4];
    TUniquePtr<AudioThread> mWorker;          // 0x380, Clear 0x7100DC9AC8
    TUniquePtr<LightEvent> mWorkerEvent;      // 0x388, Clear 0x7100DC9B40
    f32 mMasterVolume;                        // 0x390
    f32 mFadeLevel;                           // 0x394, set by Fade::SetLevel

    // (src/ui/SettingsApplier.cpp)
    void SetMasterVolume(f32 volume);         // 0x7100887F34, scaled by mFadeLevel
    void SetOutputOption(u8 on);              // 0x7100887F64, unk340; marks the output as changed

    // (src/audio/AudioPools.cpp)
    void ReleasePool(MemoryPool* pool);       // 0x7100679CB8, the pool is attached
    bool DetachPoolNow(MemoryPool* pool);     // 0x7100679D04, waits until the renderer let it go
};
OFFSET_ASSERT(AudioEngine, mSubMixSlots.mCount, 0x1A0);
OFFSET_ASSERT(AudioEngine, mVoiceTypes, 0x1E8);
OFFSET_ASSERT(AudioEngine, mLastTick, 0x360);
OFFSET_ASSERT(AudioEngine, mWorker, 0x380);
OFFSET_ASSERT(AudioEngine, mSampleRate, 0x4C);
OFFSET_ASSERT(AudioEngine, mHandle, 0x100);
OFFSET_ASSERT(AudioEngine, mMasterMix, 0x190);
OFFSET_ASSERT(AudioEngine, mGroupSet, 0x338);
OFFSET_ASSERT(AudioEngine, mUpdating, 0x343);
OFFSET_ASSERT(AudioEngine, mFinalMix, 0x110);
OFFSET_ASSERT(AudioEngine, mCapture, 0x200);
OFFSET_ASSERT(AudioEngine, mWorkBuffer, 0x240);
OFFSET_ASSERT(AudioEngine, mFilter, 0x358);
OFFSET_ASSERT(AudioGroupSet, mAux, 0x38);
OFFSET_ASSERT(BiquadFilter, mFilter, 0x50);
OFFSET_ASSERT(AudioDevice, mLock, 0x1D0);
OFFSET_ASSERT(AudioEngine, mDetaching, 0x2E8);
OFFSET_ASSERT(AudioEngine, mAttachQueue, 0x318);
OFFSET_ASSERT(AudioEngine, mAttaching, 0x328);
OFFSET_ASSERT(AudioGroupSet, mHandleB, 0x48);

inline void AudioEngine::ReleaseSubMixAt(s32 index) {
    if (!mSubMixSlots[(u32)index].mUsed)
        return;
    nn::audio::ReleaseSubMix(config(), &mSubMixes[(u32)index]);
    mSubMixSlots[(u32)index].mUsed = 0;
    TrimSubMixes();
}

// 0x710079388C
inline void Sound::Stop(AudioEngine* engine) {
    if (mFlags & kStopping)
        return;
    for (s32 voice : voices())
        engine->StopVoiceSlot(voice);  // cold
    if (mSource.mPtr)
        mSource->Stop();
    mVoicesUsed = 0;
    unk60 = 0;
    unk98 = 0;
    mFlags |= kStopping;
}

extern AudioEngine* gAudioEngine;  // 0x7101850DF8

// list of shared audio players at 0x7101833078 (formerly Unk33078), updated every frame
class AudioPlayer : public VirtualSlots<9> {
public:
    virtual void Update(f32 dt);  // +0x48
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual void Unk70();
    virtual void Unk78();
    virtual void Unk80();
    virtual void Unk88();
    virtual void Unk90();
    virtual bool IsPlaying();     // +0x98
};

struct AudioPlayerList : HeapObject {
    ~AudioPlayerList();   // 0x71008B6560
    void Update(f32 dt);  // 0x7100B67570
    void Release();       // 0x7100DD1E14

    TUniquePtr<AudioDevice> mDevice;       // 0x00, ~ 0x71008B85BC
    HeapBuffer mBuffer;                    // 0x08
    TSharedArray<AudioPlayer> mPlayers;    // 0x10, ~ 0x7100DD1D58
};
